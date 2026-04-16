/*
 * Decompiled function
 * Entry address: 0xd50ad0
 * Signature: undefined FUN_00d50ad0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00d52550 @ 0xd52550 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: bool | bool
 * TYPE: char | char
 */

/* WARNING: Instruction at (ram,0x00d50b2d) overlaps instruction at (ram,0x00d50b29)
    */

undefined4 FUN_00d50ad0(undefined4 param_1)

{
  int in_ECX;
  bool in_ZF;
  char in_SF;
  char in_OF;
  
  if (in_ZF || in_OF != in_SF) {
    FUN_00d52550(*(undefined4 *)(in_ECX + 4));
    return param_1;
  }
  FUN_00d52550(*(undefined4 *)(in_ECX + 4));
  return param_1;
}

