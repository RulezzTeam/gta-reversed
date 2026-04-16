/*
 * Decompiled function
 * Entry address: 0x1132eb0
 * Signature: undefined FUN_01132eb0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_01132e50 @ 0x1132e50 | (global)
 * CALLEE: FUN_0115d944 @ 0x115d944 | (global)
 * TYPE: int | int
 * TYPE: float10 | float10
 * TYPE: undefined8 | undefined8
 * TYPE: undefined4 | undefined4
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_01132eb0(int param_1,int param_2)

{
  float10 fVar1;
  undefined8 uStack_14;
  undefined4 uStack_8;
  
  fVar1 = (float10)FUN_01132e50(param_1,param_2);
  uStack_14 = _DAT_0153ce08;
  for (uStack_8 = 0; uStack_8 < param_2; uStack_8 = uStack_8 + 1) {
    uStack_14 = (*(double *)(param_1 + uStack_8 * 8) - (double)fVar1) *
                (*(double *)(param_1 + uStack_8 * 8) - (double)fVar1) + uStack_14;
  }
  FUN_0115d944(uStack_14 / (double)param_2);
  return;
}

