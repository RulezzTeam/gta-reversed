/*
 * Decompiled function
 * Entry address: 0x1472fad
 * Signature: char * __itoa(int _Value, char * _Dest, int _Radix)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: xtoa @ 0x1472f6f | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: char * | char
 */

/* Library Function - Single Match
    __itoa
   
   Library: Visual Studio 2003 Release */

char * __cdecl __itoa(int _Value,char *_Dest,int _Radix)

{
  undefined4 uVar1;
  
  if ((_Radix == 10) && (_Value < 0)) {
    uVar1 = 1;
    _Radix = 10;
  }
  else {
    uVar1 = 0;
  }
  xtoa(_Radix,uVar1);
  return _Dest;
}

