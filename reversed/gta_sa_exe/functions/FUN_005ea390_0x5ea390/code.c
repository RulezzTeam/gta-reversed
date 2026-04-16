/*
 * Decompiled function
 * Entry address: 0x5ea390
 * Signature: undefined FUN_005ea390(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0059ae70 @ 0x59ae70 | (global)
 * CALLEE: FUN_0054f560 @ 0x54f560 | (global)
 * CALLEE: FUN_0054f1b0 @ 0x54f1b0 | (global)
 * CALLEE: FUN_0059bbc0 @ 0x59bbc0 | (global)
 * CALLEE: FUN_0059c670 @ 0x59c670 | (global)
 * CALLEE: FUN_0059c790 @ 0x59c790 | (global)
 * CALLEE: FUN_00616920 @ 0x616920 | (global)
 * CALLEE: FUN_0053cbe0 @ 0x53cbe0 | (global)
 * CALLEE: FUN_0053cb50 @ 0x53cb50 | (global)
 * CALLEE: FUN_0059b020 @ 0x59b020 | (global)
 * CALLEE: FUN_0059acd0 @ 0x59acd0 | (global)
 * TYPE: float | float
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: float10 | float10
 * TYPE: float[3] | float[3
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 */

void FUN_005ea390(int param_1,int param_2,int param_3,float param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  float *pfVar7;
  float10 fVar8;
  float fStack_a8;
  float fStack_a4;
  float fStack_a0;
  float fStack_9c;
  float fStack_98;
  float fStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  float fStack_78;
  float fStack_74;
  float fStack_70;
  float afStack_6c [3];
  undefined1 auStack_60 [64];
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined1 auStack_18 [12];
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  puStack_8 = &LAB_0083da78;
  pvStack_c = ExceptionList;
  uStack_20 = 0;
  uStack_1c = 0;
  uStack_4 = 0;
  if (param_2 == 0) {
    ExceptionList = &pvStack_c;
    FUN_0059ae70();
  }
  else {
    ExceptionList = &pvStack_c;
    if (*(int *)(param_2 + 0x14) == 0) {
      ExceptionList = &pvStack_c;
      FUN_0054f560();
      FUN_0054f1b0(*(undefined4 *)(param_2 + 0x14));
    }
    FUN_0059bbc0(*(undefined4 *)(param_2 + 0x14));
  }
  FUN_0059c670(auStack_60,param_1);
  fStack_a8 = *(float *)(param_1 + 0x1c);
  fStack_a4 = *(float *)(param_1 + 0x20);
  fStack_a0 = *(float *)(param_1 + 0x24);
  puVar6 = (undefined4 *)FUN_0059c790(afStack_6c,auStack_60,&fStack_a8);
  uStack_84 = *puVar6;
  uStack_80 = puVar6[1];
  uStack_7c = puVar6[2];
  fStack_a8 = *(float *)(param_1 + 0x28);
  fStack_a4 = *(float *)(param_1 + 0x2c);
  fStack_a0 = *(float *)(param_1 + 0x30);
  pfVar7 = (float *)FUN_0059c790(&uStack_90,auStack_60,&fStack_a8);
  fVar1 = *pfVar7;
  fVar2 = pfVar7[1];
  fVar3 = pfVar7[2];
  uStack_90 = *(undefined4 *)(param_1 + 0x10);
  uStack_8c = *(undefined4 *)(param_1 + 0x14);
  uStack_88 = *(undefined4 *)(param_1 + 0x18);
  afStack_6c[0] = fVar1;
  FUN_0059c790(auStack_18,auStack_60,&uStack_90);
  fStack_a0 = fVar3 * param_4;
  fStack_9c = fStack_78 + afStack_6c[0] * param_4;
  fStack_98 = fStack_74 + fVar2 * param_4;
  fStack_94 = fStack_70 + fStack_a0;
  fStack_a8 = fVar1;
  fStack_a4 = fVar2;
  FUN_00616920(&fStack_9c);
  uVar5 = uStack_80;
  uVar4 = uStack_84;
  if (*(int *)(param_3 + 0x14) == 0) {
    *(float *)(param_3 + 4) = fStack_9c;
    *(float *)(param_3 + 8) = fStack_98;
    *(float *)(param_3 + 0xc) = fStack_94;
  }
  else {
    *(float *)(*(int *)(param_3 + 0x14) + 0x30) = fStack_9c;
    *(float *)(*(int *)(param_3 + 0x14) + 0x34) = fStack_98;
    *(float *)(*(int *)(param_3 + 0x14) + 0x38) = fStack_94;
  }
  fVar8 = (float10)FUN_0053cbe0(uStack_84,uStack_80,0,0);
  fVar8 = (float10)FUN_0053cb50((float)fVar8);
  fVar1 = (float)fVar8;
  *(float *)(param_3 + 0x55c) = fVar1;
  *(float *)(param_3 + 0x558) = fVar1;
  if (*(int *)(param_3 + 0x14) == 0) {
    *(float *)(param_3 + 0x10) = fVar1;
  }
  else {
    FUN_0059b020(fVar1);
  }
  fVar8 = (float10)FUN_0053cbe0(uVar4,uVar5,0,0);
  fVar8 = (float10)FUN_0053cb50((float)fVar8);
  *(float *)(param_3 + 0x55c) = (float)fVar8;
  *(float *)(param_3 + 0x558) = (float)fVar8;
  uStack_4 = 0xffffffff;
  FUN_0059acd0();
  ExceptionList = pvStack_c;
  return;
}

