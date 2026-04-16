/*
 * Decompiled function
 * Entry address: 0x14898fc
 * Signature: undefined FUN_014898fc(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0148a14c @ 0x148a14c | (global)
 * CALLEE: FUN_0148a36c @ 0x148a36c | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

undefined4 FUN_014898fc(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uStack_8;
  
  if (param_1 == 0) {
    uStack_8 = FUN_0148a14c(0,param_2,param_3);
  }
  else {
    uStack_8 = FUN_0148a36c(param_1,param_2,param_3);
  }
  return uStack_8;
}

