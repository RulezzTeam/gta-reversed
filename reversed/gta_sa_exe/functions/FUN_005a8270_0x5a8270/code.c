/*
 * Decompiled function
 * Entry address: 0x5a8270
 * Signature: undefined FUN_005a8270(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00558e40 @ 0x558e40 | (global)
 * CALLEE: FUN_005a81e0 @ 0x5a81e0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: float10 | float10
 */

void FUN_005a8270(int param_1,undefined4 param_2)

{
  int iVar1;
  float10 fVar2;
  
  iVar1 = *(int *)(param_1 + 0x480);
  fVar2 = (float10)FUN_00558e40(0x15);
  *(float *)(*(int *)(iVar1 + 4) + 0x70) = (float)fVar2;
  iVar1 = *(int *)(param_1 + 0x480);
  fVar2 = (float10)FUN_00558e40(0x17);
  *(float *)(*(int *)(iVar1 + 4) + 0x74) = (float)fVar2;
  FUN_005a81e0(param_2,*(undefined4 *)(*(int *)(param_1 + 0x480) + 4),0,1);
  return;
}

