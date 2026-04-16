/*
 * Decompiled function
 * Entry address: 0x455e20
 * Signature: undefined FUN_00455e20(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (const, 0x69, 4) | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: thunk_FUN_00401efa @ 0x70ba00 | (global)
 * CALLEE: FUN_006fc580 @ 0x6fc580 | (global)
 * CALLEE: ? @ (const, 0x63, 4) | (global)
 * CALLEE: FUN_0054f560 @ 0x54f560 | (global)
 * CALLEE: FUN_0054f1b0 @ 0x54f1b0 | (global)
 * TYPE: float10 | float10
 * TYPE: float * | float
 * TYPE: undefined1 | undefined1
 * TYPE: int | int
 */

/* WARNING: Removing unreachable block (ram,0x00455eb9) */
/* WARNING: Removing unreachable block (ram,0x00455f81) */

void FUN_00455e20(int param_1)

{
  undefined1 uVar1;
  float *pfVar2;
  float10 fVar3;
  float10 fVar4;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  if (*(int *)(param_1 + 0x14) == 0) {
    pfVar2 = (float *)(param_1 + 4);
  }
  else {
    pfVar2 = (float *)(*(int *)(param_1 + 0x14) + 0x30);
  }
  fStack_c = *pfVar2;
  fStack_8 = pfVar2[1];
  fStack_4 = pfVar2[2];
  if (DAT_00b6f03c == 0) {
    pfVar2 = (float *)&DAT_00b6f02c;
  }
  else {
    pfVar2 = (float *)(DAT_00b6f03c + 0x30);
  }
  if (SQRT((*pfVar2 - fStack_c) * (*pfVar2 - fStack_c) +
           (pfVar2[1] - fStack_8) * (pfVar2[1] - fStack_8) +
           (pfVar2[2] - fStack_4) * (pfVar2[2] - fStack_4)) < 14.0) {
    fsin((float10)(DAT_00b7cb84 + param_1 & 0x7ff) * (float10)0.0030664064);
    uVar1 = FUN_00821b40();
    thunk_FUN_00401efa(param_1,2,DAT_00c403f4,&fStack_c,0x40000000,0,0,0xc0000000,0,uVar1,uVar1,
                       uVar1,0x40800000,0x3f800000,0x42200000,0,0);
    FUN_006fc580(param_1,0,uVar1,uVar1,uVar1,0xff,&fStack_c,0x3f19999a,0x42200000,9,0,0,0,0,0,0,
                 0x3fc00000,0,0x41700000,0,0);
  }
  fVar3 = (float10)(DAT_00b7cb84 & 0xfff) * (float10)0.0015283204;
  fVar4 = (float10)fcos(fVar3);
  fVar3 = (float10)fsin(fVar3);
  if (*(int *)(param_1 + 0x14) == 0) {
    FUN_0054f560();
    FUN_0054f1b0(*(undefined4 *)(param_1 + 0x14));
  }
  **(float **)(param_1 + 0x14) = (float)fVar4;
  if (*(int *)(param_1 + 0x14) == 0) {
    FUN_0054f560();
    FUN_0054f1b0(*(undefined4 *)(param_1 + 0x14));
  }
  *(float *)(*(int *)(param_1 + 0x14) + 4) = (float)fVar3;
  if (*(int *)(param_1 + 0x14) == 0) {
    FUN_0054f560();
    FUN_0054f1b0(*(undefined4 *)(param_1 + 0x14));
  }
  *(undefined4 *)(*(int *)(param_1 + 0x14) + 8) = 0;
  if (*(int *)(param_1 + 0x14) == 0) {
    FUN_0054f560();
    FUN_0054f1b0(*(undefined4 *)(param_1 + 0x14));
  }
  *(float *)(*(int *)(param_1 + 0x14) + 0x10) = -(float)fVar3;
  if (*(int *)(param_1 + 0x14) == 0) {
    FUN_0054f560();
    FUN_0054f1b0(*(undefined4 *)(param_1 + 0x14));
  }
  *(float *)(*(int *)(param_1 + 0x14) + 0x14) = (float)fVar4;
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
  if (*(int *)(param_1 + 0x14) == 0) {
    FUN_0054f560();
    FUN_0054f1b0(*(undefined4 *)(param_1 + 0x14));
    *(undefined4 *)(*(int *)(param_1 + 0x14) + 0x28) = 0x3f800000;
    return;
  }
  *(undefined4 *)(*(int *)(param_1 + 0x14) + 0x28) = 0x3f800000;
  return;
}

