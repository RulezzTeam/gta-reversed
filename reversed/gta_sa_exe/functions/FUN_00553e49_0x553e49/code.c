/*
 * Decompiled function
 * Entry address: 0x553e49
 * Signature: undefined FUN_00553e49(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005d5ba0 @ 0x5d5ba0 | (global)
 * CALLEE: FUN_007357e0 @ 0x7357e0 | (global)
 * CALLEE: FUN_006ffbb0 @ 0x6ffbb0 | (global)
 * CALLEE: FUN_005447b0 @ 0x5447b0 | (global)
 * CALLEE: FUN_00735d90 @ 0x735d90 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: float | float
 * TYPE: float10 | float10
 */

undefined4
FUN_00553e49(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,float param_7)

{
  float fVar1;
  undefined4 *puVar2;
  float10 fVar3;
  
  FUN_005d5ba0();
  if ((*(uint *)((int)param_7 + 0x40) & 0x20000000) != 0) {
    FUN_007357e0(DAT_00c17038);
    return 0;
  }
  if (*(int *)((int)param_7 + 0x14) == 0) {
    puVar2 = (undefined4 *)((int)param_7 + 4);
  }
  else {
    puVar2 = (undefined4 *)(*(int *)((int)param_7 + 0x14) + 0x30);
  }
  param_3 = *puVar2;
  param_4 = puVar2[1];
  param_5 = puVar2[2];
  *(undefined4 *)((int)param_7 + 0x130) = 0;
  fVar3 = (float10)FUN_006ffbb0(&param_3,(undefined4 *)((int)param_7 + 0x130));
  param_7 = (float)fVar3;
  fVar3 = (float10)FUN_005447b0();
  fVar1 = (float)((fVar3 * (float10)0.95 + (float10)0.05) * (float10)param_7);
  param_7 = fVar1;
  FUN_005d5ba0();
  FUN_00735d90(fVar1);
  return 1;
}

