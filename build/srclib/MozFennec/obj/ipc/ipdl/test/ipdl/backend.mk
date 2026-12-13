# THIS FILE WAS AUTOMATICALLY GENERATED. DO NOT EDIT.

DEFINES += -DNDEBUG=1 -DTRIMMED=1
check:: force-run-test0
force-run-test0: /root/.mozbuild/srcdirs/MozFennec-4709b01c29d7/_virtualenvs/build/bin/python
	/root/.mozbuild/srcdirs/MozFennec-4709b01c29d7/_virtualenvs/build/bin/python '$(srcdir)/runtests.py' '$(srcdir)/ok' '$(srcdir)/error' /root/.mozbuild/srcdirs/MozFennec-4709b01c29d7/_virtualenvs/build/bin/python '$(topsrcdir)/ipc/ipdl/ipdl.py' --sync-msg-list '$(srcdir)/sync-messages.ini' --msg-metadata '$(srcdir)/message-metadata.ini' --ok-tests '$(srcdir)/ok/*.ipdl' '$(srcdir)/ok/*.ipdlh' --error-tests '$(srcdir)/error/*.ipdl' '$(srcdir)/error/*.ipdlh'
/root/.mozbuild/srcdirs/MozFennec-4709b01c29d7/_virtualenvs/build/bin/python:
