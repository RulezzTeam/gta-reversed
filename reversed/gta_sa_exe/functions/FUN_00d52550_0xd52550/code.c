/*
 * Decompiled function
 * Entry address: 0xd52550
 * Signature: undefined FUN_00d52550(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00d53240 @ 0xd53240 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: bool | bool
 */

/* WARNING: Instruction at (ram,0x00d525a1) overlaps instruction at (ram,0x00d5259d)
    */

undefined4 FUN_00d52550(undefined4 param_1)

{
  undefined4 in_ECX;
  bool in_OF;
  
  if (in_OF) {
    FUN_00d53240(param_1);
    return in_ECX;
  }
  FUN_00d53240(param_1);
  return in_ECX;
}

