/*
 * Decompiled function
 * Entry address: 0x454e80
 * Signature: undefined FUN_00454e80(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (const, 0x63, 4) | (global)
 * CALLEE: ? @ (const, 0x69, 4) | (global)
 * CALLEE: FUN_0054f560 @ 0x54f560 | (global)
 * CALLEE: FUN_0054f1b0 @ 0x54f1b0 | (global)
 * TYPE: int | int
 * TYPE: float10 | float10
 */

/* WARNING: Removing unreachable block (ram,0x00454e9b) */

void FUN_00454e80(int param_1)

{
  float10 fVar1;
  float10 fVar2;
  
  fVar1 = (float10)(DAT_00b7cb84 & 0x7ff) * (float10)0.0030566407;
  fVar2 = (float10)fcos(fVar1);
  fVar1 = (float10)fsin(fVar1);
  if (*(int *)(param_1 + 0x14) == 0) {
    FUN_0054f560();
    FUN_0054f1b0(*(undefined4 *)(param_1 + 0x14));
  }
  **(float **)(param_1 + 0x14) = (float)fVar2;
  if (*(int *)(param_1 + 0x14) == 0) {
    FUN_0054f560();
    FUN_0054f1b0(*(undefined4 *)(param_1 + 0x14));
  }
  *(float *)(*(int *)(param_1 + 0x14) + 4) = (float)fVar1;
  if (*(int *)(param_1 + 0x14) == 0) {
    FUN_0054f560();
    FUN_0054f1b0(*(undefined4 *)(param_1 + 0x14));
  }
  *(undefined4 *)(*(int *)(param_1 + 0x14) + 8) = 0;
  if (*(int *)(param_1 + 0x14) == 0) {
    FUN_0054f560();
    FUN_0054f1b0(*(undefined4 *)(param_1 + 0x14));
  }
  *(float *)(*(int *)(param_1 + 0x14) + 0x10) = -(float)fVar1;
  if (*(int *)(param_1 + 0x14) == 0) {
    FUN_0054f560();
    FUN_0054f1b0(*(undefined4 *)(param_1 + 0x14));
  }
  *(float *)(*(int *)(param_1 + 0x14) + 0x14) = (float)fVar2;
  if (*(int *)(param_1 + 0x14) == 0) {
    FUN_0054f560();
    FUN_0054f1b0(*(undefined4 *)(param_1 + 0x14));
  }
  *(undefined4 *)(*(int *)(param_1 + 0x14) + 0x18) = 0;
  if (*(int *)(param_1 + 0x14) == 0) {
    FUN_0054f560();
    FUN_0054f1b0(*(undefined4 *)(param_1 + 0x14));
  }
  *(undefined4 *)(*(int *)(param_1 + 0x14) + 0x20) = 0;
  if (*(int *)(param_1 + 0x14) == 0) {
    FUN_0054f560();
    FUN_0054f1b0(*(undefined4 *)(param_1 + 0x14));
  }
  *(undefined4 *)(*(int *)(param_1 + 0x14) + 0x24) = 0;
  if (*(int *)(param_1 + 0x14) != 0) {
    *(undefined4 *)(*(int *)(param_1 + 0x14) + 0x28) = 0x3f800000;
    return;
  }
  FUN_0054f560();
  FUN_0054f1b0(*(undefined4 *)(param_1 + 0x14));
  *(undefined4 *)(*(int *)(param_1 + 0x14) + 0x28) = 0x3f800000;
  return;
}

