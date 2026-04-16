/*
 * Decompiled function
 * Entry address: 0x12438a0
 * Signature: undefined FUN_012438a0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00e3c910 @ 0xe3c910 | (global)
 * CALLEE: FUN_01243c60 @ 0x1243c60 | (global)
 * CALLEE: FUN_01244610 @ 0x1244610 | (global)
 * CALLEE: FUN_01244640 @ 0x1244640 | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 */

undefined4 * FUN_012438a0(int param_1)

{
  undefined4 *in_ECX;
  
  FUN_00e3c910();
  *in_ECX = &PTR_FUN_0154cb68;
  FUN_01243c60();
  if (param_1 == 0) {
    param_1 = 8;
  }
  FUN_01244610();
  FUN_01244640(param_1);
  return in_ECX;
}

