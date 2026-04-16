/*
 * Decompiled function
 * Entry address: 0x4479f0
 * Signature: undefined FUN_004479f0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (const, 0x69, 4) | (global)
 * CALLEE: ? @ (const, 0x63, 4) | (global)
 * CALLEE: FUN_0054f560 @ 0x54f560 | (global)
 * CALLEE: FUN_0054f1b0 @ 0x54f1b0 | (global)
 * CALLEE: FUN_0059c730 @ 0x59c730 | (global)
 * TYPE: int | int
 * TYPE: float | float
 * TYPE: undefined4 | undefined4
 * TYPE: float10 | float10
 */

void FUN_004479f0(int param_1,float param_2)

{
  int iVar1;
  float10 fVar2;
  float10 fVar3;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  fVar2 = (float10)fsin((float10)param_2 * (float10)-1.5707964);
  fVar3 = (float10)fcos((float10)param_2 * (float10)-1.5707964);
  if (*(int *)(param_1 + 0x14) == 0) {
    FUN_0054f560();
    FUN_0054f1b0(*(undefined4 *)(param_1 + 0x14));
  }
  iVar1 = *(int *)(param_1 + 0x14);
  if (iVar1 == 0) {
    FUN_0054f560();
    FUN_0054f1b0(*(undefined4 *)(param_1 + 0x14));
  }
  fStack_14 = (float)fVar2 * *(float *)(iVar1 + 0x10);
  fStack_18 = -((float)fVar2 * *(float *)(*(int *)(param_1 + 0x14) + 0x14));
  fStack_10 = (float)fVar3;
  if (*(int *)(param_1 + 0x14) == 0) {
    FUN_0054f560();
    FUN_0054f1b0(*(undefined4 *)(param_1 + 0x14));
  }
  FUN_0059c730(&uStack_c,*(int *)(param_1 + 0x14) + 0x10,&fStack_18);
  if (*(int *)(param_1 + 0x14) == 0) {
    FUN_0054f560();
    FUN_0054f1b0(*(undefined4 *)(param_1 + 0x14));
  }
  **(undefined4 **)(param_1 + 0x14) = uStack_c;
  if (*(int *)(param_1 + 0x14) == 0) {
    FUN_0054f560();
    FUN_0054f1b0(*(undefined4 *)(param_1 + 0x14));
  }
  *(undefined4 *)(*(int *)(param_1 + 0x14) + 4) = uStack_8;
  if (*(int *)(param_1 + 0x14) == 0) {
    FUN_0054f560();
    FUN_0054f1b0(*(undefined4 *)(param_1 + 0x14));
  }
  *(undefined4 *)(*(int *)(param_1 + 0x14) + 8) = uStack_4;
  if (*(int *)(param_1 + 0x14) == 0) {
    FUN_0054f560();
    FUN_0054f1b0(*(undefined4 *)(param_1 + 0x14));
  }
  *(float *)(*(int *)(param_1 + 0x14) + 0x20) = fStack_18;
  if (*(int *)(param_1 + 0x14) == 0) {
    FUN_0054f560();
    FUN_0054f1b0(*(undefined4 *)(param_1 + 0x14));
  }
  *(float *)(*(int *)(param_1 + 0x14) + 0x24) = fStack_14;
  if (*(int *)(param_1 + 0x14) == 0) {
    FUN_0054f560();
    FUN_0054f1b0(*(undefined4 *)(param_1 + 0x14));
  }
  *(float *)(*(int *)(param_1 + 0x14) + 0x28) = fStack_10;
  return;
}

