/*
 * Decompiled function
 * Entry address: 0xcc3540
 * Qualified namespace: __crt_strtox
 * Class / struct (namespace): __crt_strtox
 * Signature: uint parse_digit(char param_1)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: uint | uint
 * TYPE: char | char
 */

/* Library Function - Single Match
    unsigned int __cdecl __crt_strtox::parse_digit(char)
   
   Libraries: Visual Studio 2015 Debug, Visual Studio 2017 Debug, Visual Studio 2019 Debug */

uint __cdecl __crt_strtox::parse_digit(char param_1)

{
  uint uVar1;
  
  if ((param_1 < '0') || ('9' < param_1)) {
    if ((param_1 < 'a') || ('f' < param_1)) {
      if ((param_1 < 'A') || ('F' < param_1)) {
        uVar1 = 0xffffffff;
      }
      else {
        uVar1 = (int)param_1 - 0x37;
      }
    }
    else {
      uVar1 = (int)param_1 - 0x57;
    }
  }
  else {
    uVar1 = (int)param_1 - 0x30;
  }
  return uVar1;
}

