/*
 * Decompiled function
 * Entry address: 0x835bae
 * Signature: char * __ltoa(long _Value, char * _Dest, int _Radix)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00835b46 @ 0x835b46 | (global)
 * TYPE: char * | char
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: long | long
 */

/* Library Function - Single Match
    __ltoa
   
   Library: Visual Studio 2003 Release */

char * __cdecl __ltoa(long _Value,char *_Dest,int _Radix)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if ((_Radix == 10) && (_Value < 0)) {
    uVar1 = 1;
  }
  FUN_00835b46(_Radix,uVar1);
  return _Dest;
}

