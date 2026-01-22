set PKG=Robotfindskitten_winscw.pkg
set SIS=Robotfindskitten_winscw.SIS
set SISX=%SIS%x
makesis %PKG%
signsis %SIS% %SISX% mycert.cer mykey.key

PAUSE