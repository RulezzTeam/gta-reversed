/*
 * Decompiled function
 * Entry address: 0x5858d0
 * Signature: undefined FUN_005858d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_008219f0 @ 0x8219f0 | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: FUN_00823820 @ 0x823820 | (global)
 * CALLEE: FUN_00584c50 @ 0x584c50 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: float * | float
 */

void FUN_005858d0(float *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  FUN_008219f0((double)((*param_1 + 3000.0) * 0.002));
  uVar1 = FUN_00821b40();
  FUN_00823820((double)(11.0 - (param_1[1] + 3000.0) * 0.002));
  uVar2 = FUN_00821b40();
  if (DAT_009654b0 == '\0') {
    FUN_00584c50(uVar1,uVar2);
  }
  return;
}

