/*
 * Decompiled function
 * Entry address: 0x6f72f0
 * Signature: undefined FUN_006f72f0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_006f5f00 @ 0x6f5f00 | (global)
 * CALLEE: FUN_00572300 @ 0x572300 | (global)
 * CALLEE: FUN_00558e40 @ 0x558e40 | (global)
 * CALLEE: FUN_0040eb70 @ 0x40eb70 | (global)
 * CALLEE: thunk_FUN_0040ea15 @ 0x40ea10 | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: FUN_004414c0 @ 0x4414c0 | (global)
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: float10 | float10
 * TYPE: undefined4 | undefined4
 */

void FUN_006f72f0(float param_1)

{
  int iVar1;
  int iVar2;
  float fVar3;
  int iVar4;
  undefined4 uVar5;
  float10 fVar6;
  int iStack_8;
  float fStack_4;
  
  iVar1 = *(int *)((int)param_1 + 0x5d0);
  iVar2 = (int)param_1;
  while (iVar1 != 0) {
    iVar2 = *(int *)(iVar2 + 0x5d0);
    iVar1 = *(int *)(iVar2 + 0x5d0);
  }
  param_1 = *(float *)(iVar2 + 0x5a8);
  do {
    FUN_006f5f00(*(byte *)(iVar2 + 0x5b8) >> 6 & 1,param_1,&param_1,&iStack_8);
    iVar1 = iStack_8;
    iVar4 = FUN_00572300(&DAT_008d48f8 + iStack_8 * 3);
    fStack_4 = (float)iVar4;
    fVar6 = (float10)FUN_00558e40(0xb5);
  } while (fVar6 + (float10)1.0 < (float10)fStack_4);
  *(float *)(iVar2 + 0x5a8) = param_1;
  if ((*(byte *)(iVar2 + 0x5b8) & 0x40) == 0) {
    fVar3 = param_1 + 20.0;
    *(undefined4 *)(iVar2 + 0x5a4) = 0xbdcccccd;
  }
  else {
    fVar3 = param_1 - 20.0;
    *(undefined4 *)(iVar2 + 0x5a4) = 0x3dcccccd;
  }
  *(float *)(iVar2 + 0x5a8) = fVar3;
  FUN_0040eb70(&DAT_008d48f8 + iVar1 * 3);
  thunk_FUN_0040ea15(0);
  uVar5 = FUN_00821b40();
  FUN_004414c0(uVar5);
  return;
}

