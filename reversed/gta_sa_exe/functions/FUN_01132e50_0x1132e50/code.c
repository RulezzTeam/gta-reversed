/*
 * Decompiled function
 * Entry address: 0x1132e50
 * Signature: undefined FUN_01132e50(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: undefined4 | undefined4
 * TYPE: undefined8 | undefined8
 * TYPE: int | int
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 FUN_01132e50(int param_1,int param_2)

{
  undefined8 uStack_14;
  undefined4 uStack_8;
  
  uStack_14 = _DAT_0153ce08;
  for (uStack_8 = 0; uStack_8 < param_2; uStack_8 = uStack_8 + 1) {
    uStack_14 = uStack_14 + *(double *)(param_1 + uStack_8 * 8);
  }
  return (float10)uStack_14 / (float10)param_2;
}

