# UnifiedPush-AC

UnifiedPush-AC is a component to provide support for UnifiedPush to Firefox-derivatives. It's primary intended consumers are [IronFox](https://ironfoxoss.org) and [Fennec F-Droid](https://gitlab.com/relan/fennecbuild), but it should also support other derivatives.

> [!TIP]
> Find a bug? Encounter an annoying problem? Have a tip, idea, or suggestion you'd like to share? **Please file any issues, bug reports, and suggestions over at [our unified issue tracker](https://codeberg.org/ironfox-oss/bugs/issues)!**

## Implementation

This section outlines the steps you'll need to follow to integrate UnifiedPush-AC with your Fenix-derivative:

**1**. First, you'll need to set the `UP_AC_GRADLE_USER_HOME` environment variable to the full path of your desired Gradle home directory:

```sh
export UP_AC_GRADLE_USER_HOME='path/to/.gradle'
```

To set it to the same location as your standard/system Gradle home directly, you can use:

```sh
export UP_AC_GRADLE_USER_HOME="${GRADLE_USER_HOME}"
```

**2**. At the **root** of the UnifiedPush-AC directory, create a file called `local.properties`, and specify the version of Application Services you're targeting *(replacing `version` below with the version you'd like to target)*:

```sh
as.version=version
```

You can also *optionally* enable the Application Services auto publication workflow *(replacing `path/to/application-services` with the full path of the directory where Application Services is located)*, though due to upstream regressions, this may not work as well as it has in the past:

```sh
autoPublish.application-services.dir=path/to/application-services
```

You will also need to specify the version of Firefox *(Android Components)* you're targeting *(replacing `version` below with the version you'd like to target)*:

```sh
mozilla.version=version
```

**3**. Navigate to the root of your Firefox *(Gecko)* directory, and apply the following patches *(located in the `patches` directory)*:

*(Be sure to replace `/path/to/unifiedpush-ac` below with the full path of the UnifiedPush-AC directory)*

For Android Components:

```sh
patch -p1 --no-backup-if-mismatch /path/to/unifiedpush-ac/patches/a-c-unifiedpush.patch 
```

For Fenix:

```sh
patch -p1 --no-backup-if-mismatch /path/to/unifiedpush-ac/patches/fenix-unifiedpush.patch 
```

**4**. Now, navigate to the **root** of the directory where Mozilla's **Android Components** is located and publish `concept-fetch`, `concept-base`, `support-base`, and `ui-icons` to your local Maven repository:

**NOTE**: Ensure you do these steps **before** enabling the Application Services auto publication workflow for Android Components.

```sh
gradle :components:concept-fetch:publishToMavenLocal
gradle :components:concept-base:publishToMavenLocal
gradle :components:support-base:publishToMavenLocal
gradle :components:ui-icons:publishToMavenLocal
```

**5**. If you did not enable the auto publication workflow for Application Serices, navigate to the root of the directory where Mozilla's **Application Services** is located, and publish `push` to your local Maven repository:

```sh
gradle :push:publishToMavenLocal
```


**6**. Now, from the **root** of the UnifiedPush-AC directory, build and publish the component to your local Maven repository:

```sh
gradle publish
```

You can now enable the Application Services auto publication workflow for Android Components, and continue with the usual Firefox build process.

## Usage

We can start the AutoPushFeature to get the subscription info and decrypted push message:

```kotlin
val feature = UnifiedPushFeature(
  context = context,
  disableRateLimit = true
)

// To start the feature and the service.
feature.initialize()

// To stop the feature and the service.
feature.shutdown()

// To select the user default UnifiedPush distributor
feature.useDefaultDistributor(activity) { success ->
  if (success) {
    // register known instances
  }
}

// To receive the subscription info for all the subscription changes.
feature.register(object : PushObserver {
  override fun onSubscriptionChanged(scope: PushScope) {
    // Handle subscription info here.
  }
})

// Subscribe for a unique scope (identifier).
feature.subscribe("push_subscription_scope_id")

// To receive messages:
feature.register(object : PushObserver {
  override fun onMessageReceived(scope: String, message: ByteArray?) {
    // Handle decrypted message here.
  }
})
```

In order to receive push messages, a [UnifiedPush distributor](https://unifiedpush.org/users/distributors/) needs to be installed on the system. The app register subscriptions to the distributor, which sends back endpoint for the scope.

For more information, visit <https://unifiedpush.org>.

## License

    This Source Code Form is subject to the terms of the Mozilla Public
    License, v. 2.0. If a copy of the MPL was not distributed with this
    file, You can obtain one at http://mozilla.org/MPL/2.0/

## Attribution

- **[S1m](https://gitlab.com/s1m)**
  - Original author/creator of this component.

- **[Mozilla](https://mozilla.org)**
  - Many of this library's components are adapted from [Mozilla's Android Components](https://github.com/mozilla-firefox/firefox/blob/main/mobile/android/android-components/README.md) and [Mozilla's Application Services](https://github.com/mozilla/application-services), which are available under the [`MPL-2.0`](http://mozilla.org/MPL/2.0/) license.
