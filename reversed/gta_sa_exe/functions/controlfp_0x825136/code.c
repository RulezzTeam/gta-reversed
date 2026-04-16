/*
 * Decompiled function
 * Entry address: 0x825136
 * Signature: uint __controlfp(uint _NewValue, uint _Mask)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: __control87 @ 0x825104 | (global)
 * TYPE: uint | uint
 */

/* Library Function - Single Match
    __controlfp
   
   Library: Visual Studio 2003 Release */

uint __cdecl __controlfp(uint _NewValue,uint _Mask)

{
  uint uVar1;
  
  uVar1 = __control87(_NewValue,_Mask & 0xfff7ffff);
  return uVar1;
}

