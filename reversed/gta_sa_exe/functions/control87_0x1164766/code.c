/*
 * Decompiled function
 * Entry address: 0x1164766
 * Signature: uint __control87(uint _NewValue, uint _Mask)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: __abstract_cw @ 0x1164646 | (global)
 * CALLEE: __hw_cw @ 0x11646d8 | (global)
 * TYPE: uint | uint
 */

/* Library Function - Single Match
    __control87
   
   Library: Visual Studio 2003 Release */

uint __cdecl __control87(uint _NewValue,uint _Mask)

{
  uint uVar1;
  
  uVar1 = __abstract_cw();
  __hw_cw();
  return uVar1 & ~_Mask | _NewValue & _Mask;
}

