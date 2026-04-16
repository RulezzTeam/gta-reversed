/*
 * Decompiled function
 * Entry address: 0xd50ba0
 * Signature: undefined FUN_00d50ba0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00d52550 @ 0xd52550 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: bool | bool
 */

/* WARNING: Instruction at (ram,0x00d50bfd) overlaps instruction at (ram,0x00d50bf9)
    */

undefined4 FUN_00d50ba0(undefined4 param_1)

{
  int in_ECX;
  bool in_OF;
  
  if (!in_OF) {
    FUN_00d52550(*(undefined4 *)(in_ECX + 8));
    return param_1;
  }
  FUN_00d52550(*(undefined4 *)(in_ECX + 8));
  return param_1;
}

