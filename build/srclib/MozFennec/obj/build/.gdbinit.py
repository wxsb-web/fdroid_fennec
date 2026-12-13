
import os
import sys

sys.path.append(os.path.join('/root/fdroid/build/srclib/MozFennec', 'js', 'src', 'gdb'))
sys.path.append(os.path.join('/root/fdroid/build/srclib/MozFennec', 'python', 'gdbpp'))


import mozilla.autoload
mozilla.autoload.register(gdb.current_objfile())

import mozilla.asmjs
mozilla.asmjs.install()


import gdbpp
