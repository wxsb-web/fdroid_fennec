/* This Source Code Form is subject to the terms of the Mozilla Public
 * License, v. 2.0. If a copy of the MPL was not distributed with this
 * file, You can obtain one at http://mozilla.org/MPL/2.0/. */

"use strict";

/* globals AboutCompatBroker, AVAILABLE_SHIMS, CUSTOM_FUNCTIONS,
           listenForRemoteSettingsUpdates,
           Interventions, Shims */

var interventions, shims;

// Note that this variable is expanded during build-time. See bz2019069 for details.
const AVAILABLE_INTERVENTIONS = {
  "1081239": {
    "bugs": {
      "1081239": {
        "issue": "desktop-layout-not-mobile",
        "matches": [
          "*://www.cmbchina.com/*",
          "*://cmbchina.com/*"
        ]
      }
    },
    "interventions": [
      {
        "content_scripts": {
          "js": [
            "injections/generated/bug1081239-cmbchina.com.js"
          ]
        },
        "platforms": [
          "android"
        ]
      }
    ],
    "label": "cmbchina.com"
  },
  "1280834": {
    "bugs": {
      "1280834": {
        "issue": "unsupported-warning",
        "matches": [
          "*://*.bankofamerica.com/*"
        ]
      },
      "1899933": {
        "issue": "unsupported-warning",
        "matches": [
          "*://*.ml.com/*"
        ]
      }
    },
    "interventions": [
      {
        "content_scripts": {
          "js": [
            "injections/generated/bug1280834-bankofamerica.com.js"
          ]
        },
        "platforms": [
          "mac",
          "linux"
        ]
      }
    ],
    "label": "bankofamerica.com"
  },
  "1287715": {
    "bugs": {
      "1287715": {
        "issue": "broken-audio",
        "matches": [
          "https://littlealchemy2.com/*"
        ]
      }
    },
    "interventions": [
      {
        "content_scripts": {
          "js": [
            "bug1287715-littlealchemy2.com-fix-audio-race-condition.js"
          ]
        },
        "platforms": [
          "all"
        ]
      }
    ],
    "label": "littlealchemy2.com"
  },
  "1385206": {
    "bugs": {
      "1385206": {
        "issue": "desktop-layout-not-mobile",
        "matches": [
          "*://*.rakuten.co.jp/*"
        ]
      }
    },
    "interventions": [
      {
        "platforms": [
          "android"
        ],
        "ua_string": [
          "change_Firefox_to_FireFox"
        ]
      }
    ],
    "label": "rakuten.co.jp"
  },
  "1448747": {
    "bugs": {
      "1901449": {
        "issue": "broken-interactive-elements",
        "matches": [
          "*://teikiyoyaku.tokyu.co.jp/*"
        ]
      },
      "1913099": {
        "issue": "broken-interactive-elements",
        "matches": [
          "*://whooshmotorsports.com/*"
        ]
      },
      "1916407": {
        "issue": "broken-interactive-elements",
        "matches": [
          "*://give.umrelief.org/give/*"
        ]
      },
      "1944007": {
        "issue": "broken-interactive-elements",
        "matches": [
          "*://*.discountcoffee.co.uk/*"
        ]
      },
      "1944008": {
        "issue": "broken-interactive-elements",
        "matches": [
          "*://*.franmar.com/*"
        ]
      },
      "1944019": {
        "issue": "broken-interactive-elements",
        "matches": [
          "*://*.themusiclab.org/*"
        ]
      },
      "1944020": {
        "issue": "broken-interactive-elements",
        "matches": [
          "*://bathpublishing.com/*"
        ]
      },
      "1944024": {
        "issue": "broken-interactive-elements",
        "matches": [
          "*://dylantalkstone.com/*"
        ]
      },
      "1944026": {
        "issue": "broken-interactive-elements",
        "matches": [
          "*://renewd.com.au/*"
        ]
      },
      "1968640": {
        "issue": "broken-interactive-elements",
        "matches": [
          "*://shop.ticket-center-hohenschwangau.de/*"
        ]
      },
      "1982550": {
        "issue": "broken-interactive-elements",
        "matches": [
          "*://www.passline.com/*"
        ]
      },
      "1982801": {
        "issue": "broken-interactive-elements",
        "matches": [
          "*://www.linguee.de/*"
        ]
      },
      "1986875": {
        "issue": "broken-interactive-elements",
        "matches": [
          "*://www.electrosport.com/*"
        ]
      }
    },
    "interventions": [
      {
        "content_scripts": {
          "js": [
            "injections/generated/bug1448747-FastClick_breakage.js"
          ]
        },
        "platforms": [
          "android"
        ]
      }
    ],
    "label": "FastClick breakage"
  },
  "1509873": {
    "bugs": {
      "1509873": {
        "issue": "firefox-blocked-completely",
        "matches": [
          "*://*.viewer.zmags.com/*"
        ]
      }
    },
    "interventions": [
      {
        "platforms": [
          "android"
        ],
        "ua_string": [
          "add_Chrome"
        ]
      }
    ],
    "label": "zmags.com"
  },
  "1574522": {
    "bugs": {
      "1574522": {
        "issue": "incorrect-viewport-dimensions",
        "matches": [
          "*://enuri.com/*"
        ]
      }
    },
    "interventions": [
      {
        "platforms": [
          "android"
        ],
        "ua_string": [
          "Chrome"
        ]
      }
    ],
    "label": "enuri.com"
  },
  "1574564": {
    "bugs": {
      "1574564": {
        "issue": "broken-videos",
        "matches": [
          "*://*.ceskatelevize.cz/*"
        ]
      }
    },
    "interventions": [
      {
        "platforms": [
          "android"
        ],
        "ua_string": [
          "add_Chrome"
        ]
      }
    ],
    "label": "ceskatelevize.cz"
  },
  "1579159": {
    "bugs": {
      "1579159": {
        "issue": "page-fails-to-load",
        "matches": [
          "*://m.tailieu.vn/*",
          "*://m.elib.vn/*"
        ]
      }
    },
    "interventions": [
      {
        "content_scripts": {
          "all_frames": true,
          "js": [
            "injections/generated/bug1579159-m.tailieu.vn.js"
          ]
        },
        "platforms": [
          "android"
        ]
      }
    ],
    "label": "m.tailieu.vn"
  },
  "1598198": {
    "bugs": {
      "1598198": {
        "issue": "broken-redirect",
        "matches": [
          "*://galaxy.store/*",
          "*://dev.galaxy.store/*",
          "*://stg.galaxy.store/*"
        ]
      }
    },
    "interventions": [
      {
        "platforms": [
          "android"
        ],
        "ua_string": [
          "add_Samsung_for_Samsung_devices"
        ]
      }
    ],
    "label": "galaxy.store"
  },
  "1610026": {
    "bugs": {
      "1610026": {
        "issue": "firefox-blocked-completely",
        "matches": [
          "https://www.mobilesuica.com/*"
        ]
      }
    },
    "interventions": [
      {
        "platforms": [
          "all"
        ],
        "ua_string": [
          "add_Chrome"
        ]
      }
    ],
    "label": "www.mobilesuica.com"
  },
  "1610046": {
    "bugs": {
      "1610046": {
        "issue": "broken-images",
        "matches": [
          "*://www.diverse.direct/*"
        ]
      }
    },
    "interventions": [
      {
        "content_scripts": {
          "css": [
            "injections/generated/bug1610046-diverse.direct-fix_image_flickering.css"
          ],
          "user_styles": true
        },
        "min_version": 154,
        "platforms": [
          "all"
        ]
      }
    ],
    "label": "diverse.direct"
  },
  "1610344": {
    "bugs": {
      "1610344": {
        "issue": "unsupported-warning",
        "matches": [
          "https://*.directv.com.co/*"
        ]
      },
      "1827706": {
        "issue": "unsupported-warning",
        "matches": [
          "https://*.directv.com.ec/*"
        ]
      }
    },
    "interventions": [
      {
        "content_scripts": {
          "css": [
            "injections/generated/bug1610344-directv.com.co-hide_browser_notice.css"
          ]
        },
        "platforms": [
          "all"
        ]
      }
    ],
    "label": "directv.com.co"
  },
  "1622063": {
    "bugs": {
      "1622063": {
        "issue": "firefox-blocked-completely",
        "matches": [
          "*://wp1-ext.usps.gov/*"
        ]
      }
    },
    "interventions": [
      {
        "platforms": [
          "android"
        ],
        "ua_string": [
          "add_Chrome"
        ]
      }
    ],
    "label": "wp1-ext.usps.gov"
  },
  "1646791": {
    "bugs": {
      "1646791": {
        "issue": "page-fails-to-load",
        "matches": [
          "*://*.bancosantander.es/*",
          "*://*.gruposantander.es/*",
          "*://*.santander.co.uk/*"
        ]
      }
    },
    "interventions": [
      {
        "platforms": [
          "all"
        ],
        "ua_string": [
          "cap_Version_to_99",
          "change_Gecko_to_like_Gecko"
        ]
      }
    ],
    "label": "santanderbank.com"
  },
  "1651292": {
    "bugs": {
      "1651292": {
        "issue": "page-fails-to-load",
        "matches": [
          "*://www.jp.square-enix.com/music/sem/page/FF7R/ost/*"
        ]
      }
    },
    "interventions": [
      {
        "platforms": [
          "android"
        ],
        "ua_string": [
          "add_Chrome"
        ]
      }
    ],
    "label": "www.jp.square-enix.com"
  },
  "1665720": {
    "bugs": {
      "1665720": {
        "issue": "slow-performance",
        "matches": [
          "*://*.lffl.org/*"
        ]
      }
    },
    "interventions": [
      {
        "platforms": [
          "android"
        ],
        "ua_string": [
          "add_Chrome"
        ]
      }
    ],
    "label": "lffl.org"
  },
  "1704673": {
    "bugs": {
      "1704673": {
        "issue": "broken-redirect",
        "matches": [
          "*://app.xiaomi.com/*"
        ]
      }
    },
    "interventions": [
      {
        "platforms": [
          "android"
        ],
        "ua_string": [
          "Chrome"
        ]
      }
    ],
    "label": "app.xiaomi.com"
  },
  "1712807": {
    "bugs": {
      "1712807": {
        "issue": "desktop-layout-not-mobile",
        "matches": [
          "*://www.dealnews.com/*"
        ]
      }
    },
    "interventions": [
      {
        "platforms": [
          "android"
        ],
        "ua_string": [
          "add_Chrome"
        ]
      }
    ],
    "label": "www.dealnews.com"
  },
  "1718366": {
    "bugs": {
      "1718366": {
        "issue": "broken-images",
        "matches": [
          "*://*.smugmug.com/*"
        ]
      }
    },
    "interventions": [
      {
        "content_scripts": {
          "css": [
            "injections/generated/bug1718366-smugmug.com-fix_image_flickering.css"
          ],
          "user_styles": true
        },
        "min_version": 154,
        "platforms": [
          "all"
        ]
      }
    ],
    "label": "smugmug.com"
  },
  "1719859": {
    "bugs": {
      "1719859": {
        "issue": "firefox-blocked-completely",
        "matches": [
          "*://*.saxoinvestor.fr/*"
        ]
      }
    },
    "interventions": [
      {
        "platforms": [
          "android"
        ],
        "ua_string": [
          "add_Chrome"
        ]
      }
    ],
    "label": "saxoinvestor.fr"
  },
  "1724868": {
    "bugs": {
      "1724868": {
        "issue": "broken-videos",
        "matches": [
          "*://news.yahoo.co.jp/articles/*",
          "*://s.yimg.jp/*"
        ]
      }
    },
    "interventions": [
      {
        "content_scripts": {
          "all_frames": true,
          "js": [
            "injections/generated/bug1724868-news.yahoo.co.jp.js"
          ]
        },
        "platforms": [
          "android"
        ]
      },
      {
        "content_scripts": {
          "all_frames": true,
          "js": [
            "injections/generated/bug1724868-news.yahoo.co.jp-1.js"
          ]
        },
        "platforms": [
          "linux"
        ]
      }
    ],
    "label": "news.yahoo.co.jp"
  },
  "1728450": {
    "bugs": {
      "1728450": {
        "issue": "firefox-blocked-completely",
        "matches": [
          "*://stream.directv.com/*"
        ]
      }
    },
    "interventions": [
      {
        "platforms": [
          "desktop"
        ],
        "ua_string": [
          "Chrome"
        ]
      }
    ],
    "label": "directv.com"
  },
  "1738876": {
    "bugs": {
      "1738876": {
        "issue": "page-fails-to-load",
        "matches": [
          "https://tools.usps.com/rcas.htm*"
        ]
      }
    },
    "interventions": [
      {
        "content_scripts": {
          "js": [
            "bug1738876-tools.usps.com-fix-load-race-condition.js"
          ]
        },
        "platforms": [
          "all"
        ]
      }
    ],
    "label": "tools.usps.com"
  },
  "1741234": {
    "bugs": {
      "1741234": {
        "issue": "broken-layout",
        "matches": [
          "*://patient.alphalabs.ca/*"
        ]
      }
    },
    "interventions": [
      {
        "content_scripts": {
          "css": [
            "injections/generated/bug1741234-patient.alphalabs.ca-unhide_continue_button.css"
          ]
        },
        "platforms": [
          "all"
        ]
      }
    ],
    "label": "patient.alphalabs.ca"
  },
  "1743429": {
    "bugs": {
      "1944352": {
        "issue": "firefox-blocked-completely",
        "matches": [
          "*://wifi.sncf/*"
        ]
      },
      "1944355": {
        "issue": "firefox-blocked-completely",
        "matches": [
          "*://ubank.com.au/*"
        ]
      },
      "1944356": {
        "issue": "firefox-blocked-completely",
        "matches": [
          "*://411.ca/"
        ]
      }
    },
    "interventions": [
      {
        "platforms": [
          "all"
        ],
        "ua_string": [
          "cap_Version_to_99"
        ]
      }
    ],
    "label": "Sites with issues with Firefox versions over 99"
  },
  "1743627": {
    "bugs": {
      "1743627": {
        "issue": "broken-interactive-elements",
        "matches": [
          "*://*.renaud-bray.com/*"
        ]
      }
    },
    "interventions": [
      {
        "platforms": [
          "android"
        ],
        "ua_string": [
          "add_Version_segment"
        ]
      }
    ],
    "label": "renaud-bray.com"
  },
  "1743751": {
    "bugs": {
      "1743751": {
        "issue": "desktop-layout-not-mobile",
        "matches": [
          "*://*.slrclub.com/*"
        ]
      }
    },
    "interventions": [
      {
        "platforms": [
          "android"
        ],
        "ua_string": [
          "add_Chrome"
        ]
      }
    ],
    "label": "slrclub.com"
  },
  "1743754": {
    "bugs": {
      "1743754": {
        "issue": "broken-login",
        "matches": [
          "*://workflow.base.vn/*"
        ]
      }
    },
    "interventions": [
      {
        "platforms": [
          "android"
        ],
        "ua_string": [
          "add_Chrome"
        ]
      }
    ],
    "label": "workflow.base.vn"
  },
  "1769762": {
    "bugs": {
      "1769762": {
        "issue": "broken-comments",
        "matches": [
          "https://www.tiktok.com/*"
        ]
      }
    },
    "interventions": [
      {
        "content_scripts": {
          "js": [
            "injections/generated/bug1769762-tiktok.com_broken_comments.js"
          ]
        },
        "platforms": [
          "all"
        ]
      }
    ],
    "label": "tiktok.com (broken comments)"
  },
  "1770962": {
    "bugs": {
      "1770962": {
        "issue": "broken-images",
        "matches": [
          "*://*.coldwellbankerhomes.com/*"
        ]
      }
    },
    "interventions": [
      {
        "content_scripts": {
          "css": [
            "injections/generated/bug1770962-coldwellbankerhomes.com-fix_stretched_property_images.css"
          ]
        },
        "platforms": [
          "all"
        ]
      }
    ],
    "label": "coldwellbankerhomes.com"
  },
  "1771200": {
    "bugs": {
      "1771200": {
        "issue": "broken-videos",
        "matches": [
          "*://*.animalplanet.com/video/*"
        ]
      }
    },
    "interventions": [
      {
        "platforms": [
          "android"
        ],
        "ua_string": [
          "add_Chrome"
        ]
      }
    ],
    "label": "animalplanet.com"
  },
  "1774005": {
    "bugs": {
      "1793761": {
        "issue": "broken-layout",
        "matches": [
          "*://www.schoolnutritionandfitness.com/*"
        ]
      },
      "1806340": {
        "issue": "broken-videos",
        "matches": [
          "*://ifcinema.institutfrancais.com/*"
        ]
      },
      "1821439": {
        "issue": "broken-login",
        "matches": [
          "*://islamionline.islamicbank.ps/*"
        ]
      }
    },
    "interventions": [
      {
        "content_scripts": {
          "all_frames": true,
          "js": [
            "injections/generated/bug1774005-Sites_relying_on_window.InstallTrigger.js"
          ]
        },
        "platforms": [
          "all"
        ],
        "skip_if": [
          "InstallTrigger_defined"
        ]
      }
    ],
    "label": "Sites relying on window.InstallTrigger"
  },
  "1779059": {
    "bugs": {
      "1779059": {
        "issue": "broken-map",
        "matches": [
          "*://member-m.lazada.co.id/address/*"
        ]
      }
    },
    "interventions": [
      {
        "platforms": [
          "android"
        ],
        "ua_string": [
          "add_Chrome"
        ]
      }
    ],
    "label": "lazada.co.id"
  },
  "1779908": {
    "bugs": {
      "1779908": {
        "issue": "extra-scrollbars",
        "matches": [
          "*://play.google.com/store/*"
        ]
      }
    },
    "interventions": [
      {
        "content_scripts": {
          "css": [
            "injections/generated/bug1779908-play.google.com-hide_extra_scrollbars.css"
          ]
        },
        "max_version": 150,
        "platforms": [
          "desktop"
        ]
      },
      {
        "content_scripts": {
          "css": [
            "injections/generated/bug1779908-play.google.com-hide_extra_scrollbars.css"
          ]
        },
        "min_version": 151,
        "platforms": [
          "desktop"
        ],
        "pref_check": {
          "layout.css.fake-webkit-scrollbar.enabled": false
        }
      }
    ],
    "label": "play.google.com"
  },
  "1784361": {
    "bugs": {
      "1784361": {
        "issue": "broken-images",
        "matches": [
          "*://*.coldwellbankerhomes.com/*"
        ]
      }
    },
    "interventions": [
      {
        "platforms": [
          "android"
        ],
        "ua_string": [
          "Chrome"
        ]
      }
    ],
    "label": "coldwellbankerhomes.com"
  },
  "1793475": {
    "bugs": {
      "1793475": {
        "issue": "firefox-blocked-completely",
        "matches": [
          "*://*.unitedwifi.com/*"
        ]
      }
    },
    "interventions": [
      {
        "platforms": [
          "all"
        ],
        "ua_string": [
          "Chrome"
        ]
      }
    ],
    "label": "www.unitedwifi.com"
  },
  "1799968": {
    "bugs": {
      "1799968": {
        "issue": "broken-scrolling",
        "matches": [
          "*://www.samsung.com/*"
        ]
      }
    },
    "interventions": [
      {
        "content_scripts": {
          "js": [
            "injections/generated/bug1799968-www.samsung.com_scrolling_fix.js"
          ]
        },
        "platforms": [
          "linux"
        ]
      }
    ],
    "label": "www.samsung.com (scrolling fix)"
  },
  "1799980": {
    "bugs": {
      "1799980": {
        "issue": "frozen-tab",
        "matches": [
          "*://healow.com/*"
        ]
      }
    },
    "interventions": [
      {
        "content_scripts": {
          "js": [
            "bug1799980-healow.com-infinite-loop-fix.js"
          ]
        },
        "platforms": [
          "all"
        ]
      }
    ],
    "label": "healow.com"
  },
  "1800880": {
    "bugs": {
      "1800880": {
        "issue": "firefox-blocked-completely",
        "matches": [
          "*://*.clipchamp.com/*"
        ]
      }
    },
    "interventions": [
      {
        "platforms": [
          "desktop"
        ],
        "ua_string": [
          "Chrome_with_FxQuantum"
        ]
      }
    ],
    "label": "clipchamp.com"
  },
  "1813177": {
    "bugs": {
      "1813177": {
        "issue": "broken-redirect",
        "matches": [
          "*://m.rbi.org.in/*"
        ]
      }
    },
    "interventions": [
      {
        "platforms": [
          "android"
        ],
        "ua_string": [
          "Chrome"
        ]
      }
    ],
    "label": "rbi.org"
  },
  "1815733": {
    "bugs": {
      "1815733": {
        "issue": "broken-editor",
        "matches": [
          "*://outlook.live.com/*",
          "*://outlook.office.com/*",
          "*://outlook.office365.com/*",
          "*://outlook.office365.us/*",
          "*://*.outlook.cn/*",
          "*://*.outlook.com/*"
        ]
      }
    },
    "interventions": [
      {
        "content_scripts": {
          "all_frames": true,
          "js": [
            "injections/generated/bug1815733-Office_365_Outlook_locations.js"
          ]
        },
        "platforms": [
          "desktop"
        ]
      }
    ],
    "label": "Office 365 Outlook locations"
  },
  "1815836": {
    "bugs": {
      "1815836": {
        "issue": "broken-login",
        "matches": [
          "*://*.mojenintendo.cz/*",
          "*://*.nintendo-europe.com/*",
          "*://*.nintendo.at/*",
          "*://*.nintendo.be/*",
          "*://*.nintendo.ch/*",
          "*://*.nintendo.co.il/*",
          "*://*.nintendo.co.jp/*",
          "*://*.nintendo.co.kr/*",
          "*://*.nintendo.co.nz/*",
          "*://*.nintendo.co.uk/*",
          "*://*.nintendo.co.za/*",
          "*://*.nintendo.com.au/*",
          "*://*.nintendo.com.hk/*",
          "*://*.nintendo.com/*",
          "*://*.nintendo.de/*",
          "*://*.nintendo.dk/*",
          "*://*.nintendo.es/*",
          "*://*.nintendo.fi/*",
          "*://*.nintendo.fr/*",
          "*://*.nintendo.gr/*",
          "*://*.nintendo.hu/*",
          "*://*.nintendo.it/*",
          "*://*.nintendo.nl/*",
          "*://*.nintendo.no/*",
          "*://*.nintendo.pt/*",
          "*://*.nintendo.ru/*",
          "*://*.nintendo.se/*",
          "*://*.nintendo.sk/*",
          "*://*.nintendo.tw/*",
          "*://*.nintendoswitch.com.cn/*"
        ]
      }
    },
    "interventions": [
      {
        "content_scripts": {
          "js": [
            "injections/generated/bug1815836-All_international_Nintendo_domains.js"
          ]
        },
        "platforms": [
          "all"
        ]
      }
    ],
    "label": "All international Nintendo domains"
  },
  "1818818": {
    "bugs": {
      "1818818": {
        "issue": "broken-interactive-elements",
        "matches": [
          "*://*.wellcare.com/*"
        ]
      },
      "1944004": {
        "issue": "broken-interactive-elements",
        "matches": [
          "*://*.chatiw.com/*"
        ]
      },
      "2012965": {
        "issue": "broken-interactive-elements",
        "matches": [
          "*://www.coolstuffinc.com/*"
        ]
      }
    },
    "interventions": [
      {
        "content_scripts": {
          "js": [
            "injections/generated/bug1818818-FastClick_breakage_legacy.js"
          ]
        },
        "platforms": [
          "android"
        ]
      }
    ],
    "label": "FastClick breakage (legacy)"
  },
  "1823785": {
    "bugs": {
      "1823785": {
        "issue": "firefox-blocked-completely",
        "matches": [
          "*://*.elearning.dmv.ca.gov/*"
        ]
      }
    },
    "interventions": [
      {
        "platforms": [
          "all"
        ],
        "ua_string": [
          "add_Chrome"
        ]
      }
    ],
    "label": "elearning.dmv.ca.gov"
  },
  "1830307": {
    "bugs": {
      "1830307": {
        "issue": "broken-printing",
        "matches": [
          "*://*.cnn.com/*"
        ]
      }
    },
    "interventions": [
      {
        "content_scripts": {
          "css": [
            "injections/generated/bug1830307-cnn.com-fix_blank_pages_when_printing.css"
          ]
        },
        "platforms": [
          "all"
        ]
      }
    ],
    "label": "cnn.com"
  },
  "1830739": {
    "bugs": {
      "1902446": {
        "issue": "firefox-blocked-completely",
        "matches": [
          "*://*.casinobrango.com/*"
        ]
      },
      "1902452": {
        "issue": "firefox-blocked-completely",
        "matches": [
          "*://*.eternalslots.com/*"
        ]
      },
      "1902453": {
        "issue": "firefox-blocked-completely",
        "matches": [
          "*://*.palaceofchance.com/*"
        ]
      },
      "1902471": {
        "issue": "firefox-blocked-completely",
        "matches": [
          "*://*.springbokcasino.co.za/*"
        ]
      },
      "1902475": {
        "issue": "firefox-blocked-completely",
        "matches": [
          "*://cdk.fairgocasinowins.com/*",
          "*://cdk.fairgo-pokies.com/*",
          "*://cdk.fgwinners.com/*",
          "*://cdk.play-fg.com/*",
          "*://cdk.fairg0games.club/*",
          "*://cdk.fairgogames.club/*",
          "*://cdk.fairgocasino.com/*"
        ]
      },
      "1902493": {
        "issue": "firefox-blocked-completely",
        "matches": [
          "*://*.ozwincasino.com/*"
        ]
      },
      "1904935": {
        "issue": "firefox-blocked-completely",
        "matches": [
          "*://*.rubyslots.com/*"
        ]
      },
      "1944317": {
        "issue": "firefox-blocked-completely",
        "matches": [
          "*://*.captainjackcasino.com/*"
        ]
      },
      "1944319": {
        "issue": "firefox-blocked-completely",
        "matches": [
          "*://*.casinoextreme.eu/*"
        ]
      },
      "1944320": {
        "issue": "firefox-blocked-completely",
        "matches": [
          "*://*.cryptoloko.com/*"
        ]
      },
      "1944321": {
        "issue": "firefox-blocked-completely",
        "matches": [
          "*://*.planet7casino.com/*"
        ]
      },
      "1944322": {
        "issue": "firefox-blocked-completely",
        "matches": [
          "*://*.yebocasino.co.za/*"
        ]
      },
      "1944323": {
        "issue": "firefox-blocked-completely",
        "matches": [
          "*://*.yabbycasino.com/*"
        ]
      },
      "1944324": {
        "issue": "firefox-blocked-completely",
        "matches": [
          "*://*.123lobbygames.com/*"
        ]
      },
      "1947963": {
        "issue": "firefox-blocked-completely",
        "matches": [
          "*://*.slotmadness.com/*"
        ]
      },
      "1964350": {
        "issue": "firefox-blocked-completely",
        "matches": [
          "*://*.bonusblitz.com/*"
        ]
      },
      "2016407": {
        "issue": "firefox-blocked-completely",
        "matches": [
          "*://*.123whitesector.com/*"
        ]
      },
      "2017590": {
        "issue": "firefox-blocked-completely",
        "matches": [
          "*://*.slotsofvegas.com/*"
        ]
      },
      "2043225": {
        "issue": "firefox-blocked-completely",
        "matches": [
          "*://*.playmegamedusa.com/*"
        ]
      }
    },
    "interventions": [
      {
        "platforms": [
          "android"
        ],
        "ua_string": [
          "Chrome"
        ]
      }
    ],
    "label": "Casino sites"
  },
  "1836872": {
    "bugs": {
      "1836872": {
        "issue": "broken-layout",
        "matches": [
          "*://docs.google.com/document/*"
        ]
      }
    },
    "interventions": [
      {
        "content_scripts": {
          "css": [
            "injections/generated/bug1836872-docs.google.com-fix_inaccessible_menus.css"
          ]
        },
        "max_version": 150,
        "platforms": [
          "desktop"
        ]
      },
      {
        "content_scripts": {
          "css": [
            "injections/generated/bug1836872-docs.google.com-fix_inaccessible_menus.css"
          ]
        },
        "min_version": 151,
        "platforms": [
          "desktop"
        ],
        "pref_check": {
          "layout.css.fake-webkit-scrollbar.enabled": false
        }
      }
    ],
    "label": "docs.google.com"
  },
  "1841730": {
    "bugs": {
      "1841730": {
        "issue": "page-fails-to-load",
        "matches": [
          "*://www.korg.com/*/support/download/product/*"
        ]
      }
    },
    "interventions": [
      {
        "content_scripts": {
          "js": [
            "injections/generated/bug1841730-www.korg.com.js"
          ]
        },
        "platforms": [
          "windows"
        ],
        "pref_check": {
          "timer.auto_increase_timer_resolution": false
        }
      }
    ],
    "label": "www.korg.com"
  },
  "1842437": {
    "bugs": {
      "1842437": {
        "issue": "user-interface-frustration",
        "matches": [
          "*://www.youtube.com/*"
        ]
      },
      "1964603": {
        "issue": "user-interface-frustration",
        "matches": [
          "*://m.youtube.com/*"
        ]
      }
    },
    "interventions": [
      {
        "content_scripts": {
          "js": [
            "injections/generated/bug1842437-YouTube_back_forward_fix.js"
          ]
        },
        "platforms": [
          "all"
        ]
      }
    ],
    "label": "YouTube back/forward fix"
  },
  "1842767": {
    "bugs": {
      "1842767": {
        "issue": "desktop-layout-not-mobile",
        "matches": [
          "*://*.passport.bilibili.com/*"
        ]
      }
    },
    "interventions": [
      {
        "platforms": [
          "android"
        ],
        "ua_string": [
          "Chrome",
          "add_Firefox_as_Gecko"
        ]
      }
    ],
    "label": "passport.bilibili.com"
  },
  "1845299": {
    "bugs": {
      "1845299": {
        "issue": "extra-scrollbars",
        "matches": [
          "*://docs.google.com/presentation/*"
        ]
      }
    },
    "interventions": [
      {
        "content_scripts": {
          "css": [
            "injections/generated/bug1845299-Google_Slides-hide_extra_scrollbars.css"
          ]
        },
        "platforms": [
          "desktop"
        ]
      }
    ],
    "label": "Google Slides"
  },
  "1847971": {
    "bugs": {
      "1847971": {
        "issue": "blocked-content",
        "matches": [
          "*://www.ebay.com/sl/prelist/suggest*"
        ]
      }
    },
    "interventions": [
      {
        "content_scripts": {
          "js": [
            "bug1847971-ebay.com-barcode-scanner.js"
          ]
        },
        "platforms": [
          "android"
        ]
      }
    ],
    "label": "ebay.com"
  },
  "1848849": {
    "bugs": {
      "1848849": {
        "issue": "broken-printing",
        "matches": [
          "*://*.theaa.com/route-planner/*"
        ]
      }
    },
    "interventions": [
      {
        "content_scripts": {
          "css": [
            "injections/generated/bug1848849-theaa.com-fix_blank_print_preview.css"
          ]
        },
        "platforms": [
          "all"
        ]
      }
    ],
    "label": "theaa.com"
  },
  "1850998": {
    "bugs": {
      "1850998": {
        "issue": "user-interface-frustration",
        "matches": [
          "*://*.chaturbate.com/*"
        ]
      }
    },
    "interventions": [
      {
        "content_scripts": {
          "js": [
            "bug1850998-chaturbate.com.js"
          ]
        },
        "platforms": [
          "android"
        ]
      }
    ],
    "label": "chaturbate.com"
  },
  "1851182": {
    "bugs": {
      "1851182": {
        "issue": "broken-layout",
        "matches": [
          "*://search.yahoo.com/preferences/*"
        ]
      }
    },
    "interventions": [
      {
        "content_scripts": {
          "css": [
            "injections/generated/bug1851182-search.yahoo.com-fix_select_text_alignment.css"
          ]
        },
        "platforms": [
          "desktop"
        ]
      }
    ],
    "label": "search.yahoo.com"
  },
  "1854165": {
    "bugs": {
      "1854165": {
        "issue": "broken-printing",
        "matches": [
          "*://*.stallionexpress.ca/*"
        ]
      }
    },
    "interventions": [
      {
        "content_scripts": {
          "all_frames": true,
          "js": [
            "injections/generated/bug1854165-Sites_relying_on_there_being_no_window.InstallTrigger.js"
          ]
        },
        "platforms": [
          "all"
        ],
        "skip_if": [
          "InstallTrigger_undefined"
        ]
      }
    ],
    "label": "Sites relying on there being no window.InstallTrigger"
  },
  "1855014": {
    "bugs": {
      "1855014": {
        "issue": "broken-images",
        "matches": [
          "*://eksiseyler.com/*"
        ]
      }
    },
    "interventions": [
      {
        "content_scripts": {
          "js": [
            "bug1855014-eksiseyler.com.js"
          ]
        },
        "platforms": [
          "android"
        ]
      }
    ],
    "label": "eksiseyler.com"
  },
  "1860417": {
    "bugs": {
      "1860417": {
        "issue": "broken-images",
        "matches": [
          "*://www.samsung.com/*"
        ]
      }
    },
    "interventions": [
      {
        "content_scripts": {
          "js": [
            "injections/generated/bug1860417-www.samsung.com_images_fix.js"
          ]
        },
        "platforms": [
          "android"
        ]
      }
    ],
    "label": "www.samsung.com (images fix)"
  },
  "1865004": {
    "bugs": {
      "1865004": {
        "issue": "desktop-layout-not-mobile",
        "matches": [
          "*://*.digimart.net/*"
        ]
      }
    },
    "interventions": [
      {
        "platforms": [
          "android"
        ],
        "ua_string": [
          "Chrome",
          "add_Firefox_as_Gecko"
        ]
      }
    ],
    "label": "digimart.net"
  },
  "1865007": {
    "bugs": {
      "1865007": {
        "issue": "desktop-layout-not-mobile",
        "matches": [
          "*://*.circle.ms/*"
        ]
      }
    },
    "interventions": [
      {
        "platforms": [
          "android"
        ],
        "ua_string": [
          "Chrome"
        ]
      }
    ],
    "label": "portal.circle.ms"
  },
  "1873166": {
    "bugs": {
      "1873166": {
        "issue": "unsupported-warning",
        "matches": [
          "*://*.nsandi.com/*"
        ]
      }
    },
    "interventions": [
      {
        "content_scripts": {
          "css": [
            "injections/generated/bug1873166-nsandi.com-hide_browser_notice.css"
          ]
        },
        "platforms": [
          "android"
        ]
      }
    ],
    "label": "nsandi.com"
  },
  "1875540": {
    "bugs": {
      "1875540": {
        "issue": "unsupported-warning",
        "matches": [
          "*://*.allstate.com/*"
        ]
      }
    },
    "interventions": [
      {
        "content_scripts": {
          "js": [
            "injections/generated/bug1875540-allstate.com.js"
          ]
        },
        "platforms": [
          "all"
        ]
      }
    ],
    "label": "allstate.com"
  },
  "1884779": {
    "bugs": {
      "1884779": {
        "issue": "desktop-layout-not-mobile",
        "matches": [
          "*://*.memurlar.net/*"
        ]
      }
    },
    "interventions": [
      {
        "platforms": [
          "android"
        ],
        "ua_string": [
          "Chrome"
        ]
      }
    ],
    "label": "memurlar.net"
  },
  "1886293": {
    "bugs": {
      "1886293": {
        "issue": "extra-scrollbars",
        "matches": [
          "*://*.androidcentral.com/*",
          "*://*.creativebloq.com/*",
          "*://*.cyclingnews.com/*",
          "*://*.gamesradar.com/*",
          "*://*.imore.com/*",
          "*://*.itpro.com/*",
          "*://*.laptopmag.com/*",
          "*://*.livescience.com/*",
          "*://*.loudersound.com/*",
          "*://*.musicradar.com/*",
          "*://*.pcgamer.com/*",
          "*://*.techradar.com/*",
          "*://*.tomshardware.com/*",
          "*://*.windowscentral.com/*"
        ]
      }
    },
    "interventions": [
      {
        "content_scripts": {
          "css": [
            "injections/generated/bug1886293-Future_PLC_websites-fix_trending_scrollbar.css"
          ]
        },
        "platforms": [
          "desktop"
        ]
      }
    ],
    "label": "Future PLC websites"
  },
  "1886566": {
    "bugs": {
      "1886566": {
        "issue": "broken-layout",
        "matches": [
          "*://qceservices.quezoncity.gov.ph/qcvaxeasy*"
        ]
      }
    },
    "interventions": [
      {
        "content_scripts": {
          "css": [
            "injections/generated/bug1886566-quezoncity.gov.ph-fix_invisible_iframe.css"
          ]
        },
        "max_version": 145,
        "platforms": [
          "all"
        ]
      },
      {
        "content_scripts": {
          "css": [
            "injections/generated/bug1886566-quezoncity.gov.ph-fix_invisible_iframe.css"
          ]
        },
        "min_version": 146,
        "platforms": [
          "all"
        ],
        "pref_check": {
          "layout.css.webkit-fill-available.enabled": false
        }
      }
    ],
    "label": "quezoncity.gov.ph"
  },
  "1886616": {
    "bugs": {
      "1886616": {
        "issue": "broken-interactive-elements",
        "matches": [
          "*://www.six-group.com/*/market-data/etf/etf-explorer.html*"
        ]
      }
    },
    "interventions": [
      {
        "content_scripts": {
          "css": [
            "injections/generated/bug1886616-www.six-group.com-unhide_selected_inputs.css"
          ]
        },
        "max_version": 142,
        "platforms": [
          "all"
        ]
      }
    ],
    "label": "www.six-group.com"
  },
  "1889520": {
    "bugs": {
      "1889520": {
        "issue": "firefox-blocked-completely",
        "matches": [
          "*://*.avizia.com/*"
        ]
      }
    },
    "interventions": [
      {
        "platforms": [
          "all"
        ],
        "ua_string": [
          "Chrome"
        ]
      }
    ],
    "label": "avizia.com"
  },
  "1891016": {
    "bugs": {
      "1891016": {
        "issue": "broken-interactive-elements",
        "matches": [
          "https://*.usps.com/*"
        ]
      }
    },
    "interventions": [
      {
        "content_scripts": {
          "css": [
            "injections/generated/bug1891016-usps.com-fix_terms_and_conditions_checkboxes.css"
          ]
        },
        "platforms": [
          "desktop"
        ]
      }
    ],
    "label": "usps.com"
  },
  "1892073": {
    "bugs": {
      "1892073": {
        "issue": "firefox-blocked-completely",
        "matches": [
          "*://*.snapchat.com/*"
        ]
      }
    },
    "interventions": [
      {
        "only_channels": [
          "nightly",
          "beta"
        ],
        "platforms": [
          "desktop"
        ],
        "ua_string": [
          "Chrome"
        ]
      }
    ],
    "label": "snapchat.com"
  },
  "1893908": {
    "bugs": {
      "1893908": {
        "issue": "desktop-layout-not-mobile",
        "matches": [
          "*://www.1blv.com/*"
        ]
      }
    },
    "interventions": [
      {
        "platforms": [
          "android"
        ],
        "ua_string": [
          "Chrome_with_FxQuantum"
        ]
      }
    ],
    "label": "www.1blv.com"
  },
  "1894308": {
    "bugs": {
      "1894308": {
        "issue": "firefox-blocked-completely",
        "matches": [
          "*://*.dingtalk.com/*"
        ]
      }
    },
    "interventions": [
      {
        "platforms": [
          "desktop"
        ],
        "ua_string": [
          "add_Chrome"
        ]
      }
    ],
    "label": "dingtalk.com"
  },
  "1895051": {
    "bugs": {
      "1895051": {
        "issue": "broken-interactive-elements",
        "matches": [
          "*://www.zhihu.com/question/*"
        ]
      }
    },
    "interventions": [
      {
        "content_scripts": {
          "css": [
            "injections/generated/bug1895051-www.zhihu.com-fix_unclickable_directory_buttons.css"
          ]
        },
        "platforms": [
          "all"
        ]
      }
    ],
    "label": "www.zhihu.com"
  },
  "1895672": {
    "bugs": {
      "1895672": {
        "issue": "broken-audio",
        "matches": [
          "*://hackgreensdr.org/*",
          "*://websdr.78dx.ru/*"
        ]
      }
    },
    "interventions": [
      {
        "platforms": [
          "all"
        ],
        "ua_string": [
          "add_Chrome"
        ]
      }
    ],
    "label": "hackgreensdr.org and websdr.78dx.ru"
  },
  "1895997": {
    "bugs": {
      "1895997": {
        "issue": "unsupported-warning",
        "matches": [
          "*://login.seb.lt/ui/*"
        ]
      }
    },
    "interventions": [
      {
        "platforms": [
          "all"
        ],
        "ua_string": [
          "add_Chrome"
        ]
      }
    ],
    "label": "e.seb.lt"
  },
  "1896354": {
    "bugs": {
      "1896354": {
        "issue": "firefox-blocked-completely",
        "matches": [
          "*://my.rhinoshield.fr/*"
        ]
      }
    },
    "interventions": [
      {
        "platforms": [
          "all"
        ],
        "ua_string": [
          "Chrome"
        ]
      }
    ],
    "label": "my.rhinoshield.fr"
  },
  "1896361": {
    "bugs": {
      "1896361": {
        "issue": "broken-meetings",
        "matches": [
          "https://www.facebook.com/*",
          "https://www.messenger.com/*"
        ]
      }
    },
    "interventions": [
      {
        "content_scripts": {
          "all_frames": true,
          "js": [
            "bug1913599-shim-createencodedstreams.js"
          ]
        },
        "only_channels": [
          "nightly"
        ],
        "platforms": [
          "all"
        ]
      }
    ],
    "label": "Meta Messenger"
  },
  "1896424": {
    "bugs": {
      "1896424": {
        "issue": "broken-meetings",
        "matches": [
          "https://meet.google.com/calling/*"
        ]
      }
    },
    "interventions": [
      {
        "content_scripts": {
          "all_frames": true,
          "js": [
            "bug1913599-shim-createencodedstreams.js"
          ]
        },
        "not_platforms": [
          "android"
        ],
        "only_channels": [
          "nightly"
        ],
        "platforms": [],
        "ua_string": [
          "Chrome_with_FxQuantum"
        ]
      }
    ],
    "label": "meet.google.com legacy group calls (exploratory)"
  },
  "1896571": {
    "bugs": {
      "1896571": {
        "issue": "broken-scrolling",
        "matches": [
          "*://www.gracobaby.ca/*"
        ]
      }
    },
    "interventions": [
      {
        "content_scripts": {
          "css": [
            "injections/generated/bug1896571-gracobaby.ca-unlock-scrolling.css"
          ]
        },
        "platforms": [
          "all"
        ],
        "pref_check": {
          "layout.css.webkit-fill-available.enabled": false
        }
      }
    ],
    "label": "gracobaby.ca"
  },
  "1897724": {
    "bugs": {
      "1897724": {
        "issue": "firefox-blocked-completely",
        "matches": [
          "*://app.homewyse.com/*"
        ]
      }
    },
    "interventions": [
      {
        "platforms": [
          "all"
        ],
        "ua_string": [
          "Chrome"
        ]
      }
    ],
    "label": "app.homewyse.com"
  },
  "1898638": {
    "bugs": {
      "1898638": {
        "issue": "unsupported-warning",
        "matches": [
          "*://*.gmbinder.com/*"
        ]
      }
    },
    "interventions": [
      {
        "platforms": [
          "all"
        ],
        "ua_string": [
          "add_Chrome"
        ]
      }
    ],
    "label": "gmbinder.com"
  },
  "1898895": {
    "bugs": {
      "1898895": {
        "issue": "firefox-blocked-completely",
        "matches": [
          "*://eslatam.trygalaxy.com/*"
        ]
      }
    },
    "interventions": [
      {
        "platforms": [
          "android"
        ],
        "ua_string": [
          "Chrome_with_FxQuantum"
        ]
      }
    ],
    "label": "eslatam.trygalaxy.com"
  },
  "1898898": {
    "bugs": {
      "1898898": {
        "issue": "firefox-blocked-completely",
        "matches": [
          "*://app.libry.jp/*"
        ]
      }
    },
    "interventions": [
      {
        "platforms": [
          "all"
        ],
        "ua_string": [
          "add_Chrome"
        ]
      }
    ],
    "label": "app.libry.jp"
  },
  "1898904": {
    "bugs": {
      "1898904": {
        "issue": "firefox-blocked-completely",
        "matches": [
          "*://indigo.shireburn.com/*"
        ]
      }
    },
    "interventions": [
      {
        "platforms": [
          "all"
        ],
        "ua_string": [
          "Chrome_with_FxQuantum"
        ]
      }
    ],
    "label": "indigo.shireburn.com"
  },
  "1898909": {
    "bugs": {
      "1898909": {
        "issue": "firefox-blocked-completely",
        "matches": [
          "*://*.remotasks.com/*"
        ]
      }
    },
    "interventions": [
      {
        "platforms": [
          "all"
        ],
        "ua_string": [
          "add_Chrome"
        ]
      }
    ],
    "label": "remotasks.com"
  },
  "1898911": {
    "bugs": {
      "1898911": {
        "issue": "firefox-blocked-completely",
        "matches": [
          "*://forms.ontariodrugbenefit.ca/*"
        ]
      }
    },
    "interventions": [
      {
        "platforms": [
          "all"
        ],
        "ua_string": [
          "add_Chrome"
        ]
      }
    ],
    "label": "forms.ontariodrugbenefit.ca"
  },
  "1898915": {
    "bugs": {
      "1898915": {
        "issue": "unsupported-warning",
        "matches": [
          "*://locator.dhl.com/*"
        ]
      }
    },
    "interventions": [
      {
        "content_scripts": {
          "css": [
            "injections/generated/bug1898915-locator.dhl.com-hide_browser_notice.css"
          ]
        },
        "platforms": [
          "desktop"
        ]
      }
    ],
    "label": "locator.dhl.com"
  },
  "1898916": {
    "bugs": {
      "1898916": {
        "issue": "firefox-blocked-completely",
        "matches": [
          "*://www.smartmirror.link/*"
        ]
      }
    },
    "interventions": [
      {
        "platforms": [
          "desktop"
        ],
        "ua_string": [
          "add_Chrome"
        ]
      }
    ],
    "label": "smartmirror.link"
  },
  "1898917": {
    "bugs": {
      "1898917": {
        "issue": "firefox-blocked-completely",
        "matches": [
          "*://sekowf.wns.com/*"
        ]
      }
    },
    "interventions": [
      {
        "platforms": [
          "all"
        ],
        "ua_string": [
          "Chrome_with_FxQuantum"
        ]
      }
    ],
    "label": "sekowf.wns.com"
  },
  "1898919": {
    "bugs": {
      "1898919": {
        "issue": "firefox-blocked-completely",
        "matches": [
          "*://*.bmo.com/main/personal/*/getting-started/*"
        ]
      }
    },
    "interventions": [
      {
        "platforms": [
          "all"
        ],
        "ua_string": [
          "Chrome"
        ]
      }
    ],
    "label": "bmo.com"
  },
  "1898923": {
    "bugs": {
      "1898923": {
        "issue": "firefox-blocked-completely",
        "matches": [
          "*://trade-in.vodafone.com/*"
        ]
      }
    },
    "interventions": [
      {
        "platforms": [
          "all"
        ],
        "ua_string": [
          "Chrome"
        ]
      }
    ],
    "label": "trade-in.vodafone.com"
  },
  "1898926": {
    "bugs": {
      "1898926": {
        "issue": "firefox-blocked-completely",
        "matches": [
          "*://dgslms.aduacademy.in/*"
        ]
      }
    },
    "interventions": [
      {
        "platforms": [
          "android"
        ],
        "ua_string": [
          "Chrome_with_FxQuantum"
        ]
      }
    ],
    "label": "dgslms.aduacademy.in"
  },
  "1898929": {
    "bugs": {
      "1898929": {
        "issue": "unsupported-warning",
        "matches": [
          "*://app.sessionlinkpro.com/*"
        ]
      }
    },
    "interventions": [
      {
        "content_scripts": {
          "js": [
            "injections/generated/bug1898929-app.sessionlinkpro.com.js"
          ]
        },
        "platforms": [
          "all"
        ]
      }
    ],
    "label": "app.sessionlinkpro.com"
  },
  "1898930": {
    "bugs": {
      "1898930": {
        "issue": "firefox-blocked-completely",
        "matches": [
          "*://hrmis2.eghrmis.gov.my/*"
        ]
      }
    },
    "interventions": [
      {
        "platforms": [
          "all"
        ],
        "ua_string": [
          "change_Firefox_to_FireFox"
        ]
      }
    ],
    "label": "hrmis2.eghrmis.gov.my"
  },
  "1898931": {
    "bugs": {
      "1898931": {
        "issue": "firefox-blocked-completely",
        "matches": [
          "*://facturador.afip.gob.ar/*"
        ]
      }
    },
    "interventions": [
      {
        "platforms": [
          "all"
        ],
        "ua_string": [
          "add_Chrome"
        ]
      }
    ],
    "label": "facturador.afip.gob.ar"
  },
  "1898932": {
    "bugs": {
      "1898932": {
        "issue": "firefox-blocked-completely",
        "matches": [
          "*://account.gov.il/*"
        ]
      }
    },
    "interventions": [
      {
        "platforms": [
          "all"
        ],
        "ua_string": [
          "Chrome",
          "add_Firefox_as_Gecko"
        ]
      }
    ],
    "label": "account.gov.il"
  },
  "1898934": {
    "bugs": {
      "1898934": {
        "issue": "unsupported-warning",
        "matches": [
          "*://tza.red/*"
        ]
      }
    },
    "interventions": [
      {
        "platforms": [
          "all"
        ],
        "ua_string": [
          "change_Firefox_to_FireFox"
        ]
      }
    ],
    "label": "tza.red"
  },
  "1898938": {
    "bugs": {
      "1898938": {
        "issue": "firefox-blocked-completely",
        "matches": [
          "*://conference.amwell.com/*"
        ]
      }
    },
    "interventions": [
      {
        "platforms": [
          "all"
        ],
        "ua_string": [
          "Chrome",
          "add_Firefox_as_Gecko"
        ]
      }
    ],
    "label": "conference.amwell.com"
  },
  "1898939": {
    "bugs": {
      "1898939": {
        "issue": "firefox-blocked-completely",
        "matches": [
          "*://www.smartgpseco.com/*"
        ]
      }
    },
    "interventions": [
      {
        "platforms": [
          "all"
        ],
        "ua_string": [
          "Chrome_with_FxQuantum"
        ]
      }
    ],
    "label": "smartgpseco.com"
  },
  "1898940": {
    "bugs": {
      "1898940": {
        "issue": "firefox-blocked-completely",
        "matches": [
          "*://my.southerncross.co.nz/*"
        ]
      }
    },
    "interventions": [
      {
        "platforms": [
          "android"
        ],
        "ua_string": [
          "Chrome"
        ]
      }
    ],
    "label": "my.southerncross.co.nz"
  },
  "1898941": {
    "bugs": {
      "1898941": {
        "issue": "firefox-blocked-completely",
        "matches": [
          "*://events.webinar.ru/*"
        ]
      }
    },
    "interventions": [
      {
        "platforms": [
          "all"
        ],
        "ua_string": [
          "add_Chrome"
        ]
      }
    ],
    "label": "events.webinar.ru"
  },
  "1898943": {
    "bugs": {
      "1898943": {
        "issue": "unsupported-warning",
        "matches": [
          "*://carelink.minimed.eu/*"
        ]
      }
    },
    "interventions": [
      {
        "platforms": [
          "desktop"
        ],
        "ua_string": [
          "Safari_with_FxQuantum"
        ]
      }
    ],
    "label": "carelink.minimed.eu"
  },
  "1898946": {
    "bugs": {
      "1898946": {
        "issue": "firefox-blocked-completely",
        "matches": [
          "*://transcrib.io/*"
        ]
      }
    },
    "interventions": [
      {
        "content_scripts": {
          "js": [
            "injections/generated/bug1898946-transcrib.io.js"
          ]
        },
        "platforms": [
          "all"
        ]
      }
    ],
    "label": "transcrib.io"
  },
  "1898947": {
    "bugs": {
      "1898947": {
        "issue": "firefox-blocked-completely",
        "matches": [
          "*://onp.cloud.waterloo.ca/*"
        ]
      }
    },
    "interventions": [
      {
        "platforms": [
          "all"
        ],
        "ua_string": [
          "Chrome"
        ]
      }
    ],
    "label": "onp.cloud.waterloo.ca"
  },
  "1898949": {
    "bugs": {
      "1898949": {
        "issue": "unsupported-warning",
        "matches": [
          "*://my.murj.com/*"
        ]
      }
    },
    "interventions": [
      {
        "platforms": [
          "all"
        ],
        "ua_string": [
          "add_Chrome"
        ]
      }
    ],
    "label": "my.murj.com"
  },
  "1898951": {
    "bugs": {
      "1898951": {
        "issue": "unsupported-warning",
        "matches": [
          "*://hexagame.io/*"
        ]
      }
    },
    "interventions": [
      {
        "content_scripts": {
          "js": [
            "injections/generated/bug1898951-hexagame.io.js"
          ]
        },
        "platforms": [
          "desktop"
        ]
      }
    ],
    "label": "hexagame.io"
  },
  "1898952": {
    "bugs": {
      "1898952": {
        "issue": "firefox-blocked-completely",
        "matches": [
          "*://digits.t-mobile.com/*"
        ]
      }
    },
    "interventions": [
      {
        "content_scripts": {
          "js": [
            "injections/generated/bug1898952-digits.t-mobile.com.js"
          ]
        },
        "platforms": [
          "desktop"
        ]
      }
    ],
    "label": "digits.t-mobile.com"
  },
  "1898953": {
    "bugs": {
      "1898953": {
        "issue": "firefox-blocked-completely",
        "matches": [
          "*://*.oirsa.org/*"
        ]
      }
    },
    "interventions": [
      {
        "platforms": [
          "all"
        ],
        "ua_string": [
          "Chrome"
        ]
      }
    ],
    "label": "oirsa.org"
  },
  "1898958": {
    "bugs": {
      "1898958": {
        "issue": "firefox-blocked-completely",
        "matches": [
          "*://app.showit.com/*"
        ]
      }
    },
    "interventions": [
      {
        "platforms": [
          "desktop"
        ],
        "ua_string": [
          "Chrome"
        ]
      }
    ],
    "label": "app.showit.com"
  },
  "1898960": {
    "bugs": {
      "1898960": {
        "issue": "firefox-blocked-completely",
        "matches": [
          "*://hrm.online.comarch.pl/*"
        ]
      }
    },
    "interventions": [
      {
        "platforms": [
          "android"
        ],
        "ua_string": [
          "add_Chrome"
        ]
      }
    ],
    "label": "hrm.online.comarch.pl"
  },
  "1898963": {
    "bugs": {
      "1898963": {
        "issue": "firefox-blocked-completely",
        "matches": [
          "*://england.nhs.attendanywhere.com/*"
        ]
      }
    },
    "interventions": [
      {
        "platforms": [
          "all"
        ],
        "ua_string": [
          "add_Chrome"
        ]
      }
    ],
    "label": "england.nhs.attendanywhere.com"
  },
  "1898970": {
    "bugs": {
      "1898970": {
        "issue": "firefox-blocked-completely",
        "matches": [
          "*://watch.tonton.com.my/*"
        ]
      }
    },
    "interventions": [
      {
        "platforms": [
          "all"
        ],
        "ua_string": [
          "add_Chrome"
        ]
      }
    ],
    "label": "watch.tonton.com.my"
  },
  "1898978": {
    "bugs": {
      "1898978": {
        "issue": "firefox-blocked-completely",
        "matches": [
          "*://gts-pro.iyuno.com/*"
        ]
      }
    },
    "interventions": [
      {
        "platforms": [
          "all"
        ],
        "ua_string": [
          "Chrome"
        ]
      }
    ],
    "label": "gts-pro.iyuno.com"
  },
  "1898983": {
    "bugs": {
      "1898983": {
        "issue": "unsupported-warning",
        "matches": [
          "*://elibrary.ferc.gov/*"
        ]
      }
    },
    "interventions": [
      {
        "content_scripts": {
          "js": [
            "injections/generated/bug1898983-elibrary.ferc.gov.js"
          ]
        },
        "platforms": [
          "all"
        ]
      }
    ],
    "label": "elibrary.ferc.gov"
  },
  "1898988": {
    "bugs": {
      "1898988": {
        "issue": "firefox-blocked-completely",
        "matches": [
          "*://*.prudential.com.hk/*"
        ]
      }
    },
    "interventions": [
      {
        "not_platforms": [
          "linux"
        ],
        "ua_string": [
          "add_Chrome"
        ]
      },
      {
        "platforms": [
          "linux"
        ],
        "ua_string": [
          "add_Chrome",
          "change_OS_to_MacOSX"
        ]
      }
    ],
    "label": "prudential.com.hk"
  },
  "1898989": {
    "bugs": {
      "1898989": {
        "issue": "firefox-blocked-completely",
        "matches": [
          "*://*.mymsc.com/*"
        ]
      }
    },
    "interventions": [
      {
        "platforms": [
          "desktop"
        ],
        "ua_string": [
          "Chrome_with_FxQuantum"
        ]
      }
    ],
    "label": "mymsc.com"
  },
  "1898996": {
    "bugs": {
      "1898996": {
        "issue": "firefox-blocked-completely",
        "matches": [
          "*://*.oculus.com/cast*",
          "*://horizon.meta.com/casting*"
        ]
      }
    },
    "interventions": [
      {
        "content_scripts": {
          "js": [
            "injections/generated/bug1898996-oculus.com_and_meta.com.js"
          ]
        },
        "platforms": [
          "desktop"
        ],
        "ua_string": [
          "Chrome"
        ]
      }
    ],
    "label": "oculus.com and meta.com"
  },
  "1899047": {
    "bugs": {
      "1899047": {
        "issue": "firefox-blocked-completely",
        "matches": [
          "*://enjoy.point.auone.jp/*"
        ]
      }
    },
    "interventions": [
      {
        "platforms": [
          "android"
        ],
        "ua_string": [
          "Chrome"
        ]
      }
    ],
    "label": "enjoy.point.auone.jp"
  },
  "1899049": {
    "bugs": {
      "1899049": {
        "issue": "firefox-blocked-completely",
        "matches": [
          "*://bcbs.pinpointglobal.com/*"
        ]
      }
    },
    "interventions": [
      {
        "platforms": [
          "all"
        ],
        "ua_string": [
          "Chrome_with_FxQuantum"
        ]
      }
    ],
    "label": "bcbs.pinpointglobal.com"
  },
  "1899052": {
    "bugs": {
      "1899052": {
        "issue": "firefox-blocked-completely",
        "matches": [
          "*://watch.indee.tv/*"
        ]
      }
    },
    "interventions": [
      {
        "platforms": [
          "all"
        ],
        "ua_string": [
          "add_Chrome"
        ]
      }
    ],
    "label": "watch.indee.tv"
  },
  "1899053": {
    "bugs": {
      "1899053": {
        "issue": "firefox-blocked-completely",
        "matches": [
          "*://www.free4talk.com/*"
        ]
      }
    },
    "interventions": [
      {
        "content_scripts": {
          "js": [
            "injections/generated/bug1899053-www.free4talk.com.js"
          ]
        },
        "platforms": [
          "android"
        ],
        "ua_string": [
          "add_Chrome"
        ]
      }
    ],
    "label": "www.free4talk.com"
  },
  "1899054": {
    "bugs": {
      "1899054": {
        "issue": "firefox-blocked-completely",
        "matches": [
          "*://www.icorrectproof.com/*"
        ]
      }
    },
    "interventions": [
      {
        "content_scripts": {
          "js": [
            "injections/generated/bug1899054-icorrectproof.com.js"
          ]
        },
        "platforms": [
          "all"
        ],
        "skip_if": [
          "InstallTrigger_undefined"
        ]
      }
    ],
    "label": "icorrectproof.com"
  },
  "1899055": {
    "bugs": {
      "1899055": {
        "issue": "firefox-blocked-completely",
        "matches": [
          "*://www.yourtexasbenefits.com/*"
        ]
      }
    },
    "interventions": [
      {
        "platforms": [
          "android"
        ],
        "ua_string": [
          "Chrome"
        ]
      }
    ],
    "label": "www.yourtexasbenefits.com"
  },
  "1899057": {
    "bugs": {
      "1899057": {
        "issue": "firefox-blocked-completely",
        "matches": [
          "*://*.onvue.com/*"
        ]
      }
    },
    "interventions": [
      {
        "platforms": [
          "all"
        ],
        "ua_string": [
          "add_Chrome"
        ]
      }
    ],
    "label": "onvue.com"
  },
  "1899059": {
    "bugs": {
      "1899059": {
        "issue": "firefox-blocked-completely",
        "matches": [
          "*://*.bankmandiri.co.id/*"
        ]
      }
    },
    "interventions": [
      {
        "platforms": [
          "all"
        ],
        "ua_string": [
          "Chrome"
        ]
      },
      {
        "content_scripts": {
          "js": [
            "injections/generated/bug1899059-bankmandiri.co.id.js"
          ]
        },
        "platforms": [
          "android"
        ]
      }
    ],
    "label": "bankmandiri.co.id"
  },
  "1899060": {
    "bugs": {
      "1899060": {
        "issue": "firefox-blocked-completely",
        "matches": [
          "*://wbte.drcedirect.com/*"
        ]
      }
    },
    "interventions": [
      {
        "platforms": [
          "desktop"
        ],
        "ua_string": [
          "add_Chrome"
        ]
      }
    ],
    "label": "wbte.drcedirect.com"
  },
  "1899061": {
    "bugs": {
      "1899061": {
        "issue": "firefox-blocked-completely",
        "matches": [
          "*://*.admissions.nid.edu/*"
        ]
      }
    },
    "interventions": [
      {
        "platforms": [
          "all"
        ],
        "ua_string": [
          "Chrome"
        ]
      }
    ],
    "label": "admissions.nid.edu"
  },
  "1899063": {
    "bugs": {
      "1899063": {
        "issue": "unsupported-warning",
        "matches": [
          "*://onlinestep.pgc.edu/*"
        ]
      }
    },
    "interventions": [
      {
        "content_scripts": {
          "css": [
            "injections/generated/bug1899063-onlinestep.pgc.edu-hide_browser_notice.css"
          ]
        },
        "platforms": [
          "all"
        ]
      }
    ],
    "label": "onlinestep.pgc.edu"
  },
  "1899066": {
    "bugs": {
      "1899066": {
        "issue": "firefox-blocked-completely",
        "matches": [
          "*://app.bookcreator.com/*"
        ]
      }
    },
    "interventions": [
      {
        "platforms": [
          "all"
        ],
        "ua_string": [
          "Chrome"
        ]
      }
    ],
    "label": "bookcreator.com"
  },
  "1899067": {
    "bugs": {
      "1899067": {
        "issue": "firefox-blocked-completely",
        "matches": [
          "*://game.granbluefantasy.jp/*"
        ]
      }
    },
    "interventions": [
      {
        "platforms": [
          "desktop"
        ],
        "ua_string": [
          "Chrome"
        ]
      }
    ],
    "label": "game.granbluefantasy.jp"
  },
  "1899072": {
    "bugs": {
      "1899072": {
        "issue": "firefox-blocked-completely",
        "matches": [
          "*://passpoint.boingo.com/*"
        ]
      }
    },
    "interventions": [
      {
        "platforms": [
          "android"
        ],
        "ua_string": [
          "Chrome_with_FxQuantum",
          "mimic_Android_Hotspot2_device"
        ]
      },
      {
        "platforms": [
          "linux",
          "mac"
        ],
        "ua_string": [
          "add_Safari"
        ]
      }
    ],
    "label": "passpoint.boingo.com"
  },
  "1899831": {
    "bugs": {
      "1899831": {
        "issue": "broken-meetings",
        "matches": [
          "https://*.zencastr.com/*"
        ]
      }
    },
    "interventions": [
      {
        "content_scripts": {
          "all_frames": true,
          "js": [
            "bug1994562-shim-mstp-mstg-on-window.js"
          ]
        },
        "only_channels": [
          "nightly"
        ],
        "platforms": [
          "all"
        ],
        "ua_string": [
          "Chrome_with_FxQuantum"
        ]
      }
    ],
    "label": "zencastr.com"
  },
  "1899923": {
    "bugs": {
      "1899923": {
        "issue": "firefox-blocked-completely",
        "matches": [
          "*://findmy.tokyo/*"
        ]
      }
    },
    "interventions": [
      {
        "platforms": [
          "android"
        ],
        "ua_string": [
          "add_Chrome"
        ]
      }
    ],
    "label": "findmy.tokyo"
  },
  "1899929": {
    "bugs": {
      "1899929": {
        "issue": "firefox-blocked-completely",
        "matches": [
          "*://selecionases.saude.pe.gov.br/*"
        ]
      }
    },
    "interventions": [
      {
        "platforms": [
          "all"
        ],
        "ua_string": [
          "Chrome"
        ]
      }
    ],
    "label": "selecionases.saude.pe.gov.br"
  },
  "1899930": {
    "bugs": {
      "1899930": {
        "issue": "unsupported-warning",
        "matches": [
          "*://www.africanews.com/*"
        ]
      }
    },
    "interventions": [
      {
        "content_scripts": {
          "css": [
            "injections/generated/bug1899930-africanews.com-hide_browser_notice.css"
          ]
        },
        "platforms": [
          "android"
        ]
      }
    ],
    "label": "africanews.com"
  },
  "1899932": {
    "bugs": {
      "1899932": {
        "issue": "firefox-blocked-completely",
        "matches": [
          "*://ct-tc.apps.cic.gc.ca/*"
        ]
      }
    },
    "interventions": [
      {
        "platforms": [
          "all"
        ],
        "ua_string": [
          "add_Chrome"
        ]
      }
    ],
    "label": "ct-tc.apps.cic.gc.ca"
  },
  "1899945": {
    "bugs": {
      "1899945": {
        "issue": "firefox-blocked-completely",
        "matches": [
          "*://www.nytimes.com/interactive/projects/modern-love/*"
        ]
      }
    },
    "interventions": [
      {
        "platforms": [
          "android"
        ],
        "ua_string": [
          "add_Chrome"
        ]
      }
    ],
    "label": "nytimes.com Modern Love Questions"
  },
  "1902367": {
    "bugs": {
      "1902367": {
        "issue": "unsupported-warning",
        "matches": [
          "*://seller.kuajingmaihuo.com/*"
        ]
      }
    },
    "interventions": [
      {
        "platforms": [
          "all"
        ],
        "ua_string": [
          "add_Chrome"
        ]
      }
    ],
    "label": "seller.kuajingmaihuo.com"
  },
  "1902379": {
    "bugs": {
      "1902379": {
        "issue": "unsupported-warning",
        "matches": [
          "*://adl.edu.tw/*"
        ]
      }
    },
    "interventions": [
      {
        "content_scripts": {
          "js": [
            "injections/generated/bug1902379-adl.edu.tw.js"
          ]
        },
        "platforms": [
          "all"
        ]
      }
    ],
    "label": "adl.edu.tw"
  },
  "1902382": {
    "bugs": {
      "1902382": {
        "issue": "firefox-blocked-completely",
        "matches": [
          "*://flash.puffin.com/store/*"
        ]
      }
    },
    "interventions": [
      {
        "platforms": [
          "all"
        ],
        "ua_string": [
          "add_Chrome"
        ]
      }
    ],
    "label": "flash.puffin.com"
  },
  "1902385": {
    "bugs": {
      "1902385": {
        "issue": "unsupported-warning",
        "matches": [
          "*://www.bithumb.com/*"
        ]
      }
    },
    "interventions": [
      {
        "content_scripts": {
          "css": [
            "injections/generated/bug1902385-bithumb.com-hide_browser_notice.css"
          ]
        },
        "platforms": [
          "desktop"
        ]
      }
    ],
    "label": "bithumb.com"
  },
  "1902388": {
    "bugs": {
      "1902388": {
        "issue": "unsupported-warning",
        "matches": [
          "*://clinic.platomedical.com/login*"
        ]
      }
    },
    "interventions": [
      {
        "content_scripts": {
          "css": [
            "injections/generated/bug1902388-clinic.platomedical.com-hide_browser_notice.css"
          ]
        },
        "platforms": [
          "all"
        ]
      }
    ],
    "label": "clinic.platomedical.com"
  },
  "1902389": {
    "bugs": {
      "1902389": {
        "issue": "unsupported-warning",
        "matches": [
          "*://store.91app.com/*"
        ]
      }
    },
    "interventions": [
      {
        "platforms": [
          "all"
        ],
        "ua_string": [
          "add_Chrome"
        ]
      }
    ],
    "label": "store.91app.com"
  },
  "1902390": {
    "bugs": {
      "1902390": {
        "issue": "unsupported-warning",
        "matches": [
          "*://app.rnova.org/*"
        ]
      }
    },
    "interventions": [
      {
        "platforms": [
          "all"
        ],
        "ua_string": [
          "add_Chrome"
        ]
      }
    ],
    "label": "app.rnova.org"
  },
  "1902396": {
    "bugs": {
      "1902396": {
        "issue": "firefox-blocked-completely",
        "matches": [
          "*://www.clinicaonline.co.il/*"
        ]
      }
    },
    "interventions": [
      {
        "platforms": [
          "all"
        ],
        "ua_string": [
          "Chrome_with_FxQuantum"
        ]
      }
    ],
    "label": "clinicaonline.co.il"
  },
  "1902397": {
    "bugs": {
      "1902397": {
        "issue": "firefox-blocked-completely",
        "matches": [
          "*://www.e-src.net/*"
        ]
      }
    },
    "interventions": [
      {
        "platforms": [
          "all"
        ],
        "ua_string": [
          "Chrome",
          "add_Firefox_as_Gecko"
        ]
      }
    ],
    "label": "e-src.net"
  },
  "1902398": {
    "bugs": {
      "1902398": {
        "issue": "unsupported-warning",
        "matches": [
          "*://cloud-login.sigmacare.com/*"
        ]
      }
    },
    "interventions": [
      {
        "content_scripts": {
          "css": [
            "injections/generated/bug1902398-cloud-login.sigmacare.com-hide_browser_notice.css"
          ]
        },
        "platforms": [
          "all"
        ]
      }
    ],
    "label": "cloud-login.sigmacare.com"
  },
  "1902399": {
    "bugs": {
      "1902399": {
        "issue": "unsupported-warning",
        "matches": [
          "*://recochoku.jp/*"
        ]
      }
    },
    "interventions": [
      {
        "content_scripts": {
          "js": [
            "injections/generated/bug1902399-recochoku.jp.js"
          ]
        },
        "platforms": [
          "all"
        ]
      }
    ],
    "label": "recochoku.jp"
  },
  "1902400": {
    "bugs": {
      "1902400": {
        "issue": "unsupported-warning",
        "matches": [
          "*://sales-crowd.jp/*"
        ]
      }
    },
    "interventions": [
      {
        "platforms": [
          "all"
        ],
        "ua_string": [
          "add_Chrome"
        ]
      }
    ],
    "label": "sales-crowd.jp"
  },
  "1902403": {
    "bugs": {
      "1902403": {
        "issue": "firefox-blocked-completely",
        "matches": [
          "*://musicstore.auone.jp/*"
        ]
      }
    },
    "interventions": [
      {
        "platforms": [
          "all"
        ],
        "ua_string": [
          "Chrome"
        ]
      }
    ],
    "label": "musicstore.auone.jp"
  },
  "1902404": {
    "bugs": {
      "1902404": {
        "issue": "firefox-blocked-completely",
        "matches": [
          "*://pss.perodua.com.my/*"
        ]
      }
    },
    "interventions": [
      {
        "platforms": [
          "all"
        ],
        "ua_string": [
          "add_Chrome"
        ]
      }
    ],
    "label": "pss.perodua.com.my"
  },
  "1902405": {
    "bugs": {
      "1902405": {
        "issue": "unsupported-warning",
        "matches": [
          "*://soffice.11st.co.kr/*"
        ]
      }
    },
    "interventions": [
      {
        "content_scripts": {
          "css": [
            "injections/generated/bug1902405-soffice.11st.co.kr-hide_browser_notice.css"
          ]
        },
        "platforms": [
          "desktop"
        ]
      }
    ],
    "label": "soffice.11st.co.kr"
  },
  "1902406": {
    "bugs": {
      "1902406": {
        "issue": "firefox-blocked-completely",
        "matches": [
          "*://sp.hi.co.kr/*"
        ]
      }
    },
    "interventions": [
      {
        "content_scripts": {
          "js": [
            "injections/generated/bug1902406-sp.hi.co.kr.js"
          ]
        },
        "platforms": [
          "all"
        ]
      }
    ],
    "label": "sp.hi.co.kr"
  },
  "1902407": {
    "bugs": {
      "1902407": {
        "issue": "unsupported-warning",
        "matches": [
          "*://www.sigadoc.mt.gov.br/*"
        ]
      }
    },
    "interventions": [
      {
        "content_scripts": {
          "js": [
            "injections/generated/bug1902407-www.sigadoc.mt.gov.br.js"
          ]
        },
        "platforms": [
          "all"
        ]
      }
    ],
    "label": "www.sigadoc.mt.gov.br"
  },
  "1902408": {
    "bugs": {
      "1902408": {
        "issue": "unsupported-warning",
        "matches": [
          "*://mgr.knowbe.jp/*"
        ]
      }
    },
    "interventions": [
      {
        "platforms": [
          "all"
        ],
        "ua_string": [
          "Chrome_with_FxQuantum"
        ]
      }
    ],
    "label": "mgr.knowbe.jp"
  },
  "1902411": {
    "bugs": {
      "1902411": {
        "issue": "firefox-blocked-completely",
        "matches": [
          "*://agent.foundi.info/*"
        ]
      }
    },
    "interventions": [
      {
        "platforms": [
          "all"
        ],
        "ua_string": [
          "Chrome",
          "add_Firefox_as_Gecko"
        ]
      }
    ],
    "label": "agent.foundi.info"
  },
  "1902412": {
    "bugs": {
      "1902412": {
        "issue": "firefox-blocked-completely",
        "matches": [
          "*://esampark.wondercement.com/*"
        ]
      }
    },
    "interventions": [
      {
        "platforms": [
          "all"
        ],
        "ua_string": [
          "Chrome_with_FxQuantum"
        ]
      }
    ],
    "label": "esampark.wondercement.com"
  },
  "1902413": {
    "bugs": {
      "1902413": {
        "issue": "firefox-blocked-completely",
        "matches": [
          "*://ibanka.seb.lv/*login*"
        ]
      }
    },
    "interventions": [
      {
        "platforms": [
          "all"
        ],
        "ua_string": [
          "add_Chrome"
        ]
      }
    ],
    "label": "ibanka.seb.lv"
  },
  "1902414": {
    "bugs": {
      "1902414": {
        "issue": "unsupported-warning",
        "matches": [
          "*://e.seb.ee/*"
        ]
      }
    },
    "interventions": [
      {
        "platforms": [
          "all"
        ],
        "ua_string": [
          "add_Chrome"
        ]
      }
    ],
    "label": "e.seb.ee"
  },
  "1902415": {
    "bugs": {
      "1902415": {
        "issue": "unsupported-warning",
        "matches": [
          "*://kaigetsu.staysee.jp/*"
        ]
      }
    },
    "interventions": [
      {
        "content_scripts": {
          "js": [
            "injections/generated/bug1902415-kaigetsu.staysee.jp.js"
          ]
        },
        "platforms": [
          "all"
        ]
      }
    ],
    "label": "kaigetsu.staysee.jp"
  },
  "1902416": {
    "bugs": {
      "1902416": {
        "issue": "unsupported-warning",
        "matches": [
          "*://www.acionafacil.com.br/*"
        ]
      }
    },
    "interventions": [
      {
        "content_scripts": {
          "js": [
            "injections/generated/bug1902416-acionafacil.com.br.js"
          ]
        },
        "platforms": [
          "all"
        ]
      }
    ],
    "label": "acionafacil.com.br"
  },
  "1902419": {
    "bugs": {
      "1902419": {
        "issue": "unsupported-warning",
        "matches": [
          "*://www.jamsune.com/*"
        ]
      }
    },
    "interventions": [
      {
        "content_scripts": {
          "all_frames": true,
          "js": [
            "injections/generated/bug1902419-jamsune.com.js"
          ]
        },
        "platforms": [
          "desktop"
        ]
      }
    ],
    "label": "jamsune.com"
  },
  "1902450": {
    "bugs": {
      "1902450": {
        "issue": "firefox-blocked-completely",
        "matches": [
          "*://www.hilokal.com/*"
        ]
      }
    },
    "interventions": [
      {
        "platforms": [
          "desktop"
        ],
        "ua_string": [
          "add_Chrome"
        ]
      }
    ],
    "label": "hilokal.com"
  },
  "1902454": {
    "bugs": {
      "1902454": {
        "issue": "firefox-blocked-completely",
        "matches": [
          "*://onvideo.kuaishou.com/*"
        ]
      }
    },
    "interventions": [
      {
        "platforms": [
          "desktop"
        ],
        "ua_string": [
          "add_Chrome"
        ]
      }
    ],
    "label": "onvideo.kuaishou.com"
  },
  "1902457": {
    "bugs": {
      "1902457": {
        "issue": "firefox-blocked-completely",
        "matches": [
          "*://www.vpropel.in/*"
        ]
      }
    },
    "interventions": [
      {
        "platforms": [
          "all"
        ],
        "ua_string": [
          "add_Chrome"
        ]
      }
    ],
    "label": "www.vpropel.in"
  },
  "1902459": {
    "bugs": {
      "1902459": {
        "issue": "firefox-blocked-completely",
        "matches": [
          "*://*.coupangplay.com/*"
        ]
      }
    },
    "interventions": [
      {
        "platforms": [
          "desktop"
        ],
        "ua_string": [
          "add_Chrome"
        ]
      }
    ],
    "label": "coupangplay.com"
  },
  "1902463": {
    "bugs": {
      "1902463": {
        "issue": "firefox-blocked-completely",
        "matches": [
          "*://stage.metareal.com/*"
        ]
      }
    },
    "interventions": [
      {
        "platforms": [
          "all"
        ],
        "ua_string": [
          "add_Chrome"
        ]
      }
    ],
    "label": "stage.metareal.com"
  },
  "1902464": {
    "bugs": {
      "1902464": {
        "issue": "firefox-blocked-completely",
        "matches": [
          "*://workhub.transcribeme.com/*"
        ]
      }
    },
    "interventions": [
      {
        "platforms": [
          "all"
        ],
        "ua_string": [
          "add_Chrome"
        ]
      }
    ],
    "label": "workhub.transcribeme.com"
  },
  "1902470": {
    "bugs": {
      "1902470": {
        "issue": "firefox-blocked-completely",
        "matches": [
          "https://global.gotomeeting.com/join/*",
          "https://meet.goto.com/*",
          "https://app.goto.com/meeting/*"
        ]
      }
    },
    "interventions": [
      {
        "only_channels": [
          "nightly"
        ],
        "platforms": [
          "desktop"
        ],
        "ua_string": [
          "Chrome"
        ]
      }
    ],
    "label": "goto.com (unblock browser)"
  },
  "1902473": {
    "bugs": {
      "1902473": {
        "issue": "unsupported-warning",
        "matches": [
          "*://gmm.getmoremath.com/*"
        ]
      }
    },
    "interventions": [
      {
        "content_scripts": {
          "js": [
            "injections/generated/bug1902473-gmm.getmoremath.com.js"
          ]
        },
        "platforms": [
          "desktop"
        ]
      }
    ],
    "label": "gmm.getmoremath.com"
  },
  "1902474": {
    "bugs": {
      "1902474": {
        "issue": "firefox-blocked-completely",
        "matches": [
          "*://lg.jio.com/*"
        ]
      }
    },
    "interventions": [
      {
        "platforms": [
          "android"
        ],
        "ua_string": [
          "desktop_not_mobile"
        ]
      }
    ],
    "label": "lg.jio.com"
  },
  "1902478": {
    "bugs": {
      "1902477": {
        "issue": "blocked-content",
        "matches": [
          "*://*.thepersonal.com/*"
        ]
      },
      "1902478": {
        "issue": "blocked-content",
        "matches": [
          "*://*.lapersonnelle.com/*"
        ]
      },
      "1902483": {
        "issue": "blocked-content",
        "matches": [
          "*://*.desjardinsgeneralinsurance.com/*"
        ]
      }
    },
    "interventions": [
      {
        "platforms": [
          "all"
        ],
        "ua_string": [
          "add_Chrome"
        ]
      }
    ],
    "label": "La Personnelle and Desjardins General insurance"
  },
  "1902496": {
    "bugs": {
      "1902496": {
        "issue": "firefox-blocked-completely",
        "matches": [
          "*://be.bim.mx/*"
        ]
      }
    },
    "interventions": [
      {
        "platforms": [
          "all"
        ],
        "ua_string": [
          "Chrome_with_FxQuantum"
        ]
      }
    ],
    "label": "be.bim.mx"
  },
  "1902497": {
    "bugs": {
      "1902497": {
        "issue": "firefox-blocked-completely",
        "matches": [
          "*://englishtest.duolingo.com/*"
        ]
      }
    },
    "interventions": [
      {
        "platforms": [
          "all"
        ],
        "ua_string": [
          "Chrome_with_FxQuantum"
        ]
      }
    ],
    "label": "englishtest.duolingo.com"
  },
  "1902501": {
    "bugs": {
      "1902501": {
        "issue": "firefox-blocked-completely",
        "matches": [
          "*://ads.tiktok.com/*"
        ]
      }
    },
    "interventions": [
      {
        "platforms": [
          "all"
        ],
        "ua_string": [
          "Chrome"
        ]
      }
    ],
    "label": "ads.tiktok.com"
  },
  "1902506": {
    "bugs": {
      "1902506": {
        "issue": "blocked-content",
        "matches": [
          "*://mp3cut.net/*"
        ]
      }
    },
    "interventions": [
      {
        "platforms": [
          "all"
        ],
        "ua_string": [
          "add_Chrome"
        ]
      }
    ],
    "label": "mp3cut.net"
  },
  "1902507_1": {
    "bugs": {
      "1902507": {
        "issue": "broken-meetings",
        "matches": [
          "https://*.riverside.fm/*",
          "https://*.riverside.com/*"
        ]
      }
    },
    "interventions": [
      {
        "content_scripts": {
          "all_frames": true,
          "js": [
            "bug1994562-shim-mstp-mstg-on-window.js",
            "bug1913599-shim-createencodedstreams.js",
            "bug1902507-nofrozenicecandidatepairstats.js",
            "bug1902507-ssrcmsid.js"
          ]
        },
        "only_channels": [
          "nightly"
        ],
        "platforms": []
      }
    ],
    "label": "riverside.com/riverside.fm"
  },
  "1902507_2": {
    "bugs": {
      "1902507": {
        "issue": "broken-meetings",
        "matches": [
          "https://riverside.fm/studio*",
          "https://riverside.com/studio*"
        ]
      }
    },
    "interventions": [
      {
        "only_channels": [
          "nightly"
        ],
        "platforms": [],
        "ua_string": [
          "Safari"
        ]
      }
    ],
    "label": "riverside.com/riverside.fm studio"
  },
  "1902507_3": {
    "bugs": {
      "1902507": {
        "issue": "broken-login",
        "matches": [
          "https://riverside.fm/dashboard*",
          "https://riverside.com/dashboard*",
          "https://test-connectivity.riverside.fm/*"
        ]
      }
    },
    "interventions": [
      {
        "only_channels": [
          "nightly"
        ],
        "platforms": [],
        "ua_string": [
          "Chrome"
        ]
      }
    ],
    "label": "riverside.com/riverside.fm dashboard"
  },
  "1902508": {
    "bugs": {
      "1902508": {
        "issue": "broken-meetings",
        "matches": [
          "https://*.goto.com/*"
        ]
      }
    },
    "interventions": [
      {
        "content_scripts": {
          "all_frames": true,
          "js": [
            "bug1913599-shim-createencodedstreams.js"
          ]
        },
        "only_channels": [
          "nightly"
        ],
        "platforms": [
          "all"
        ]
      }
    ],
    "label": "goto.com (spoof non-standard web API)"
  },
  "1902520": {
    "bugs": {
      "1902520": {
        "issue": "firefox-blocked-completely",
        "matches": [
          "*://www.keisan.nta.go.jp/kyoutu/ky/sm/*"
        ]
      }
    },
    "interventions": [
      {
        "platforms": [
          "mac"
        ],
        "ua_string": [
          "Safari_with_FxQuantum"
        ]
      },
      {
        "content_scripts": {
          "js": [
            "injections/generated/bug1902520-www.keisan.nta.go.jp.js"
          ]
        },
        "platforms": [
          "linux",
          "windows"
        ]
      }
    ],
    "label": "www.keisan.nta.go.jp"
  },
  "1902527": {
    "bugs": {
      "1902527": {
        "issue": "firefox-blocked-completely",
        "matches": [
          "*://app.gather.town/*"
        ]
      }
    },
    "interventions": [
      {
        "platforms": [
          "all"
        ],
        "ua_string": [
          "add_Chrome"
        ]
      }
    ],
    "label": "app.gather.town"
  },
  "1903480": {
    "bugs": {
      "1903480": {
        "issue": "broken-scrolling",
        "matches": [
          "*://ace7.acecombat.jp/*"
        ]
      }
    },
    "interventions": [
      {
        "content_scripts": {
          "js": [
            "injections/generated/bug1903480-ace7.acecombat.jp.js"
          ]
        },
        "platforms": [
          "desktop"
        ]
      }
    ],
    "label": "ace7.acecombat.jp"
  },
  "1903555": {
    "bugs": {
      "1903555": {
        "issue": "broken-videos",
        "matches": [
          "https://www.tiktok.com/*"
        ]
      }
    },
    "interventions": [
      {
        "content_scripts": {
          "js": [
            "bug1903555-tiktok.com-enable-floating-player.js"
          ]
        },
        "platforms": [
          "desktop"
        ]
      }
    ],
    "label": "tiktok.com (enable floating player)"
  },
  "1903659": {
    "bugs": {
      "1903659": {
        "issue": "firefox-blocked-completely",
        "matches": [
          "*://web.telegram.org/a/*"
        ]
      }
    },
    "interventions": [
      {
        "only_channels": [
          "nightly"
        ],
        "platforms": [
          "all"
        ],
        "ua_string": [
          "Chrome_with_FxQuantum"
        ]
      }
    ],
    "label": "web.telegram.org ('A' version)"
  },
  "1904141": {
    "bugs": {
      "1904141": {
        "issue": "broken-meetings",
        "matches": [
          "https://mega.nz/*"
        ]
      }
    },
    "interventions": [
      {
        "content_scripts": {
          "all_frames": true,
          "js": [
            "bug1913599-shim-createencodedstreams.js"
          ]
        },
        "only_channels": [
          "nightly"
        ],
        "platforms": [
          "all"
        ]
      }
    ],
    "label": "mega.nz"
  },
  "1904371": {
    "bugs": {
      "1904371": {
        "issue": "firefox-blocked-completely",
        "matches": [
          "*://viewer-ebook.books.com.tw/*"
        ]
      }
    },
    "interventions": [
      {
        "platforms": [
          "all"
        ],
        "ua_string": [
          "add_Chrome"
        ]
      }
    ],
    "label": "viewer-ebook.books.com.tw"
  },
  "1904411": {
    "bugs": {
      "1904411": {
        "issue": "desktop-layout-not-mobile",
        "matches": [
          "*://*.frankfred.com/*"
        ]
      }
    },
    "interventions": [
      {
        "platforms": [
          "android"
        ],
        "ua_string": [
          "add_Chrome"
        ]
      }
    ],
    "label": "frankfred.com"
  },
  "1904412": {
    "bugs": {
      "1904412": {
        "issue": "blocked-content",
        "matches": [
          "*://steamcommunity.com/chat*"
        ]
      }
    },
    "interventions": [
      {
        "platforms": [
          "desktop"
        ],
        "ua_string": [
          "add_Chrome"
        ]
      }
    ],
    "label": "steamcommunity.com"
  },
  "1904417": {
    "bugs": {
      "1904417": {
        "issue": "firefox-blocked-completely",
        "matches": [
          "https://watch.sling.com/*"
        ]
      }
    },
    "interventions": [
      {
        "platforms": [
          "all"
        ],
        "ua_string": [
          "add_Chrome"
        ]
      }
    ],
    "label": "watch.sling.com"
  },
  "1905069": {
    "bugs": {
      "1905069": {
        "issue": "firefox-blocked-completely",
        "matches": [
          "*://one.geekie.com.br/*"
        ]
      }
    },
    "interventions": [
      {
        "content_scripts": {
          "js": [
            "injections/generated/bug1905069-one.geekie.com.br.js"
          ]
        },
        "platforms": [
          "desktop"
        ]
      }
    ],
    "label": "one.geekie.com.br"
  },
  "1905235": {
    "bugs": {
      "1905235": {
        "issue": "firefox-blocked-completely",
        "matches": [
          "*://atracker.pro/*"
        ]
      }
    },
    "interventions": [
      {
        "platforms": [
          "all"
        ],
        "ua_string": [
          "add_Chrome"
        ]
      }
    ],
    "label": "atracker.pro"
  },
  "1905607": {
    "bugs": {
      "1905607": {
        "issue": "firefox-blocked-completely",
        "matches": [
          "*://10play.com.au/*"
        ]
      }
    },
    "interventions": [
      {
        "platforms": [
          "android"
        ],
        "ua_string": [
          "Chrome",
          "add_Firefox_as_Gecko"
        ]
      }
    ],
    "label": "10play.com.au"
  },
  "1905885": {
    "bugs": {
      "1905885": {
        "issue": "firefox-blocked-completely",
        "matches": [
          "*://playlist-manager.com/*"
        ]
      }
    },
    "interventions": [
      {
        "platforms": [
          "all"
        ],
        "ua_string": [
          "add_Chrome"
        ]
      }
    ],
    "label": "playlist-manager.com"
  },
  "1906630": {
    "bugs": {
      "1906630": {
        "issue": "firefox-blocked-completely",
        "matches": [
          "*://watch.foxtel.com.au/app/*"
        ]
      }
    },
    "interventions": [
      {
        "platforms": [
          "desktop"
        ],
        "ua_string": [
          "add_Chrome"
        ]
      }
    ],
    "label": "watch.foxtel.com.au"
  },
  "1908636": {
    "bugs": {
      "1908636": {
        "issue": "firefox-blocked-completely",
        "matches": [
          "*://xmgl.ccccltd.cn/*"
        ]
      }
    },
    "interventions": [
      {
        "platforms": [
          "all"
        ],
        "ua_string": [
          "add_Chrome"
        ]
      }
    ],
    "label": "xmgl.ccccltd.cn"
  },
  "1910292": {
    "bugs": {
      "1910292": {
        "issue": "broken-images",
        "matches": [
          "*://ssd.skhynix.com/*"
        ]
      }
    },
    "interventions": [
      {
        "content_scripts": {
          "css": [
            "injections/generated/bug1910292-ssd.skhynix.com-fix_image_flickering.css"
          ],
          "user_styles": true
        },
        "min_version": 154,
        "platforms": [
          "all"
        ]
      }
    ],
    "label": "ssd.skhynix.com"
  },
  "1911243": {
    "bugs": {
      "1911243": {
        "issue": "broken-layout",
        "matches": [
          "*://tsu-results.rf.gd/tsu_results/*"
        ]
      }
    },
    "interventions": [
      {
        "content_scripts": {
          "css": [
            "injections/generated/bug1911243-tsu-results.rf.gd-fix-table-headers.css"
          ]
        },
        "platforms": [
          "all"
        ]
      }
    ],
    "label": "tsu-results.rf.gd"
  },
  "1911253": {
    "bugs": {
      "1911253": {
        "issue": "broken-interactive-elements",
        "matches": [
          "*://*.qq.com/*"
        ]
      }
    },
    "interventions": [
      {
        "content_scripts": {
          "all_frames": true,
          "css": [
            "injections/generated/bug1911253-qq.com-unhide-checkboxes.css"
          ]
        },
        "platforms": [
          "desktop"
        ]
      }
    ],
    "label": "qq.com"
  },
  "1912923": {
    "bugs": {
      "1951358": {
        "issue": "firefox-blocked-completely",
        "matches": [
          "*://*.class.com/*"
        ]
      },
      "2028137": {
        "issue": "firefox-blocked-completely",
        "matches": [
          "*://*.blackboard.com/*"
        ]
      },
      "2033777": {
        "issue": "firefox-blocked-completely",
        "matches": [
          "*://*.bbcollab.com/*"
        ]
      }
    },
    "interventions": [
      {
        "content_scripts": {
          "js": [
            "injections/generated/bug1912923-class.com.js"
          ]
        },
        "platforms": [
          "all"
        ],
        "ua_string": [
          "Chrome_with_FxQuantum"
        ]
      }
    ],
    "label": "class.com"
  },
  "1913599": {
    "bugs": {
      "1913599": {
        "issue": "broken-meetings",
        "matches": [
          "https://jan-ivar.github.io/*"
        ]
      }
    },
    "interventions": [
      {
        "content_scripts": {
          "all_frames": true,
          "js": [
            "bug1913599-shim-createencodedstreams.js"
          ]
        },
        "only_channels": [
          "nightly"
        ],
        "platforms": [
          "all"
        ]
      }
    ],
    "label": "createEncodedStreams shim test-page"
  },
  "1913668": {
    "bugs": {
      "1913668": {
        "issue": "firefox-blocked-completely",
        "matches": [
          "*://workbench.researchallofus.org/*"
        ]
      }
    },
    "interventions": [
      {
        "content_scripts": {
          "css": [
            "injections/generated/bug1913668-workbench.researchallofus.org-hide-browser-notice.css"
          ]
        },
        "platforms": [
          "all"
        ]
      }
    ],
    "label": "workbench.researchallofus.org"
  },
  "1913720": {
    "bugs": {
      "1913720": {
        "issue": "firefox-blocked-completely",
        "matches": [
          "https://cotota.app/*",
          "https://h2breeze.com/*",
          "https://is-sets.com/*"
        ]
      }
    },
    "interventions": [
      {
        "platforms": [
          "desktop"
        ],
        "ua_string": [
          "Chrome_with_FxQuantum"
        ]
      }
    ],
    "label": "CitrusLab"
  },
  "1913744": {
    "bugs": {
      "1913744": {
        "issue": "firefox-blocked-completely",
        "matches": [
          "*://confetti.buzz/*"
        ]
      }
    },
    "interventions": [
      {
        "platforms": [
          "all"
        ],
        "ua_string": [
          "Chrome_with_FxQuantum"
        ]
      }
    ],
    "label": "confetti.buzz"
  },
  "1913759": {
    "bugs": {
      "1913759": {
        "issue": "firefox-blocked-completely",
        "matches": [
          "*://eu-trade.naeu.playblackdesert.com/*"
        ]
      }
    },
    "interventions": [
      {
        "platforms": [
          "desktop"
        ],
        "ua_string": [
          "add_Chrome"
        ]
      }
    ],
    "label": "playblackdesert.com"
  },
  "1914327": {
    "bugs": {
      "1914327": {
        "issue": "broken-videos",
        "matches": [
          "*://media.qdnd.vn/*"
        ]
      }
    },
    "interventions": [
      {
        "platforms": [
          "android"
        ],
        "ua_string": [
          "Chrome"
        ]
      }
    ],
    "label": "media.qdnd.vn"
  },
  "1914565": {
    "bugs": {
      "1914565": {
        "issue": "firefox-blocked-completely",
        "matches": [
          "*://myassurity.com/*"
        ]
      }
    },
    "interventions": [
      {
        "platforms": [
          "all"
        ],
        "ua_string": [
          "Chrome"
        ]
      }
    ],
    "label": "myassurity.com"
  },
  "1916900": {
    "bugs": {
      "1916900": {
        "issue": "firefox-blocked-completely",
        "matches": [
          "*://vuemotion.santacasaba.org.br/*"
        ]
      }
    },
    "interventions": [
      {
        "platforms": [
          "android"
        ],
        "ua_string": [
          "add_Chrome"
        ]
      }
    ],
    "label": "vuemotion.santacasaba.org.br"
  },
  "1916920": {
    "bugs": {
      "1916920": {
        "issue": "firefox-blocked-completely",
        "matches": [
          "*://tokbox.com/developer/tools/precall/*"
        ]
      }
    },
    "interventions": [
      {
        "content_scripts": {
          "js": [
            "injections/generated/bug1916920-tokbox.com.js"
          ]
        },
        "platforms": [
          "all"
        ]
      }
    ],
    "label": "tokbox.com"
  },
  "1918604": {
    "bugs": {
      "1918604": {
        "issue": "broken-layout",
        "matches": [
          "*://g1.globo.com/jogos/caca-palavras/*"
        ]
      }
    },
    "interventions": [
      {
        "content_scripts": {
          "css": [
            "injections/generated/bug1918604-g1.globo.com_Caca_Palavras-fix_clipped_buttons.css"
          ]
        },
        "platforms": [
          "all"
        ]
      }
    ],
    "label": "g1.globo.com Ca\u00e7a Palavras"
  },
  "1918995": {
    "bugs": {
      "1918995": {
        "issue": "user-interface-frustration",
        "matches": [
          "*://www.calculator.net/*"
        ]
      }
    },
    "interventions": [
      {
        "content_scripts": {
          "css": [
            "injections/generated/bug1918995-calculator.net-hide-copypaste-ui-for-buttons.css"
          ]
        },
        "platforms": [
          "android"
        ]
      }
    ],
    "label": "calculator.net"
  },
  "1919254": {
    "bugs": {
      "1919254": {
        "issue": "unsupported-warning",
        "matches": [
          "*://www.donorperfect.com/*"
        ]
      }
    },
    "interventions": [
      {
        "content_scripts": {
          "js": [
            "injections/generated/bug1919254-donorperfect.com.js"
          ]
        },
        "platforms": [
          "all"
        ]
      }
    ],
    "label": "donorperfect.com"
  },
  "1919263": {
    "bugs": {
      "1919263": {
        "issue": "broken-layout",
        "matches": [
          "*://www.nbcsports.com/*"
        ]
      }
    },
    "interventions": [
      {
        "content_scripts": {
          "js": [
            "injections/generated/bug1919263-www.nbcsports.com.js"
          ]
        },
        "platforms": [
          "all"
        ]
      }
    ],
    "label": "www.nbcsports.com"
  },
  "1922498": {
    "bugs": {
      "1922498": {
        "issue": "broken-scrolling",
        "matches": [
          "*://www.ilgeniodellapizza.com/*"
        ]
      }
    },
    "interventions": [
      {
        "content_scripts": {
          "js": [
            "injections/generated/bug1922498-ilgeniodellapizza.com.js"
          ]
        },
        "platforms": [
          "desktop"
        ]
      }
    ],
    "label": "ilgeniodellapizza.com"
  },
  "1923656": {
    "bugs": {
      "1923656": {
        "issue": "page-fails-to-load",
        "matches": [
          "*://*.ipmph.com/*"
        ]
      }
    },
    "interventions": [
      {
        "platforms": [
          "all"
        ],
        "ua_string": [
          "add_Chrome"
        ]
      }
    ],
    "label": "ipmph.com"
  },
  "1924334": {
    "bugs": {
      "1924334": {
        "issue": "broken-layout",
        "matches": [
          "*://www.neopets.com/explore.phtml*"
        ]
      }
    },
    "interventions": [
      {
        "content_scripts": {
          "css": [
            "injections/generated/bug1924334-neopets.com-fix_content_width.css"
          ]
        },
        "platforms": [
          "android"
        ]
      }
    ],
    "label": "neopets.com"
  },
  "1924441": {
    "bugs": {
      "1924441": {
        "issue": "firefox-blocked-completely",
        "matches": [
          "*://contractorinduction.colesgroup.com.au/*"
        ]
      }
    },
    "interventions": [
      {
        "platforms": [
          "desktop"
        ],
        "ua_string": [
          "add_Chrome"
        ]
      }
    ],
    "label": "contractorinduction.colesgroup.com.au"
  },
  "1925508": {
    "bugs": {
      "1925508": {
        "issue": "firefox-blocked-completely",
        "matches": [
          "*://developer.apple.com/*"
        ]
      }
    },
    "interventions": [
      {
        "content_scripts": {
          "css": [
            "injections/generated/bug1925508-developer.apple.com-fallback_for_css_zoom.css"
          ]
        },
        "platforms": [
          "android"
        ],
        "pref_check": {
          "layout.css.prefixes.transforms": true
        }
      }
    ],
    "label": "developer.apple.com"
  },
  "1926501": {
    "bugs": {
      "1926501": {
        "issue": "unsupported-warning",
        "matches": [
          "*://iwebv2.thebankersbank.com/*"
        ]
      }
    },
    "interventions": [
      {
        "platforms": [
          "all"
        ],
        "ua_string": [
          "Chrome_with_FxQuantum"
        ]
      }
    ],
    "label": "iwebv2.thebankersbank.com"
  },
  "1926564": {
    "bugs": {
      "1926564": {
        "issue": "firefox-blocked-completely",
        "matches": [
          "*://app.phase.com/*"
        ]
      }
    },
    "interventions": [
      {
        "platforms": [
          "all"
        ],
        "ua_string": [
          "add_Chrome"
        ]
      }
    ],
    "label": "app.phase.com"
  },
  "1928605": {
    "bugs": {
      "1928605": {
        "issue": "broken-map",
        "matches": [
          "*://votermaps.org/*"
        ]
      }
    },
    "interventions": [
      {
        "content_scripts": {
          "css": [
            "injections/generated/bug1928605-votermaps.org-center-map-icons.css"
          ]
        },
        "platforms": [
          "all"
        ]
      }
    ],
    "label": "votermaps.org"
  },
  "1928941": {
    "bugs": {
      "1928941": {
        "issue": "firefox-blocked-completely",
        "matches": [
          "*://oasis.decart.ai/*"
        ]
      }
    },
    "interventions": [
      {
        "content_scripts": {
          "js": [
            "injections/generated/bug1928941-oasis.decart.ai.js"
          ]
        },
        "platforms": [
          "desktop"
        ],
        "ua_string": [
          "Chrome",
          "add_Firefox_as_Gecko"
        ]
      }
    ],
    "label": "oasis.decart.ai"
  },
  "1928945": {
    "bugs": {
      "1928945": {
        "issue": "unsupported-warning",
        "matches": [
          "*://vizzy.io/*"
        ]
      }
    },
    "interventions": [
      {
        "content_scripts": {
          "js": [
            "injections/generated/bug1928945-vizzy.io.js"
          ]
        },
        "platforms": [
          "all"
        ]
      }
    ],
    "label": "vizzy.io"
  },
  "1931538": {
    "bugs": {
      "1931538": {
        "issue": "broken-interactive-elements",
        "matches": [
          "*://www.buzzfeed.com/trendyelephant793/thanksgiving-foods-showdown-quiz*"
        ]
      }
    },
    "interventions": [
      {
        "content_scripts": {
          "css": [
            "injections/generated/bug1931538-buzzfeed.com-card_game_fix.css"
          ]
        },
        "max_version": 140,
        "platforms": [
          "all"
        ]
      }
    ],
    "label": "buzzfeed.com"
  },
  "1933169": {
    "bugs": {
      "1933169": {
        "issue": "firefox-blocked-completely",
        "matches": [
          "*://next.goalplan.com/*"
        ]
      }
    },
    "interventions": [
      {
        "platforms": [
          "desktop"
        ],
        "ua_string": [
          "Chrome",
          "add_Firefox_as_Gecko"
        ]
      }
    ],
    "label": "next.goalplan.com"
  },
  "1933910": {
    "bugs": {
      "1933910": {
        "issue": "unsupported-warning",
        "matches": [
          "*://www.tiktok.com/tiktokstudio*"
        ]
      }
    },
    "interventions": [
      {
        "platforms": [
          "all"
        ],
        "ua_string": [
          "Chrome"
        ]
      }
    ],
    "label": "www.tiktok.com/tiktokstudio"
  },
  "1934189": {
    "bugs": {
      "1934189": {
        "issue": "firefox-blocked-completely",
        "matches": [
          "*://*.fdj.fr/*"
        ]
      }
    },
    "interventions": [
      {
        "platforms": [
          "android"
        ],
        "ua_string": [
          "add_Chrome"
        ]
      }
    ],
    "label": "fdj.fr"
  },
  "1934261": {
    "bugs": {
      "1934261": {
        "issue": "unsupported-warning",
        "matches": [
          "*://console.bloomberg.com/*"
        ]
      }
    },
    "interventions": [
      {
        "content_scripts": {
          "js": [
            "injections/generated/bug1934261-console.bloomberg.com.js"
          ]
        },
        "platforms": [
          "all"
        ]
      }
    ],
    "label": "console.bloomberg.com"
  },
  "1934518": {
    "bugs": {
      "1934518": {
        "issue": "firefox-blocked-completely",
        "matches": [
          "*://app.fullcodemedical.com/Player/*"
        ]
      }
    },
    "interventions": [
      {
        "platforms": [
          "desktop"
        ],
        "ua_string": [
          "add_Chrome"
        ]
      }
    ],
    "label": "app.fullcodemedical.com"
  },
  "1934534": {
    "bugs": {
      "1934534": {
        "issue": "broken-scrolling",
        "matches": [
          "*://*.thnet.gov.cn/*"
        ]
      }
    },
    "interventions": [
      {
        "content_scripts": {
          "js": [
            "injections/generated/bug1934534-thnet.gov.cn.js"
          ]
        },
        "platforms": [
          "desktop"
        ]
      }
    ],
    "label": "thnet.gov.cn"
  },
  "1934567": {
    "bugs": {
      "1934567": {
        "issue": "broken-scrolling",
        "matches": [
          "*://www.port8.fi/bokning/*"
        ]
      }
    },
    "interventions": [
      {
        "content_scripts": {
          "css": [
            "injections/generated/bug1934567-port8.fi-fix_scrolling.css"
          ]
        },
        "platforms": [
          "android"
        ]
      }
    ],
    "label": "port8.fi"
  },
  "1934908": {
    "bugs": {
      "1934908": {
        "issue": "broken-videos",
        "matches": [
          "*://www.cbsnews.com/live/*"
        ]
      }
    },
    "interventions": [
      {
        "content_scripts": {
          "all_frames": true,
          "js": [
            "injections/generated/bug1934908-www.cbsnews.com.js"
          ]
        },
        "platforms": [
          "android"
        ]
      }
    ],
    "label": "www.cbsnews.com"
  },
  "1935598": {
    "bugs": {
      "1935598": {
        "issue": "firefox-blocked-completely",
        "matches": [
          "*://testbook.com/*/lesson/*"
        ]
      }
    },
    "interventions": [
      {
        "platforms": [
          "all"
        ],
        "ua_string": [
          "add_Chrome"
        ]
      }
    ],
    "label": "testbook.com"
  },
  "1936429": {
    "bugs": {
      "1936429": {
        "issue": "extra-scrollbars",
        "matches": [
          "*://www.diadora.com/*"
        ]
      }
    },
    "interventions": [
      {
        "content_scripts": {
          "css": [
            "injections/generated/bug1936429-diadora.com-hide-extra-scrollbars.css"
          ]
        },
        "platforms": [
          "all"
        ]
      }
    ],
    "label": "diadora.com"
  },
  "1939248": {
    "bugs": {
      "1939248": {
        "issue": "broken-interactive-elements",
        "matches": [
          "*://rosasthai.com/*"
        ]
      }
    },
    "interventions": [
      {
        "content_scripts": {
          "js": [
            "injections/generated/bug1939248-rosasthai.com.js"
          ]
        },
        "platforms": [
          "all"
        ]
      }
    ],
    "label": "rosasthai.com"
  },
  "1939697": {
    "bugs": {
      "1939697": {
        "issue": "broken-captcha",
        "matches": [
          "*://www.paypal.com/myaccount/security/*"
        ]
      }
    },
    "interventions": [
      {
        "platforms": [
          "all"
        ],
        "ua_string": [
          "add_Chrome"
        ]
      }
    ],
    "label": "paypal.com"
  },
  "1940173": {
    "bugs": {
      "1940173": {
        "issue": "broken-images",
        "matches": [
          "*://bambulab.com/*"
        ]
      }
    },
    "interventions": [
      {
        "content_scripts": {
          "css": [
            "injections/generated/bug1940173-bambulab.com-fix_image_flickering.css"
          ],
          "user_styles": true
        },
        "min_version": 154,
        "platforms": [
          "all"
        ]
      }
    ],
    "label": "bambulab.com"
  },
  "1942292": {
    "bugs": {
      "1942292": {
        "issue": "extra-scrollbars",
        "matches": [
          "*://www.beterbed.nl/*"
        ]
      }
    },
    "interventions": [
      {
        "content_scripts": {
          "css": [
            "injections/generated/bug1942292-beterbed.nl-hide_extra_scrollbars.css"
          ]
        },
        "max_version": 150,
        "platforms": [
          "desktop"
        ]
      },
      {
        "content_scripts": {
          "css": [
            "injections/generated/bug1942292-beterbed.nl-hide_extra_scrollbars.css"
          ]
        },
        "min_version": 151,
        "platforms": [
          "desktop"
        ],
        "pref_check": {
          "layout.css.fake-webkit-scrollbar.enabled": false
        }
      }
    ],
    "label": "beterbed.nl"
  },
  "1943289": {
    "bugs": {
      "1943289": {
        "issue": "broken-meetings",
        "matches": [
          "https://*.livestorm.co/*"
        ]
      }
    },
    "interventions": [
      {
        "content_scripts": {
          "all_frames": true,
          "js": [
            "bug1994562-shim-mstp-mstg-on-window.js"
          ]
        },
        "only_channels": [
          "nightly"
        ],
        "platforms": [
          "all"
        ]
      }
    ],
    "label": "livestorm.co"
  },
  "1943898": {
    "bugs": {
      "1943898": {
        "issue": "broken-redirect",
        "matches": [
          "*://www.capital.gr/*"
        ]
      }
    },
    "interventions": [
      {
        "content_scripts": {
          "js": [
            "bug1943898-www.capital.gr-suppress-constant-reloading.js"
          ]
        },
        "platforms": [
          "android"
        ]
      }
    ],
    "label": "www.capital.gr"
  },
  "1943987": {
    "bugs": {
      "1943987": {
        "issue": "broken-layout",
        "matches": [
          "*://andisearch.com/*"
        ]
      }
    },
    "interventions": [
      {
        "content_scripts": {
          "css": [
            "injections/generated/bug1943987-andisearch.com-fix-offscreen-elements.css"
          ]
        },
        "platforms": [
          "android"
        ]
      }
    ],
    "label": "andisearch.com"
  },
  "1943993": {
    "bugs": {
      "1943993": {
        "issue": "firefox-blocked-completely",
        "matches": [
          "*://*.arenti.net/*"
        ]
      }
    },
    "interventions": [
      {
        "platforms": [
          "all"
        ],
        "ua_string": [
          "Chrome",
          "add_Firefox_as_Gecko"
        ]
      }
    ],
    "label": "arenti.net"
  },
  "1944039": {
    "bugs": {
      "1944039": {
        "issue": "desktop-layout-not-mobile",
        "matches": [
          "*://*.webcartop.jp/*"
        ]
      }
    },
    "interventions": [
      {
        "platforms": [
          "android"
        ],
        "ua_string": [
          "Chrome"
        ]
      }
    ],
    "label": "webcartop.jp"
  },
  "1944219": {
    "bugs": {
      "1944219": {
        "issue": "firefox-blocked-completely",
        "matches": [
          "*://*.zoom.us/*"
        ]
      }
    },
    "interventions": [
      {
        "only_channels": [
          "nightly"
        ],
        "platforms": [
          "android"
        ],
        "ua_string": [
          "add_Chrome"
        ]
      }
    ],
    "label": "zoom.us"
  },
  "1944312": {
    "bugs": {
      "1944312": {
        "issue": "broken-videos",
        "matches": [
          "*://chzzk.naver.com/*"
        ]
      }
    },
    "interventions": [
      {
        "content_scripts": {
          "js": [
            "injections/generated/bug1944312-chzzk.naver.com.js"
          ]
        },
        "platforms": [
          "desktop"
        ]
      }
    ],
    "label": "chzzk.naver.com"
  },
  "1944518": {
    "bugs": {
      "1911423": {
        "issue": "broken-zooming",
        "matches": [
          "*://app.powerbi.com/view*"
        ]
      },
      "1944518": {
        "issue": "broken-scrolling",
        "matches": [
          "*://app.powerbi.com/view*"
        ]
      }
    },
    "interventions": [
      {
        "content_scripts": {
          "all_frames": true,
          "css": [
            "injections/generated/bug1944518-app.powerbi.com-hide_extra_scrollbars.css"
          ]
        },
        "platforms": [
          "mac"
        ],
        "ua_string": [
          "add_Chrome"
        ]
      },
      {
        "content_scripts": {
          "all_frames": true,
          "js": [
            "injections/generated/bug1944518-app.powerbi.com.js"
          ]
        },
        "platforms": [
          "desktop"
        ]
      }
    ],
    "label": "app.powerbi.com"
  },
  "1944727": {
    "bugs": {
      "1944727": {
        "issue": "broken-layout",
        "matches": [
          "*://*.linkedin.com/*"
        ]
      }
    },
    "interventions": [
      {
        "content_scripts": {
          "css": [
            "injections/generated/bug1944727-linkedin.com-fix-dark-overlay.css"
          ]
        },
        "platforms": [
          "android"
        ],
        "pref_check": {
          "layout.css.webkit-fill-available.enabled": false
        }
      }
    ],
    "label": "linkedin.com"
  },
  "1945019": {
    "bugs": {
      "1945019": {
        "issue": "unsupported-warning",
        "matches": [
          "https://order.mealkeyway.com/*"
        ]
      }
    },
    "interventions": [
      {
        "content_scripts": {
          "js": [
            "injections/generated/bug1945019-order.mealkeyway.com.js"
          ]
        },
        "platforms": [
          "all"
        ]
      }
    ],
    "label": "order.mealkeyway.com"
  },
  "1945438": {
    "bugs": {
      "1945438": {
        "issue": "extra-scrollbars",
        "matches": [
          "*://www.tiktok.com/*"
        ]
      }
    },
    "interventions": [
      {
        "content_scripts": {
          "css": [
            "injections/generated/bug1945438-tiktok.com_extra_scrollbars-hide-extra-scrollbars.css"
          ]
        },
        "max_version": 150,
        "platforms": [
          "desktop"
        ]
      },
      {
        "content_scripts": {
          "css": [
            "injections/generated/bug1945438-tiktok.com_extra_scrollbars-hide-extra-scrollbars.css"
          ]
        },
        "min_version": 151,
        "platforms": [
          "desktop"
        ],
        "pref_check": {
          "layout.css.fake-webkit-scrollbar.enabled": false
        }
      }
    ],
    "label": "tiktok.com (extra scrollbars)"
  },
  "1945561": {
    "bugs": {
      "1945561": {
        "issue": "firefox-blocked-completely",
        "matches": [
          "*://*.webex.com/*"
        ]
      }
    },
    "interventions": [
      {
        "platforms": [
          "android"
        ],
        "ua_string": [
          "Chrome"
        ]
      }
    ],
    "label": "webex.com"
  },
  "1946409": {
    "bugs": {
      "1946409": {
        "issue": "broken-layout",
        "matches": [
          "*://www.lush.com/*"
        ]
      }
    },
    "interventions": [
      {
        "content_scripts": {
          "css": [
            "injections/generated/bug1946409-www.lush.com-fix_cookie_banner.css"
          ]
        },
        "platforms": [
          "android"
        ]
      }
    ],
    "label": "www.lush.com"
  },
  "1946443": {
    "bugs": {
      "1946443": {
        "issue": "broken-layout",
        "matches": [
          "*://www.aliexpress.com/*"
        ]
      }
    },
    "interventions": [
      {
        "platforms": [
          "android"
        ],
        "ua_string": [
          "Chrome",
          "add_Firefox_as_Gecko"
        ]
      }
    ],
    "label": "aliexpress.com bundle deals pages"
  },
  "1947105": {
    "bugs": {
      "1947105": {
        "issue": "broken-layout",
        "matches": [
          "*://*.pexels.com/photo/*"
        ]
      }
    },
    "interventions": [
      {
        "content_scripts": {
          "css": [
            "injections/generated/bug1947105-pexels.com-nudge_thanks_popup_onscreen.css"
          ]
        },
        "platforms": [
          "all"
        ]
      }
    ],
    "label": "pexels.com"
  },
  "1947979": {
    "bugs": {
      "1947979": {
        "issue": "extra-scrollbars",
        "matches": [
          "*://www.shazam.com/song/*"
        ]
      }
    },
    "interventions": [
      {
        "content_scripts": {
          "css": [
            "injections/generated/bug1947979-www.shazam.com-hide_extra_scrollbars.css"
          ]
        },
        "max_version": 150,
        "platforms": [
          "desktop"
        ]
      },
      {
        "content_scripts": {
          "css": [
            "injections/generated/bug1947979-www.shazam.com-hide_extra_scrollbars.css"
          ]
        },
        "min_version": 151,
        "platforms": [
          "desktop"
        ],
        "pref_check": {
          "layout.css.fake-webkit-scrollbar.enabled": false
        }
      }
    ],
    "label": "www.shazam.com"
  },
  "1949466": {
    "bugs": {
      "1949466": {
        "issue": "broken-interactive-elements",
        "matches": [
          "*://lapalabradeldia.com/*"
        ]
      }
    },
    "interventions": [
      {
        "content_scripts": {
          "css": [
            "injections/generated/bug1949466-lapalabradeldia.com-fix-vanishing-letters.css"
          ]
        },
        "platforms": [
          "desktop"
        ]
      }
    ],
    "label": "lapalabradeldia.com"
  },
  "1950053": {
    "bugs": {
      "1950053": {
        "issue": "extra-scrollbars",
        "matches": [
          "*://omegleapp.me/chat*"
        ]
      }
    },
    "interventions": [
      {
        "content_scripts": {
          "css": [
            "injections/generated/bug1950053-omegleapp.me-fix_scrollbars.css"
          ]
        },
        "platforms": [
          "desktop"
        ]
      }
    ],
    "label": "omegleapp.me"
  },
  "1950100": {
    "bugs": {
      "1950100": {
        "issue": "firefox-blocked-completely",
        "matches": [
          "*://*.aylak.com/*"
        ]
      }
    },
    "interventions": [
      {
        "platforms": [
          "all"
        ],
        "ua_string": [
          "add_Chrome"
        ]
      }
    ],
    "label": "aylak.com"
  },
  "1950282": {
    "bugs": {
      "1950282": {
        "issue": "firefox-blocked-completely",
        "matches": [
          "*://*.formula1.com/*"
        ]
      },
      "2026464": {
        "exclude_matches": [
          "*://f1store.formula1.com/*"
        ],
        "issue": "firefox-blocked-completely"
      }
    },
    "interventions": [
      {
        "content_scripts": {
          "js": [
            "injections/generated/bug1950282-f1tv.formula1.com.js"
          ]
        },
        "platforms": [
          "all"
        ],
        "ua_string": [
          "Chrome"
        ]
      },
      {
        "content_scripts": {
          "js": [
            "injections/generated/bug1950282-f1tv.formula1.com-1.js"
          ]
        },
        "platforms": [
          "linux"
        ]
      }
    ],
    "label": "f1tv.formula1.com"
  },
  "1950807": {
    "bugs": {
      "1950807": {
        "issue": "firefox-blocked-completely",
        "matches": [
          "*://sus.softadmin.se/*"
        ]
      }
    },
    "interventions": [
      {
        "platforms": [
          "all"
        ],
        "ua_string": [
          "Chrome",
          "add_Firefox_as_Gecko"
        ]
      }
    ],
    "label": "sus.softadmin.se"
  },
  "1951055": {
    "bugs": {
      "1951055": {
        "issue": "unsupported-warning",
        "matches": [
          "*://*.calcoastcu.org/*"
        ]
      }
    },
    "interventions": [
      {
        "content_scripts": {
          "css": [
            "injections/generated/bug1951055-calcoastcu.org-hide_browser_notice.css"
          ]
        },
        "platforms": [
          "linux"
        ]
      }
    ],
    "label": "calcoastcu.org"
  },
  "1951675": {
    "bugs": {
      "1951675": {
        "issue": "firefox-blocked-completely",
        "matches": [
          "*://byod.airindia.com/*"
        ]
      }
    },
    "interventions": [
      {
        "platforms": [
          "all"
        ],
        "ua_string": [
          "Chrome"
        ]
      }
    ],
    "label": "byod.airindia.com"
  },
  "1953077": {
    "bugs": {
      "1953077": {
        "issue": "broken-layout",
        "matches": [
          "*://*.nintendo.com/*"
        ]
      }
    },
    "interventions": [
      {
        "content_scripts": {
          "css": [
            "injections/generated/bug1953077-Nintendo_movie_guidebook-fix_blank_movie_guidebook.css"
          ]
        },
        "platforms": [
          "all"
        ]
      }
    ],
    "label": "Nintendo movie guidebook"
  },
  "1953091": {
    "bugs": {
      "1953091": {
        "issue": "firefox-blocked-completely",
        "matches": [
          "*://slc-ut-us.avolvecloud.com/*"
        ]
      }
    },
    "interventions": [
      {
        "platforms": [
          "all"
        ],
        "ua_string": [
          "add_Chrome"
        ]
      }
    ],
    "label": "slc-ut-us.avolvecloud.com"
  },
  "1954002": {
    "bugs": {
      "1954002": {
        "issue": "firefox-blocked-completely",
        "matches": [
          "*://*.advancedmd.com/*"
        ]
      }
    },
    "interventions": [
      {
        "content_scripts": {
          "js": [
            "injections/generated/bug1954002-advancedmd.com.js"
          ]
        },
        "platforms": [
          "all"
        ],
        "ua_string": [
          "add_Chrome"
        ]
      }
    ],
    "label": "advancedmd.com"
  },
  "1954144": {
    "bugs": {
      "1954144": {
        "issue": "extra-scrollbars",
        "matches": [
          "*://*.td.com/*"
        ]
      }
    },
    "interventions": [
      {
        "content_scripts": {
          "css": [
            "injections/generated/bug1954144-td.com-fix_scrollbars.css"
          ]
        },
        "platforms": [
          "desktop"
        ]
      }
    ],
    "label": "td.com"
  },
  "1954427": {
    "bugs": {
      "1954427": {
        "issue": "desktop-layout-not-mobile",
        "matches": [
          "*://eolno.nokas.com/*"
        ]
      }
    },
    "interventions": [
      {
        "platforms": [
          "android"
        ],
        "ua_string": [
          "Chrome_with_FxQuantum"
        ]
      }
    ],
    "label": "eolno.nokas.com"
  },
  "1954533": {
    "bugs": {
      "1954533": {
        "issue": "page-fails-to-load",
        "matches": [
          "*://*.copaair.com/*"
        ]
      }
    },
    "interventions": [
      {
        "alter_request_headers": [
          {
            "headers": [
              "TE"
            ],
            "replacement": "moz_no_te_trailers"
          }
        ],
        "min_version": 141,
        "platforms": [
          "all"
        ]
      }
    ],
    "label": "copaair.com"
  },
  "1954921": {
    "bugs": {
      "1954921": {
        "issue": "unsupported-warning",
        "matches": [
          "*://dood.al/pinktrombone/*"
        ]
      }
    },
    "interventions": [
      {
        "content_scripts": {
          "js": [
            "injections/generated/bug1954921-dood.al.js"
          ]
        },
        "platforms": [
          "all"
        ]
      }
    ],
    "label": "dood.al"
  },
  "1955529": {
    "bugs": {
      "1955529": {
        "issue": "firefox-blocked-completely",
        "matches": [
          "*://kancelaria.kros.sk/*"
        ]
      }
    },
    "interventions": [
      {
        "platforms": [
          "android"
        ],
        "ua_string": [
          "Chrome_with_FxQuantum"
        ]
      }
    ],
    "label": "kancelaria.kros.sk"
  },
  "1955932": {
    "bugs": {
      "1955932": {
        "issue": "broken-scrolling",
        "matches": [
          "*://www.coopvoce.it/portale/ricarica.html*"
        ]
      }
    },
    "interventions": [
      {
        "content_scripts": {
          "css": [
            "injections/generated/bug1955932-coopvoce.it-fix_broken_radio_buttons.css"
          ]
        },
        "platforms": [
          "all"
        ]
      }
    ],
    "label": "coopvoce.it"
  },
  "1956165": {
    "bugs": {
      "1956165": {
        "issue": "broken-videos",
        "matches": [
          "*://m.youtube.com/*"
        ]
      }
    },
    "interventions": [
      {
        "content_scripts": {
          "js": [
            "bug1956165-www.youtube.com-picture-in-picture-fix.js"
          ]
        },
        "platforms": [
          "android"
        ]
      }
    ],
    "label": "m.youtube.com picture-in-picture fix"
  },
  "1956760": {
    "bugs": {
      "1956760": {
        "issue": "broken-interactive-elements",
        "matches": [
          "*://sandboxels.r74n.com/*",
          "*://neal.fun/sandboxels/*"
        ]
      }
    },
    "interventions": [
      {
        "content_scripts": {
          "js": [
            "bug1956760-sandboxels.r74n.com-enable-glow-mod.js"
          ]
        },
        "platforms": [
          "all"
        ]
      }
    ],
    "label": "sandboxels.r74n.com"
  },
  "1957887": {
    "bugs": {
      "1957887": {
        "issue": "unsupported-warning",
        "matches": [
          "*://midi.city/*"
        ]
      }
    },
    "interventions": [
      {
        "platforms": [
          "all"
        ],
        "ua_string": [
          "add_Chrome"
        ]
      }
    ],
    "label": "midi.city"
  },
  "1959444": {
    "bugs": {
      "1959444": {
        "issue": "incorrect-viewport-dimensions",
        "matches": [
          "*://m.modanisa.com/*"
        ]
      }
    },
    "interventions": [
      {
        "platforms": [
          "android"
        ],
        "ua_string": [
          "change_Firefox_to_FireFox"
        ]
      }
    ],
    "label": "m.modanisa.com"
  },
  "1959598": {
    "bugs": {
      "1959598": {
        "issue": "broken-scrolling",
        "matches": [
          "*://www.signal-tech.com/*"
        ]
      }
    },
    "interventions": [
      {
        "content_scripts": {
          "js": [
            "injections/generated/bug1959598-signal-tech.com.js"
          ]
        },
        "platforms": [
          "desktop"
        ]
      }
    ],
    "label": "signal-tech.com"
  },
  "1962587": {
    "bugs": {
      "1962587": {
        "issue": "firefox-blocked-completely",
        "matches": [
          "*://virtualvisit.telushealth.com/*"
        ]
      }
    },
    "interventions": [
      {
        "platforms": [
          "android"
        ],
        "ua_string": [
          "Chrome_with_FxQuantum"
        ]
      }
    ],
    "label": "virtualvisit.telushealth.com"
  },
  "1962644": {
    "bugs": {
      "1962644": {
        "issue": "broken-layout",
        "matches": [
          "*://www.coles.com.au/catalogues/view*"
        ]
      }
    },
    "interventions": [
      {
        "platforms": [
          "android"
        ],
        "ua_string": [
          "Chrome",
          "add_Firefox_as_Gecko"
        ]
      }
    ],
    "label": "www.coles.com.au"
  },
  "1962654": {
    "bugs": {
      "1962654": {
        "issue": "firefox-blocked-completely",
        "matches": [
          "*://go.idnow.de/*"
        ]
      }
    },
    "interventions": [
      {
        "platforms": [
          "linux"
        ],
        "ua_string": [
          "change_OS_to_Windows"
        ]
      }
    ],
    "label": "go.idnow.de"
  },
  "1963270": {
    "bugs": {
      "1963270": {
        "issue": "blocked-content",
        "matches": [
          "*://app.kosmi.io/*"
        ]
      }
    },
    "interventions": [
      {
        "content_scripts": {
          "js": [
            "injections/generated/bug1963270-app.kosmi.io.js"
          ]
        },
        "max_version": 148,
        "platforms": [
          "all"
        ]
      },
      {
        "content_scripts": {
          "js": [
            "injections/generated/bug1963270-app.kosmi.io.js"
          ]
        },
        "min_version": 149,
        "platforms": [
          "all"
        ],
        "pref_check": {
          "media.captureStream.enabled": false
        }
      }
    ],
    "label": "app.kosmi.io"
  },
  "1964947": {
    "bugs": {
      "1964947": {
        "issue": "desktop-layout-not-mobile",
        "matches": [
          "*://dotnetfiddle.net/*"
        ]
      }
    },
    "interventions": [
      {
        "platforms": [
          "android"
        ],
        "ua_string": [
          "Chrome_with_FxQuantum"
        ]
      }
    ],
    "label": "dotnetfiddle.net"
  },
  "1966330": {
    "bugs": {
      "1966330": {
        "issue": "broken-scrolling",
        "matches": [
          "*://salling.dk/*"
        ]
      }
    },
    "interventions": [
      {
        "content_scripts": {
          "css": [
            "injections/generated/bug1966330-salling.dk-fix_mobile_filter_scrolling.css"
          ]
        },
        "platforms": [
          "all"
        ]
      }
    ],
    "label": "salling.dk"
  },
  "1966377": {
    "bugs": {
      "1966377": {
        "issue": "broken-layout",
        "matches": [
          "*://*.nvidia.com/*"
        ]
      }
    },
    "interventions": [
      {
        "content_scripts": {
          "css": [
            "injections/generated/bug1966377-nvidia.com-fix_overflowing_layout.css"
          ]
        },
        "platforms": [
          "android"
        ]
      }
    ],
    "label": "nvidia.com"
  },
  "1966585": {
    "bugs": {
      "1966585": {
        "issue": "broken-interactive-elements",
        "matches": [
          "*://hiskin.care/*"
        ]
      }
    },
    "interventions": [
      {
        "content_scripts": {
          "css": [
            "injections/generated/bug1966585-hiskin.care-unhide_missing_content.css"
          ]
        },
        "platforms": [
          "all"
        ]
      }
    ],
    "label": "hiskin.care"
  },
  "1968187": {
    "bugs": {
      "1968187": {
        "issue": "firefox-blocked-completely",
        "matches": [
          "*://authface.liquid-auth.com/*"
        ]
      }
    },
    "interventions": [
      {
        "platforms": [
          "android"
        ],
        "ua_string": [
          "add_Chrome"
        ]
      }
    ],
    "label": "authface.liquid-auth.com"
  },
  "1970810": {
    "bugs": {
      "1970810": {
        "issue": "page-fails-to-load",
        "matches": [
          "*://www.camper-van-week-end.fr/*"
        ]
      }
    },
    "interventions": [
      {
        "content_scripts": {
          "js": [
            "injections/generated/bug1970810-camper-van-week-end.fr.js"
          ]
        },
        "platforms": [
          "linux"
        ]
      }
    ],
    "label": "camper-van-week-end.fr"
  },
  "1972511": {
    "bugs": {
      "1972511": {
        "issue": "firefox-blocked-completely",
        "matches": [
          "*://cmyportal.tkc.co.jp/auth/*"
        ]
      }
    },
    "interventions": [
      {
        "platforms": [
          "all"
        ],
        "ua_string": [
          "change_Firefox_to_FireFox"
        ]
      }
    ],
    "label": "cmyportal.tkc.co.jp"
  },
  "1973019": {
    "bugs": {
      "1973019": {
        "issue": "broken-redirect",
        "matches": [
          "*://mitsukoshi.mistore.jp/*"
        ]
      }
    },
    "interventions": [
      {
        "platforms": [
          "android"
        ],
        "ua_string": [
          "Chrome_with_FxQuantum"
        ]
      }
    ],
    "label": "mitsukoshi.mistore.jp"
  },
  "1973976": {
    "bugs": {
      "1973976": {
        "issue": "broken-layout",
        "matches": [
          "*://iweather.gov.vn/*"
        ]
      }
    },
    "interventions": [
      {
        "content_scripts": {
          "all_frames": true,
          "css": [
            "injections/generated/bug1973976-iweather.gov.vn-fix_narrow_interface.css"
          ]
        },
        "platforms": [
          "all"
        ],
        "pref_check": {
          "layout.css.webkit-fill-available.enabled": false
        }
      }
    ],
    "label": "iweather.gov.vn"
  },
  "1975651": {
    "bugs": {
      "1975651": {
        "issue": "firefox-blocked-completely",
        "matches": [
          "*://comic.k-manga.jp/*"
        ]
      }
    },
    "interventions": [
      {
        "content_scripts": {
          "js": [
            "injections/generated/bug1975651-comic.k-manga.jp.js"
          ]
        },
        "platforms": [
          "android"
        ]
      }
    ],
    "label": "comic.k-manga.jp"
  },
  "1975652": {
    "bugs": {
      "1975652": {
        "issue": "desktop-layout-not-mobile",
        "matches": [
          "*://gree.jp/*"
        ]
      }
    },
    "interventions": [
      {
        "platforms": [
          "android"
        ],
        "ua_string": [
          "add_Chrome"
        ]
      }
    ],
    "label": "gree.jp"
  },
  "1975927": {
    "bugs": {
      "1975927": {
        "issue": "desktop-layout-not-mobile",
        "matches": [
          "*://trafficnews.jp/*"
        ]
      }
    },
    "interventions": [
      {
        "platforms": [
          "android"
        ],
        "ua_string": [
          "Chrome_with_FxQuantum"
        ]
      }
    ],
    "label": "trafficnews.jp"
  },
  "1977195": {
    "bugs": {
      "1977195": {
        "issue": "broken-images",
        "matches": [
          "*://www.wattpad.com/*"
        ]
      }
    },
    "interventions": [
      {
        "platforms": [
          "android"
        ],
        "ua_string": [
          "add_Chrome"
        ]
      }
    ],
    "label": "wattpad.com"
  },
  "1977440": {
    "bugs": {
      "1977440": {
        "issue": "broken-images",
        "matches": [
          "*://firesmoke.ca/forecasts/*"
        ]
      }
    },
    "interventions": [
      {
        "content_scripts": {
          "css": [
            "injections/generated/bug1977440-firesmoke.ca-fix_image_flickering.css"
          ],
          "user_styles": true
        },
        "min_version": 154,
        "platforms": [
          "all"
        ]
      }
    ],
    "label": "firesmoke.ca"
  },
  "1978572": {
    "bugs": {
      "1978572": {
        "issue": "broken-interactive-elements",
        "matches": [
          "*://store.renishaw.com/*"
        ]
      }
    },
    "interventions": [
      {
        "content_scripts": {
          "css": [
            "injections/generated/bug1978572-store.renishaw.com-fix_range_sliders.css"
          ]
        },
        "platforms": [
          "all"
        ]
      }
    ],
    "label": "store.renishaw.com"
  },
  "1980129": {
    "bugs": {
      "1980129": {
        "issue": "broken-interactive-elements",
        "matches": [
          "*://app.simplenote.com/*"
        ]
      }
    },
    "interventions": [
      {
        "platforms": [
          "all"
        ],
        "ua_string": [
          "change_Firefox_to_FireFox"
        ]
      }
    ],
    "label": "app.simplenote.com"
  },
  "1980382": {
    "bugs": {
      "1980382": {
        "issue": "broken-interactive-elements",
        "matches": [
          "*://www.fidrec.com.sg/*"
        ]
      }
    },
    "interventions": [
      {
        "content_scripts": {
          "css": [
            "injections/generated/bug1980382-www.fidrec.com.sg-fix_radio_buttons.css"
          ]
        },
        "platforms": [
          "all"
        ]
      }
    ],
    "label": "www.fidrec.com.sg"
  },
  "1980629": {
    "bugs": {
      "1980629": {
        "issue": "firefox-blocked-completely",
        "matches": [
          "*://*.truepicvision.com/*"
        ]
      }
    },
    "interventions": [
      {
        "platforms": [
          "all"
        ],
        "ua_string": [
          "Chrome"
        ]
      }
    ],
    "label": "truepicvision.com"
  },
  "1981995": {
    "bugs": {
      "1981995": {
        "issue": "broken-layout",
        "matches": [
          "*://www.mygeha.com/tpa-ap-web/*"
        ]
      }
    },
    "interventions": [
      {
        "content_scripts": {
          "css": [
            "injections/generated/bug1981995-mygeha.com-fix_location_section_layout.css"
          ]
        },
        "platforms": [
          "desktop"
        ]
      }
    ],
    "label": "mygeha.com"
  },
  "1982295": {
    "bugs": {
      "1982295": {
        "issue": "broken-layout",
        "matches": [
          "*://hall.ssjj.cn/*"
        ]
      }
    },
    "interventions": [
      {
        "content_scripts": {
          "css": [
            "injections/generated/bug1982295-hall.ssjj.cn-fix_layout.css"
          ]
        },
        "platforms": [
          "all"
        ]
      }
    ],
    "label": "hall.ssjj.cn"
  },
  "1982626": {
    "bugs": {
      "1982626": {
        "issue": "firefox-blocked-completely",
        "matches": [
          "*://*.store.sony.jp/*"
        ]
      }
    },
    "interventions": [
      {
        "platforms": [
          "android"
        ],
        "ua_string": [
          "Chrome_with_FxQuantum"
        ]
      }
    ],
    "label": "store.sony.jp"
  },
  "1982880": {
    "bugs": {
      "1982880": {
        "issue": "firefox-blocked-completely",
        "matches": [
          "*://yoshinoya-mini-web.starboss.biz/*"
        ]
      }
    },
    "interventions": [
      {
        "platforms": [
          "android"
        ],
        "ua_string": [
          "add_Chrome"
        ]
      }
    ],
    "label": "yoshinoya-mini-web.starboss.biz"
  },
  "1983538": {
    "bugs": {
      "1983538": {
        "issue": "broken-interactive-elements",
        "matches": [
          "*://incontrol.landrover.com/*"
        ]
      }
    },
    "interventions": [
      {
        "content_scripts": {
          "js": [
            "injections/generated/bug1983538-incontrol.landrover.com.js"
          ]
        },
        "platforms": [
          "all"
        ]
      }
    ],
    "label": "incontrol.landrover.com"
  },
  "1983778": {
    "bugs": {
      "1983778": {
        "issue": "firefox-blocked-completely",
        "matches": [
          "*://daotranslate.com/*"
        ]
      }
    },
    "interventions": [
      {
        "platforms": [
          "all"
        ],
        "ua_string": [
          "change_Firefox_to_FireFox"
        ]
      }
    ],
    "label": "daotranslate.com"
  },
  "1984434": {
    "bugs": {
      "1984434": {
        "issue": "firefox-blocked-completely",
        "matches": [
          "*://www.fxnetworkspressroom.com/*"
        ]
      }
    },
    "interventions": [
      {
        "platforms": [
          "all"
        ],
        "ua_string": [
          "add_Chrome"
        ]
      }
    ],
    "label": "fxnetworkspressroom.com"
  },
  "1986438": {
    "bugs": {
      "1986438": {
        "issue": "unsupported-warning",
        "matches": [
          "*://gamma.app/*"
        ]
      }
    },
    "interventions": [
      {
        "content_scripts": {
          "js": [
            "injections/generated/bug1986438-gamma.app.js"
          ]
        },
        "platforms": [
          "desktop"
        ]
      }
    ],
    "label": "gamma.app"
  },
  "1988133": {
    "bugs": {
      "1988133": {
        "issue": "page-fails-to-load",
        "matches": [
          "*://labs-aws.popcap.com/facebook/bj2/*"
        ]
      }
    },
    "interventions": [
      {
        "platforms": [
          "desktop"
        ],
        "ua_string": [
          "add_Chrome"
        ]
      }
    ],
    "label": "labs-aws.popcap.com/facebook/bj2"
  },
  "1989241": {
    "bugs": {
      "1989241": {
        "issue": "firefox-blocked-completely",
        "matches": [
          "*://*.useinsider.com/*"
        ]
      }
    },
    "interventions": [
      {
        "platforms": [
          "all"
        ],
        "ua_string": [
          "Chrome_with_FxQuantum"
        ]
      }
    ],
    "label": "useinsider.com"
  },
  "1992402": {
    "bugs": {
      "1992402": {
        "issue": "firefox-blocked-completely",
        "matches": [
          "*://*.ehssrisk.com/*"
        ]
      }
    },
    "interventions": [
      {
        "platforms": [
          "all"
        ],
        "ua_string": [
          "add_Chrome"
        ]
      }
    ],
    "label": "ehssrisk.sai360.net"
  },
  "1992699": {
    "bugs": {
      "1992699": {
        "issue": "unsupported-warning",
        "matches": [
          "*://*.feishu.cn/*"
        ]
      }
    },
    "interventions": [
      {
        "content_scripts": {
          "css": [
            "injections/generated/bug1992699-feishu.cn-hide_unsupported_banner.css"
          ],
          "js": [
            "injections/generated/bug1992699-feishu.cn.js"
          ]
        },
        "platforms": [
          "desktop"
        ]
      }
    ],
    "label": "feishu.cn"
  },
  "1993201": {
    "bugs": {
      "1993201": {
        "issue": "firefox-blocked-completely",
        "matches": [
          "*://portal.pilot.ly/*"
        ]
      }
    },
    "interventions": [
      {
        "platforms": [
          "all"
        ],
        "ua_string": [
          "Chrome"
        ]
      }
    ],
    "label": "portal.pilot.ly"
  },
  "1993452": {
    "bugs": {
      "1993452": {
        "issue": "broken-interactive-elements",
        "matches": [
          "*://www.lee.in/*"
        ]
      }
    },
    "interventions": [
      {
        "content_scripts": {
          "css": [
            "injections/generated/bug1993452-www.lee.in-fix_product_image_hover_zoom.css"
          ]
        },
        "platforms": [
          "desktop"
        ]
      }
    ],
    "label": "www.lee.in"
  },
  "1993453": {
    "bugs": {
      "1993453": {
        "issue": "broken-interactive-elements",
        "matches": [
          "*://www.dockers.in/*"
        ]
      }
    },
    "interventions": [
      {
        "content_scripts": {
          "css": [
            "injections/generated/bug1993453-www.dockers.in-fix_product_image_hover_zoom.css"
          ]
        },
        "platforms": [
          "desktop"
        ]
      }
    ],
    "label": "www.dockers.in"
  },
  "1993454": {
    "bugs": {
      "1993454": {
        "issue": "broken-interactive-elements",
        "matches": [
          "*://www.wrangler.in/*"
        ]
      }
    },
    "interventions": [
      {
        "content_scripts": {
          "css": [
            "injections/generated/bug1993454-www.wrangler.in-fix_product_image_hover_zoom.css"
          ]
        },
        "platforms": [
          "desktop"
        ]
      }
    ],
    "label": "www.wrangler.in"
  },
  "1994062": {
    "bugs": {
      "1994062": {
        "issue": "broken-printing",
        "matches": [
          "*://managetrips.jetblue.com/*"
        ]
      }
    },
    "interventions": [
      {
        "content_scripts": {
          "css": [
            "injections/generated/bug1994062-managetrips.jetblue.com-fix_only_one_page_printing.css"
          ]
        },
        "platforms": [
          "all"
        ]
      }
    ],
    "label": "managetrips.jetblue.com"
  },
  "1994562": {
    "bugs": {
      "1994562": {
        "issue": "broken-meetings",
        "matches": [
          "https://jan-ivar.github.io/*"
        ]
      }
    },
    "interventions": [
      {
        "content_scripts": {
          "all_frames": true,
          "js": [
            "bug1994562-shim-mstp-mstg-on-window.js"
          ]
        },
        "only_channels": [
          "nightly"
        ],
        "platforms": [
          "all"
        ]
      }
    ],
    "label": "MSTP+MSTG on window shim test-page"
  },
  "1994704": {
    "bugs": {
      "1994704": {
        "issue": "page-fails-to-load",
        "matches": [
          "*://avlguest.justice.nsw.gov.au/*"
        ]
      }
    },
    "interventions": [
      {
        "content_scripts": {
          "all_frames": true,
          "js": [
            "injections/generated/bug1994704-avlguest.justice.nsw.gov.au.js"
          ]
        },
        "platforms": [
          "desktop"
        ]
      }
    ],
    "label": "avlguest.justice.nsw.gov.au"
  },
  "1995452": {
    "bugs": {
      "1995452": {
        "issue": "extra-scrollbars",
        "matches": [
          "*://polymarket.com/*"
        ]
      }
    },
    "interventions": [
      {
        "content_scripts": {
          "css": [
            "injections/generated/bug1995452-polymarket.com-hide_extra_scrollbars.css"
          ]
        },
        "max_version": 150,
        "platforms": [
          "desktop"
        ]
      },
      {
        "content_scripts": {
          "css": [
            "injections/generated/bug1995452-polymarket.com-hide_extra_scrollbars.css"
          ]
        },
        "min_version": 151,
        "platforms": [
          "desktop"
        ],
        "pref_check": {
          "layout.css.fake-webkit-scrollbar.enabled": false
        }
      }
    ],
    "label": "polymarket.com"
  },
  "1996137": {
    "bugs": {
      "1996137": {
        "issue": "firefox-blocked-completely",
        "matches": [
          "*://*.trip.com/webapp/*"
        ]
      }
    },
    "interventions": [
      {
        "platforms": [
          "android"
        ],
        "ua_string": [
          "Chrome_with_FxQuantum"
        ]
      }
    ],
    "label": "trip.com"
  },
  "1996823": {
    "bugs": {
      "1996823": {
        "issue": "page-fails-to-load",
        "matches": [
          "*://www.rogers.com/bbapp/bbapi.js*",
          "*://www.fido.ca/bbapp/bbapi.js*"
        ]
      }
    },
    "interventions": [
      {
        "platforms": [
          "all"
        ],
        "replace_string_in_request": [
          {
            "find": "window\\.location\\.href = link;",
            "replace": "let url = new URL(window.location.href); url.hash = link; window.location.href = url.href;",
            "urls": [
              "*://www.rogers.com/bbapp/bbapi.js*",
              "*://www.fido.ca/bbapp/bbapi.js*"
            ]
          }
        ]
      }
    ],
    "label": "rogers.com and fido.ca"
  },
  "1997292": {
    "bugs": {
      "1997292": {
        "issue": "unsupported-warning",
        "matches": [
          "*://homebrewery.naturalcrit.com/*"
        ]
      }
    },
    "interventions": [
      {
        "content_scripts": {
          "js": [
            "injections/generated/bug1997292-homebrewery.naturalcrit.com.js"
          ]
        },
        "platforms": [
          "all"
        ]
      }
    ],
    "label": "homebrewery.naturalcrit.com"
  },
  "1997575": {
    "bugs": {
      "1997575": {
        "issue": "user-interface-frustration",
        "matches": [
          "*://www.perplexity.ai/*"
        ]
      }
    },
    "interventions": [
      {
        "content_scripts": {
          "all_frames": true,
          "js": [
            "injections/generated/bug1997575-perplexity.ai.js"
          ]
        },
        "platforms": [
          "android"
        ]
      }
    ],
    "label": "perplexity.ai"
  },
  "1997883": {
    "bugs": {
      "1997883": {
        "issue": "firefox-blocked-completely",
        "matches": [
          "*://pwa.samsungglobalgoals.com/*"
        ]
      }
    },
    "interventions": [
      {
        "platforms": [
          "all"
        ],
        "ua_string": [
          "add_Chrome"
        ]
      }
    ],
    "label": "pwa.samsungglobalgoals.com"
  },
  "1998361": {
    "bugs": {
      "1998361": {
        "issue": "firefox-blocked-completely",
        "matches": [
          "*://*.doctolib.de/*"
        ]
      }
    },
    "interventions": [
      {
        "content_scripts": {
          "css": [
            "injections/generated/bug1998361-doctolib.de-hide_browser_notice.css"
          ]
        },
        "platforms": [
          "android"
        ],
        "ua_string": [
          "Chrome",
          "add_Firefox_as_Gecko"
        ]
      }
    ],
    "label": "doctolib.de"
  },
  "1999198": {
    "bugs": {
      "1999198": {
        "issue": "broken-scrolling",
        "matches": [
          "*://*.anime-bit.ru/*"
        ]
      }
    },
    "interventions": [
      {
        "content_scripts": {
          "js": [
            "bug1999198-anime-bit.ru-fix-broken-scrolling.js"
          ]
        },
        "platforms": [
          "android"
        ]
      }
    ],
    "label": "anime-bit.ru"
  },
  "1999490": {
    "bugs": {
      "1999490": {
        "issue": "firefox-blocked-completely",
        "matches": [
          "*://demo.paw.wolffaud.io/*"
        ]
      }
    },
    "interventions": [
      {
        "content_scripts": {
          "js": [
            "injections/generated/bug1999490-demo.paw.wolffaud.io.js"
          ]
        },
        "platforms": [
          "desktop"
        ]
      }
    ],
    "label": "demo.paw.wolffaud.io"
  },
  "1999770": {
    "bugs": {
      "1999770": {
        "issue": "broken-layout",
        "matches": [
          "*://configuraraparelhos.claro.com.br/*"
        ]
      }
    },
    "interventions": [
      {
        "content_scripts": {
          "css": [
            "injections/generated/bug1999770-configuraraparelhos.claro.com.br-unhide_phone_description.css"
          ]
        },
        "platforms": [
          "desktop"
        ]
      }
    ],
    "label": "configuraraparelhos.claro.com.br"
  },
  "2000529": {
    "bugs": {
      "2000529": {
        "issue": "desktop-layout-not-mobile",
        "matches": [
          "*://top.cafe.daum.net/*"
        ]
      }
    },
    "interventions": [
      {
        "platforms": [
          "android"
        ],
        "ua_string": [
          "Chrome_with_FxQuantum"
        ]
      }
    ],
    "label": "top.cafe.daum.net"
  },
  "2000558": {
    "bugs": {
      "2000558": {
        "issue": "broken-layout",
        "matches": [
          "*://www.jal.co.jp/*"
        ]
      }
    },
    "interventions": [
      {
        "content_scripts": {
          "css": [
            "injections/generated/bug2000558-www.jal.co.jp-fix_table_rendering.css"
          ]
        },
        "platforms": [
          "all"
        ]
      }
    ],
    "label": "www.jal.co.jp"
  },
  "2000604": {
    "bugs": {
      "2000604": {
        "issue": "page-fails-to-load",
        "matches": [
          "https://bam.barrister.com/techportal/*"
        ]
      }
    },
    "interventions": [
      {
        "content_scripts": {
          "js": [
            "bug2000604-bam.barrister.com-firebase-undefined-error-stack.js"
          ]
        },
        "platforms": [
          "all"
        ]
      }
    ],
    "label": "bam.barrister.com"
  },
  "2000906": {
    "bugs": {
      "2000906": {
        "issue": "broken-meetings",
        "matches": [
          "*://teams.cloud.microsoft/*",
          "*://teams.microsoft.com/*",
          "*://teams.live.com/*"
        ]
      }
    },
    "interventions": [
      {
        "content_scripts": {
          "all_frames": true,
          "js": [
            "injections/generated/bug2000906-teams.microsoft.com.js"
          ]
        },
        "platforms": [
          "desktop"
        ]
      }
    ],
    "label": "teams.microsoft.com"
  },
  "2001936": {
    "bugs": {
      "2001936": {
        "issue": "firefox-blocked-completely",
        "matches": [
          "*://*.larksuite.com/*"
        ]
      }
    },
    "interventions": [
      {
        "platforms": [
          "desktop"
        ],
        "ua_string": [
          "Chrome",
          "add_Firefox_as_Gecko"
        ]
      }
    ],
    "label": "larksuite.com"
  },
  "2002012": {
    "bugs": {
      "2002012": {
        "issue": "broken-layout",
        "matches": [
          "*://bbs.colg.cn/*"
        ]
      }
    },
    "interventions": [
      {
        "platforms": [
          "desktop"
        ],
        "ua_string": [
          "Chrome_with_FxQuantum"
        ]
      }
    ],
    "label": "bbs.colg.cn"
  },
  "2003019": {
    "bugs": {
      "2003019": {
        "issue": "broken-layout",
        "matches": [
          "*://www.jw.org/*/library/*"
        ]
      }
    },
    "interventions": [
      {
        "content_scripts": {
          "css": [
            "injections/generated/bug2003019-jw.org-fix_ruby_text_linebreaks.css"
          ]
        },
        "platforms": [
          "all"
        ]
      }
    ],
    "label": "jw.org"
  },
  "2003815": {
    "bugs": {
      "2003815": {
        "issue": "firefox-blocked-completely",
        "matches": [
          "*://crea-tv.jp/*"
        ]
      }
    },
    "interventions": [
      {
        "platforms": [
          "android"
        ],
        "ua_string": [
          {
            "change": "Chrome_with_FxQuantum",
            "version": "142.0.0.0"
          }
        ]
      }
    ],
    "label": "crea-tv.jp"
  },
  "2003826": {
    "bugs": {
      "2003826": {
        "issue": "broken-zooming",
        "matches": [
          "*://tjoy.jp/shinjuku_wald9/reservation/choice_seat"
        ]
      }
    },
    "interventions": [
      {
        "content_scripts": {
          "css": [
            "injections/generated/bug2003826-tjoy.jp-fix_broken_zoom.css"
          ]
        },
        "platforms": [
          "android"
        ]
      }
    ],
    "label": "tjoy.jp"
  },
  "2004025": {
    "bugs": {
      "2004025": {
        "issue": "firefox-blocked-completely",
        "matches": [
          "*://chatbot.weixin.qq.com/webapp/*"
        ]
      }
    },
    "interventions": [
      {
        "platforms": [
          "all"
        ],
        "ua_string": [
          "Chrome_with_FxQuantum"
        ]
      }
    ],
    "label": "chatbot.weixin.qq.com"
  },
  "2004679": {
    "bugs": {
      "2004679": {
        "issue": "firefox-blocked-completely",
        "matches": [
          "*://paybill.com/occourts/*"
        ]
      }
    },
    "interventions": [
      {
        "platforms": [
          "all"
        ],
        "ua_string": [
          "replace_colon_in_rv_with_space"
        ]
      }
    ],
    "label": "paybill.com"
  },
  "2005520": {
    "bugs": {
      "2005520": {
        "issue": "unsupported-warning",
        "matches": [
          "*://portal.adtpulse.com/*"
        ]
      }
    },
    "interventions": [
      {
        "content_scripts": {
          "css": [
            "injections/generated/bug2005520-portal.adtpulse.com-hide_browser_notice.css"
          ]
        },
        "platforms": [
          "all"
        ]
      }
    ],
    "label": "portal.adtpulse.com"
  },
  "2006036": {
    "bugs": {
      "2006036": {
        "issue": "firefox-blocked-completely",
        "matches": [
          "*://fbo.fubon.com/*"
        ]
      }
    },
    "interventions": [
      {
        "content_scripts": {
          "all_frames": true,
          "js": [
            "injections/generated/bug2006036-fbo.fubon.com.js"
          ]
        },
        "not_platforms": [
          "linux"
        ],
        "ua_string": [
          "Chrome_with_FxQuantum"
        ]
      }
    ],
    "label": "fbo.fubon.com"
  },
  "2008579": {
    "bugs": {
      "2008579": {
        "issue": "broken-scrolling",
        "matches": [
          "*://music.youtube.com/*"
        ]
      }
    },
    "interventions": [
      {
        "content_scripts": {
          "css": [
            "injections/generated/bug2008579-music.youtube.com-show_carousel_scrollbars.css"
          ]
        },
        "platforms": [
          "desktop"
        ]
      }
    ],
    "label": "music.youtube.com"
  },
  "2009174": {
    "bugs": {
      "2009174": {
        "issue": "firefox-blocked-completely",
        "matches": [
          "*://otr.oregon.gov/*"
        ]
      }
    },
    "interventions": [
      {
        "platforms": [
          "all"
        ],
        "ua_string": [
          "Chrome_with_FxQuantum"
        ]
      }
    ],
    "label": "otr.oregon.gov"
  },
  "2009187": {
    "bugs": {
      "2009187": {
        "issue": "broken-layout",
        "matches": [
          "*://deadpixeltest.org/fixer*"
        ]
      }
    },
    "interventions": [
      {
        "content_scripts": {
          "css": [
            "injections/generated/bug2009187-deadpixeltest.org-fix_popup_position.css"
          ]
        },
        "platforms": [
          "all"
        ]
      }
    ],
    "label": "deadpixeltest.org"
  },
  "2009358": {
    "bugs": {
      "2009358": {
        "issue": "broken-layout",
        "matches": [
          "*://www.stgguaiba.com.br/versao-mobile*"
        ]
      }
    },
    "interventions": [
      {
        "content_scripts": {
          "css": [
            "injections/generated/bug2009358-stgguaiba.com.br-fix_table_layout.css"
          ]
        },
        "platforms": [
          "all"
        ]
      }
    ],
    "label": "stgguaiba.com.br"
  },
  "2009375": {
    "bugs": {
      "2009375": {
        "issue": "firefox-blocked-completely",
        "matches": [
          "https://hrd.rda.go.kr/ehrd_front/myClass/study/startNavStdContent.do*"
        ]
      }
    },
    "interventions": [
      {
        "platforms": [
          "all"
        ],
        "ua_string": [
          "Chrome_with_FxQuantum"
        ]
      }
    ],
    "label": "hrd.rda.go.kr"
  },
  "2009380": {
    "bugs": {
      "2009380": {
        "issue": "page-fails-to-load",
        "matches": [
          "*://www.circuitdesremparts.com/prochaine-edition/billetterie/*"
        ]
      }
    },
    "interventions": [
      {
        "platforms": [
          "all"
        ],
        "skip_if": [
          "relaxed_name_validation_rules"
        ],
        "ua_string": [
          "add_Chrome"
        ]
      }
    ],
    "label": "circuitdesremparts.com"
  },
  "2009389": {
    "bugs": {
      "2009389": {
        "issue": "broken-layout",
        "matches": [
          "https://anyto.imyfone.com/*"
        ]
      }
    },
    "interventions": [
      {
        "content_scripts": {
          "css": [
            "injections/generated/bug2009389-anyto.imyfone.com-fix_table_of_contents_height.css"
          ]
        },
        "platforms": [
          "android"
        ]
      }
    ],
    "label": "anyto.imyfone.com"
  },
  "2010794": {
    "bugs": {
      "2010794": {
        "blocks": [
          {
            "types": [
              "image"
            ],
            "url": "*://ipn2.paymentus.com/rotp/vatx"
          }
        ],
        "issue": "page-fails-to-load"
      }
    },
    "interventions": [
      {
        "platforms": [
          "all"
        ]
      }
    ],
    "label": "ipn2.paymentus.com"
  },
  "2011819": {
    "bugs": {
      "2011819": {
        "issue": "broken-scrolling",
        "matches": [
          "*://www.ogcrush.ogcrush.com/*"
        ]
      }
    },
    "interventions": [
      {
        "content_scripts": {
          "css": [
            "injections/generated/bug2011819-ogcrush.com-fix_slick_slide_height.css"
          ]
        },
        "max_version": 150,
        "platforms": [
          "all"
        ]
      }
    ],
    "label": "ogcrush.com"
  },
  "2011862": {
    "bugs": {
      "2011862": {
        "issue": "broken-interactive-elements",
        "matches": [
          "*://copilot.zenwork.com/*"
        ]
      }
    },
    "interventions": [
      {
        "content_scripts": {
          "all_frames": true,
          "js": [
            "injections/generated/bug2011862-copilot.zenwork.com.js"
          ]
        },
        "platforms": [
          "all"
        ]
      }
    ],
    "label": "copilot.zenwork.com"
  },
  "2011898": {
    "bugs": {
      "2011898": {
        "issue": "broken-interactive-elements",
        "matches": [
          "*://funds.web.vanguard.com/n/*"
        ]
      }
    },
    "interventions": [
      {
        "content_scripts": {
          "css": [
            "injections/generated/bug2011898-vanguard.com-fix_obscured_inputs.css"
          ]
        },
        "platforms": [
          "all"
        ]
      }
    ],
    "label": "vanguard.com"
  },
  "2012708": {
    "bugs": {
      "2012708": {
        "issue": "broken-layout",
        "matches": [
          "*://myordbok.com/*"
        ]
      }
    },
    "interventions": [
      {
        "content_scripts": {
          "css": [
            "injections/generated/bug2012708-myordbok.com-fix_layout.css"
          ]
        },
        "platforms": [
          "desktop"
        ]
      }
    ],
    "label": "myordbok.com"
  },
  "2012760": {
    "bugs": {
      "2012760": {
        "issue": "firefox-blocked-completely",
        "matches": [
          "*://snowplowmap.a2gov.org/*"
        ]
      }
    },
    "interventions": [
      {
        "content_scripts": {
          "css": [
            "injections/generated/bug2012760-snowplowmap.a2gov.org-fix_ticker_performance.css"
          ]
        },
        "platforms": [
          "all"
        ]
      }
    ],
    "label": "snowplowmap.a2gov.org"
  },
  "2012789": {
    "bugs": {
      "2012789": {
        "issue": "broken-interactive-elements",
        "matches": [
          "*://www.zoopla.co.uk/for-sale/map/*"
        ]
      }
    },
    "interventions": [
      {
        "content_scripts": {
          "js": [
            "injections/generated/bug2012789-zoopla.co.uk.js"
          ]
        },
        "platforms": [
          "desktop"
        ]
      }
    ],
    "label": "zoopla.co.uk"
  },
  "2013906": {
    "bugs": {
      "2013906": {
        "issue": "firefox-blocked-completely",
        "matches": [
          "*://tibi.monconteneur.be/*"
        ]
      }
    },
    "interventions": [
      {
        "platforms": [
          "all"
        ],
        "ua_string": [
          "add_Chrome"
        ]
      }
    ],
    "label": "tibi.be"
  },
  "2014713": {
    "bugs": {
      "2014713": {
        "issue": "broken-interactive-elements",
        "matches": [
          "*://javalab.org/*potential_energy_by_gravity*"
        ]
      }
    },
    "interventions": [
      {
        "platforms": [
          "all"
        ],
        "ua_string": [
          "add_Safari"
        ]
      }
    ],
    "label": "javalab.org"
  },
  "2015406": {
    "bugs": {
      "2015406": {
        "issue": "broken-comments",
        "matches": [
          "https://www.tiktok.com/*"
        ]
      }
    },
    "interventions": [
      {
        "content_scripts": {
          "css": [
            "injections/generated/bug2015406-tiktok.com-fix_reply_button.css"
          ]
        },
        "platforms": [
          "all"
        ]
      }
    ],
    "label": "tiktok.com"
  },
  "2015723": {
    "bugs": {
      "2015723": {
        "issue": "firefox-blocked-completely",
        "matches": [
          "*://app.bchydro.com/*"
        ]
      }
    },
    "interventions": [
      {
        "platforms": [
          "android"
        ],
        "ua_string": [
          "add_Chrome"
        ]
      }
    ],
    "label": "bchydro.com"
  },
  "2016030": {
    "bugs": {
      "2016030": {
        "issue": "broken-layout",
        "matches": [
          "*://prodamus.ru/*"
        ]
      }
    },
    "interventions": [
      {
        "content_scripts": {
          "css": [
            "injections/generated/bug2016030-prodamus.ru-fix_hidden_content.css"
          ]
        },
        "platforms": [
          "all"
        ]
      }
    ],
    "label": "prodamus.ru"
  },
  "2018641": {
    "bugs": {
      "2018641": {
        "issue": "firefox-blocked-completely",
        "matches": [
          "*://cloudplay.jiogames.com/*"
        ]
      }
    },
    "interventions": [
      {
        "platforms": [
          "all"
        ],
        "ua_string": [
          "add_Chrome"
        ]
      }
    ],
    "label": "cloudplay.jiogames.com"
  },
  "2018892": {
    "bugs": {
      "2018892": {
        "issue": "unsupported-warning",
        "matches": [
          "*://demo.museumofpragueai.com/chatbot/*"
        ]
      }
    },
    "interventions": [
      {
        "content_scripts": {
          "css": [
            "injections/generated/bug2018892-museumofpragueai.com-hide_mic_icon.css"
          ],
          "js": [
            "injections/generated/bug2018892-museumofpragueai.com.js"
          ]
        },
        "platforms": [
          "all"
        ],
        "pref_check": {
          "media.webspeech.recognition.enable": false
        }
      }
    ],
    "label": "museumofpragueai.com"
  },
  "2019543": {
    "bugs": {
      "2019543": {
        "issue": "page-fails-to-load",
        "matches": [
          "*://www.showroom-live.com/*"
        ]
      }
    },
    "interventions": [
      {
        "platforms": [
          "desktop"
        ],
        "ua_string": [
          "Chrome_with_FxQuantum"
        ]
      }
    ],
    "label": "showroom-live.com"
  },
  "2019545": {
    "bugs": {
      "2019545": {
        "issue": "desktop-layout-not-mobile",
        "matches": [
          "*://www.gdm.or.jp/*"
        ]
      }
    },
    "interventions": [
      {
        "platforms": [
          "android"
        ],
        "ua_string": [
          "Chrome_with_FxQuantum"
        ]
      }
    ],
    "label": "gdm.or.jp"
  },
  "2020285": {
    "bugs": {
      "2020285": {
        "issue": "page-fails-to-load",
        "matches": [
          "*://www.public.nm.eurocontrol.int/PUBPORTAL/gateway/spec/*"
        ]
      }
    },
    "interventions": [
      {
        "content_scripts": {
          "all_frames": true,
          "js": [
            "injections/generated/bug2020285-Eurocontrol_Network_Operations_Portal.js"
          ],
          "match_origin_as_fallback": true
        },
        "platforms": [
          "all"
        ]
      }
    ],
    "label": "Eurocontrol Network Operations Portal"
  },
  "2020644": {
    "bugs": {
      "2020644": {
        "issue": "broken-layout",
        "matches": [
          "*://catalog.archives.gov/*"
        ]
      }
    },
    "interventions": [
      {
        "content_scripts": {
          "js": [
            "bug2020644-catalog.archives.gov-change-array-sort-behavior.js"
          ]
        },
        "platforms": [
          "all"
        ]
      }
    ],
    "label": "catalog.archives.gov"
  },
  "2021019": {
    "bugs": {
      "2021019": {
        "issue": "broken-layout",
        "matches": [
          "*://rudder.taleez.com/*"
        ]
      }
    },
    "interventions": [
      {
        "content_scripts": {
          "css": [
            "injections/generated/bug2021019-rudder.taleez.com-fix_overlapping_content.css"
          ]
        },
        "platforms": [
          "all"
        ],
        "pref_check": {
          "layout.css.webkit-fill-available.enabled": true
        }
      }
    ],
    "label": "rudder.taleez.com"
  },
  "2021850": {
    "bugs": {
      "2021850": {
        "issue": "broken-interactive-elements",
        "matches": [
          "*://aladhan.com/calendar*"
        ]
      }
    },
    "interventions": [
      {
        "content_scripts": {
          "js": [
            "bug2021850-aladhan.com-unblock-fetch-requests.js"
          ]
        },
        "platforms": [
          "all"
        ]
      }
    ],
    "label": "aladhan.com"
  },
  "2023905": {
    "bugs": {
      "2023905": {
        "issue": "firefox-blocked-completely",
        "matches": [
          "*://clw.westminster.gov.uk/*"
        ]
      }
    },
    "interventions": [
      {
        "platforms": [
          "android"
        ],
        "ua_string": [
          "Chrome_with_FxQuantum"
        ]
      }
    ],
    "label": "clw.westminster.gov.uk"
  },
  "2024684": {
    "bugs": {
      "2024684": {
        "issue": "firefox-blocked-completely",
        "matches": [
          "*://gueval2.digimoolyankan.com/*"
        ]
      }
    },
    "interventions": [
      {
        "platforms": [
          "all"
        ],
        "ua_string": [
          "add_Chrome"
        ]
      }
    ],
    "label": "gueval2.digimoolyankan.com"
  },
  "2025249": {
    "bugs": {
      "2025249": {
        "issue": "firefox-blocked-completely",
        "matches": [
          "*://*.onwingspan.com/*"
        ]
      }
    },
    "interventions": [
      {
        "content_scripts": {
          "css": [
            "injections/generated/bug2025249-infyspringboard.onwingspan.com-hide_browser_notice.css"
          ]
        },
        "platforms": [
          "all"
        ]
      }
    ],
    "label": "infyspringboard.onwingspan.com"
  },
  "2029246": {
    "bugs": {
      "2029246": {
        "issue": "broken-interactive-elements",
        "matches": [
          "*://discord.com/*"
        ]
      }
    },
    "interventions": [
      {
        "content_scripts": {
          "css": [
            "injections/generated/bug2029246-discord.com-fix_scrollbars.css"
          ]
        },
        "min_version": 151,
        "platforms": [
          "desktop"
        ],
        "pref_check": {
          "layout.css.fake-webkit-scrollbar.enabled": true
        }
      }
    ],
    "label": "discord.com"
  },
  "2029349": {
    "bugs": {
      "2029349": {
        "issue": "broken-interactive-elements",
        "matches": [
          "*://form.cellosign.co/*"
        ]
      }
    },
    "interventions": [
      {
        "platforms": [
          "all"
        ],
        "ua_string": [
          "Chrome_with_FxQuantum"
        ]
      }
    ],
    "label": "form.cellosign.co"
  },
  "2029563": {
    "bugs": {
      "2029563": {
        "issue": "desktop-layout-not-mobile",
        "matches": [
          "*://shop.fratellilunardi.it/*"
        ]
      }
    },
    "interventions": [
      {
        "platforms": [
          "android"
        ],
        "ua_string": [
          "Chrome_with_FxQuantum"
        ]
      }
    ],
    "label": "shop.fratellilunardi.it"
  },
  "2031646": {
    "bugs": {
      "2031646": {
        "issue": "unsupported-warning",
        "matches": [
          "https://www.interview.micro1.ai/*"
        ]
      }
    },
    "interventions": [
      {
        "content_scripts": {
          "js": [
            "injections/generated/bug2031646-www.interview.micro1.ai.js"
          ]
        },
        "platforms": [
          "desktop"
        ]
      }
    ],
    "label": "www.interview.micro1.ai"
  },
  "2031974": {
    "bugs": {
      "2031974": {
        "issue": "broken-videos",
        "matches": [
          "*://www.ozon.ru/*"
        ]
      }
    },
    "interventions": [
      {
        "platforms": [
          "android"
        ],
        "ua_string": [
          "Chrome_with_FxQuantum"
        ]
      }
    ],
    "label": "www.ozon.ru"
  },
  "2032348": {
    "bugs": {
      "2032348": {
        "issue": "desktop-layout-not-mobile",
        "matches": [
          "*://www.av-connection.dk/*"
        ]
      }
    },
    "interventions": [
      {
        "platforms": [
          "android"
        ],
        "ua_string": [
          "Chrome_with_FxQuantum"
        ]
      }
    ],
    "label": "www.av-connection.dk"
  },
  "2034355": {
    "bugs": {
      "2034355": {
        "issue": "page-fails-to-load",
        "matches": [
          "*://rok.lilith.com/*"
        ]
      }
    },
    "interventions": [
      {
        "content_scripts": {
          "js": [
            "bug2034355-rok.lilith.com-prevent-blank-page.js"
          ]
        },
        "platforms": [
          "desktop"
        ]
      }
    ],
    "label": "rok.lilith.com"
  },
  "2034409": {
    "bugs": {
      "2034409": {
        "issue": "firefox-blocked-completely",
        "matches": [
          "*://www.wanyiwan.top/*"
        ]
      }
    },
    "interventions": [
      {
        "content_scripts": {
          "js": [
            "injections/generated/bug2034409-www.wanyiwan.top.js"
          ]
        },
        "platforms": [
          "all"
        ]
      }
    ],
    "label": "www.wanyiwan.top"
  },
  "2038076": {
    "bugs": {
      "2038076": {
        "issue": "broken-interactive-elements",
        "matches": [
          "https://alaskawifi.com/*"
        ]
      }
    },
    "interventions": [
      {
        "platforms": [
          "android"
        ],
        "ua_string": [
          "Chrome_with_FxQuantum"
        ]
      }
    ],
    "label": "alaskawifi.com"
  },
  "2038180": {
    "bugs": {
      "2038180": {
        "issue": "unsupported-warning",
        "matches": [
          "*://*.nvidia.com/*",
          "*://*.geforcenow.com/*"
        ]
      }
    },
    "interventions": [
      {
        "content_scripts": {
          "js": [
            "bug2038180-shim-keyboard-lock.js"
          ]
        },
        "platforms": [
          "all"
        ]
      }
    ],
    "label": "geforcenow.com"
  },
  "2038272": {
    "bugs": {
      "2038272": {
        "issue": "broken-layout",
        "matches": [
          "*://www.wowow.co.jp/*"
        ]
      }
    },
    "interventions": [
      {
        "content_scripts": {
          "css": [
            "injections/generated/bug2038272-wowow.co.jp-fix_partly_offscreen_searchbar.css"
          ]
        },
        "platforms": [
          "desktop"
        ]
      }
    ],
    "label": "wowow.co.jp"
  },
  "2039268": {
    "bugs": {
      "2039268": {
        "issue": "unsupported-warning",
        "matches": [
          "*://mms.pinduoduo.com/*"
        ]
      }
    },
    "interventions": [
      {
        "platforms": [
          "all"
        ],
        "ua_string": [
          "add_Chrome"
        ]
      }
    ],
    "label": "mms.pinduoduo.com"
  },
  "2040371": {
    "bugs": {
      "2040371": {
        "issue": "unsupported-warning",
        "matches": [
          "https://keywords.smarthr.jp/*"
        ]
      }
    },
    "interventions": [
      {
        "content_scripts": {
          "css": [
            "injections/generated/bug2040371-keywords.smarthr.jp-hide_browser_notice.css"
          ]
        },
        "platforms": [
          "all"
        ]
      }
    ],
    "label": "keywords.smarthr.jp"
  },
  "2041215": {
    "bugs": {
      "2041215": {
        "issue": "broken-images",
        "matches": [
          "*://www.vitra.com.tr/*"
        ]
      }
    },
    "interventions": [
      {
        "content_scripts": {
          "css": [
            "injections/generated/bug2041215-vitra.com.tr-fix_zero_width_product_images.css"
          ]
        },
        "platforms": [
          "all"
        ]
      }
    ],
    "label": "vitra.com.tr"
  },
  "2042797": {
    "bugs": {
      "2042797": {
        "issue": "firefox-blocked-completely",
        "matches": [
          "*://ftiunpam.com/*"
        ]
      }
    },
    "interventions": [
      {
        "platforms": [
          "all"
        ],
        "ua_string": [
          "Chrome"
        ]
      }
    ],
    "label": "ftiunpam.com"
  },
  "2043670": {
    "bugs": {
      "2043670": {
        "issue": "unsupported-warning",
        "matches": [
          "*://mz-denmark.eu5.alta.avigilon.com/*"
        ]
      }
    },
    "interventions": [
      {
        "platforms": [
          "all"
        ],
        "ua_string": [
          "Chrome_with_FxQuantum"
        ]
      }
    ],
    "label": "alta.avigilon.com"
  },
  "2044279": {
    "bugs": {
      "2044279": {
        "issue": "broken-interactive-elements",
        "matches": [
          "*://*.hallway.ai/*"
        ]
      }
    },
    "interventions": [
      {
        "platforms": [
          "all"
        ],
        "ua_string": [
          "Chrome_with_FxQuantum"
        ]
      }
    ],
    "label": "hallway.ai"
  },
  "2044288": {
    "bugs": {
      "2044288": {
        "issue": "broken-layout",
        "matches": [
          "*://www.kuaishou.com/*"
        ]
      }
    },
    "interventions": [
      {
        "content_scripts": {
          "css": [
            "injections/generated/bug2044288-www.kuaishou.com-fix_missing_video_thumbnails.css"
          ]
        },
        "platforms": [
          "desktop"
        ]
      }
    ],
    "label": "www.kuaishou.com"
  },
  "2044341": {
    "bugs": {
      "2044341": {
        "issue": "firefox-blocked-completely",
        "matches": [
          "*://digital.alinmacapital.com/*"
        ]
      }
    },
    "interventions": [
      {
        "platforms": [
          "all"
        ],
        "ua_string": [
          "add_Chrome"
        ]
      }
    ],
    "label": "digital.alinmacapital.com"
  },
  "2044652": {
    "bugs": {
      "2044652": {
        "issue": "broken-interactive-elements",
        "matches": [
          "*://iqconnect.house.gov/*.aspx*"
        ]
      }
    },
    "interventions": [
      {
        "content_scripts": {
          "js": [
            "bug2044652-iqconnect.house.gov-fix-forms.js"
          ]
        },
        "platforms": [
          "all"
        ]
      }
    ],
    "label": "iqconnect.house.gov"
  },
  "2044729": {
    "bugs": {
      "2044729": {
        "issue": "firefox-blocked-completely",
        "matches": [
          "*://global.playtoa.com/*"
        ]
      }
    },
    "interventions": [
      {
        "platforms": [
          "desktop"
        ],
        "ua_string": [
          "Chrome_with_FxQuantum"
        ]
      }
    ],
    "label": "global.playtoa.com"
  },
  "2045674": {
    "bugs": {
      "2045674": {
        "issue": "broken-interactive-elements",
        "matches": [
          "*://*.quickconnect.to/sharing/*"
        ]
      }
    },
    "interventions": [
      {
        "content_scripts": {
          "js": [
            "injections/generated/bug2045674-quickconnect.to.js"
          ]
        },
        "platforms": [
          "all"
        ]
      }
    ],
    "label": "quickconnect.to"
  },
  "2045679": {
    "bugs": {
      "2045679": {
        "issue": "broken-layout",
        "matches": [
          "*://ebok.citylink.pl/*"
        ]
      }
    },
    "interventions": [
      {
        "platforms": [
          "android"
        ],
        "ua_string": [
          "add_Chrome"
        ]
      }
    ],
    "label": "ebok.citylink.pl"
  },
  "2046741": {
    "bugs": {
      "2046741": {
        "issue": "unsupported-warning",
        "matches": [
          "*://mylabmastering.pearson.com/*",
          "*://login.pearson.com/*"
        ]
      }
    },
    "interventions": [
      {
        "content_scripts": {
          "css": [
            "injections/generated/bug2046741-mylabmastering.pearson.com-hide_unsupported_modal.css"
          ]
        },
        "platforms": [
          "android"
        ]
      }
    ],
    "label": "mylabmastering.pearson.com"
  },
  "2049641": {
    "bugs": {
      "2049641": {
        "issue": "firefox-blocked-completely",
        "matches": [
          "*://las.cnas.org.cn/*"
        ]
      }
    },
    "interventions": [
      {
        "platforms": [
          "all"
        ],
        "ua_string": [
          "Chrome"
        ]
      }
    ],
    "label": "las.cnas.org.cn"
  },
  "2051291": {
    "bugs": {
      "2051291": {
        "issue": "broken-login",
        "matches": [
          "*://customers.extend.com/*"
        ]
      }
    },
    "interventions": [
      {
        "content_scripts": {
          "css": [
            "injections/generated/bug2051291-customers.extend-hide_preloader.css"
          ]
        },
        "platforms": [
          "all"
        ]
      }
    ],
    "label": "customers.extend"
  },
  "2051521": {
    "bugs": {
      "2051521": {
        "issue": "firefox-blocked-completely",
        "matches": [
          "*://nailsolutionplus.firebaseapp.com/*"
        ]
      }
    },
    "interventions": [
      {
        "platforms": [
          "all"
        ],
        "ua_string": [
          "Chrome_with_FxQuantum"
        ]
      }
    ],
    "label": "nailsolutionplus.firebaseapp.com"
  },
  "2052823": {
    "bugs": {
      "2052823": {
        "issue": "firefox-blocked-completely",
        "matches": [
          "*://www.payback.de/*"
        ]
      }
    },
    "interventions": [
      {
        "alter_request_headers": [
          {
            "headers": [
              "Accept"
            ],
            "replacement": "text/html,application/xhtml+xml,application/xml;q=0.9,image/avif,image/webp,image/apng,*/*;q=0.8"
          },
          {
            "headers": [
              "sec-ch-ua"
            ],
            "replacement": "\"Not;A=Brand\";v=\"8\", \"Chromium\";v=\"148\", \"Google Chrome\";v=\"148\""
          },
          {
            "headers": [
              "sec-ch-ua-mobile"
            ],
            "replacement": "?0"
          },
          {
            "headers": [
              "sec-ch-ua-platform"
            ],
            "replacement": "\"Windows\""
          }
        ],
        "platforms": [
          "windows"
        ],
        "ua_string": [
          "Chrome"
        ]
      },
      {
        "alter_request_headers": [
          {
            "headers": [
              "Accept"
            ],
            "replacement": "text/html,application/xhtml+xml,application/xml;q=0.9,image/avif,image/webp,image/apng,*/*;q=0.8"
          },
          {
            "headers": [
              "sec-ch-ua"
            ],
            "replacement": "\"Not;A=Brand\";v=\"8\", \"Chromium\";v=\"148\", \"Google Chrome\";v=\"148\""
          },
          {
            "headers": [
              "sec-ch-ua-mobile"
            ],
            "replacement": "?0"
          },
          {
            "headers": [
              "sec-ch-ua-platform"
            ],
            "replacement": "\"macOS\""
          }
        ],
        "platforms": [
          "mac"
        ],
        "ua_string": [
          "Chrome"
        ]
      },
      {
        "alter_request_headers": [
          {
            "headers": [
              "Accept"
            ],
            "replacement": "text/html,application/xhtml+xml,application/xml;q=0.9,image/avif,image/webp,image/apng,*/*;q=0.8"
          },
          {
            "headers": [
              "sec-ch-ua"
            ],
            "replacement": "\"Not;A=Brand\";v=\"8\", \"Chromium\";v=\"148\", \"Google Chrome\";v=\"148\""
          },
          {
            "headers": [
              "sec-ch-ua-mobile"
            ],
            "replacement": "?0"
          },
          {
            "headers": [
              "sec-ch-ua-platform"
            ],
            "replacement": "\"Linux\""
          }
        ],
        "platforms": [
          "linux"
        ],
        "ua_string": [
          "Chrome"
        ]
      },
      {
        "alter_request_headers": [
          {
            "headers": [
              "Accept"
            ],
            "replacement": "text/html,application/xhtml+xml,application/xml;q=0.9,image/avif,image/webp,image/apng,*/*;q=0.8"
          },
          {
            "headers": [
              "sec-ch-ua"
            ],
            "replacement": "\"Not;A=Brand\";v=\"8\", \"Chromium\";v=\"148\", \"Google Chrome\";v=\"148\""
          },
          {
            "headers": [
              "sec-ch-ua-mobile"
            ],
            "replacement": "?1"
          },
          {
            "headers": [
              "sec-ch-ua-platform"
            ],
            "replacement": "\"Android\""
          }
        ],
        "platforms": [
          "android"
        ],
        "ua_string": [
          "Chrome"
        ]
      }
    ],
    "label": "payback.de"
  },
  "2053077": {
    "bugs": {
      "2053077": {
        "issue": "broken-interactive-elements",
        "matches": [
          "*://www.jobs.abbott/*"
        ]
      }
    },
    "interventions": [
      {
        "content_scripts": {
          "css": [
            "injections/generated/bug2053077-jobs.abbott-restore_otp_inputs.css"
          ]
        },
        "platforms": [
          "desktop"
        ]
      }
    ],
    "label": "jobs.abbott"
  },
  "2056260": {
    "bugs": {
      "2056260": {
        "issue": "firefox-blocked-completely",
        "matches": [
          "*://waimaie.meituan.com/*"
        ]
      }
    },
    "interventions": [
      {
        "platforms": [
          "all"
        ],
        "ua_string": [
          "add_Chrome"
        ]
      }
    ],
    "label": "waimaie.meituan.com"
  },
  "2056920_my.younify.tv": {
    "bugs": {
      "2056920": {
        "issue": "firefox-blocked-completely",
        "matches": [
          "*://my.younify.tv/services/*"
        ]
      }
    },
    "interventions": [
      {
        "platforms": [
          "desktop"
        ],
        "ua_string": [
          "Chrome_with_FxQuantum"
        ]
      }
    ],
    "label": "my.younify.tv"
  },
  "2057149": {
    "bugs": {
      "2057149": {
        "issue": "broken-scrolling",
        "matches": [
          "*://www.patreon.com/*"
        ]
      }
    },
    "interventions": [
      {
        "content_scripts": {
          "js": [
            "injections/generated/bug2057149-patreon.com.js"
          ]
        },
        "platforms": [
          "desktop"
        ]
      }
    ],
    "label": "patreon.com"
  },
  "2057493": {
    "bugs": {
      "2057493": {
        "issue": "firefox-blocked-completely",
        "matches": [
          "*://*.middleboroughpolice.com/*"
        ]
      }
    },
    "interventions": [
      {
        "platforms": [
          "desktop"
        ],
        "ua_string": [
          "Chrome_with_FxQuantum"
        ]
      }
    ],
    "label": "middleboroughpolice.com"
  },
  "2058162": {
    "bugs": {
      "2058162": {
        "issue": "broken-layout",
        "matches": [
          "*://www.the-image-editor.com/image/*"
        ]
      }
    },
    "interventions": [
      {
        "content_scripts": {
          "css": [
            "injections/generated/bug2058162-the-image-editor.com-allow_body_scrollbar.css"
          ]
        },
        "platforms": [
          "desktop"
        ]
      }
    ],
    "label": "the-image-editor.com"
  },
  "2060611": {
    "bugs": {
      "2060611": {
        "issue": "broken-videos",
        "matches": [
          "*://m.youtube.com/*"
        ]
      }
    },
    "interventions": [
      {
        "content_scripts": {
          "isolated": true,
          "js": [
            "bug2060611-youtube.com-background-video-playback.js"
          ]
        },
        "only_channels": [
          "nightly"
        ],
        "platforms": [
          "android"
        ]
      }
    ],
    "label": "youtube.com background video playback"
  },
  "2060760_fwicloud.com": {
    "bugs": {
      "2060760": {
        "issue": "firefox-blocked-completely",
        "matches": [
          "*://fwicloud.com/*"
        ]
      }
    },
    "interventions": [
      {
        "platforms": [
          "all"
        ],
        "ua_string": [
          "Chrome_with_FxQuantum"
        ]
      }
    ],
    "label": "fwicloud.com"
  },
  "2084993": {
    "bugs": {
      "2084993": {
        "issue": "broken-interactive-elements",
        "matches": [
          "*://www.uol.com.br/*"
        ]
      }
    },
    "interventions": [
      {
        "content_scripts": {
          "js": [
            "bug2084993-uol.com.br-fix-volume-slider.js"
          ]
        },
        "platforms": [
          "all"
        ]
      }
    ],
    "label": "uol.com.br"
  },
  "2088638": {
    "bugs": {
      "2088638": {
        "issue": "broken-map",
        "matches": [
          "*://www.weather.gov/srh/*"
        ]
      }
    },
    "interventions": [
      {
        "alter_response_headers": [
          {
            "headers": [
              "referrer-policy"
            ],
            "replacement": "strict-origin-when-cross-origin",
            "types": [
              "main_frame"
            ]
          }
        ],
        "platforms": [
          "all"
        ]
      }
    ],
    "label": "www.weather.gov"
  }
};

try {
  interventions = new Interventions(AVAILABLE_INTERVENTIONS, CUSTOM_FUNCTIONS);
  interventions.bootup();
} catch (e) {
  console.error("Interventions failed to start", e);
  interventions = undefined;
}

try {
  shims = new Shims(AVAILABLE_SHIMS);
} catch (e) {
  console.error("Shims failed to start", e);
  shims = undefined;
}

try {
  const aboutCompatBroker = new AboutCompatBroker({
    interventions,
    shims,
  });
  aboutCompatBroker.bootup();
} catch (e) {
  console.error("about:compat broker failed to start", e);
}

listenForRemoteSettingsUpdates(interventions, shims);
