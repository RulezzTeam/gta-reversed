/*
 * Decompiled function
 * Entry address: 0x6b5a10
 * Signature: undefined FUN_006b5a10(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005df510 @ 0x5df510 | (global)
 * CALLEE: FUN_00681720 @ 0x681720 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_005df8f0 @ 0x5df8f0 | (global)
 * CALLEE: FUN_0072dd30 @ 0x72dd30 | (global)
 * CALLEE: FUN_0072dad0 @ 0x72dad0 | (global)
 * CALLEE: FUN_005def60 @ 0x5def60 | (global)
 * CALLEE: FUN_004afcf0 @ 0x4afcf0 | (global)
 * CALLEE: FUN_004ab420 @ 0x4ab420 | (global)
 * CALLEE: FUN_004afe70 @ 0x4afe70 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: char | char
 * TYPE: float10 | float10
 * TYPE: undefined1 * | undefined1
 * TYPE: void * | void
 */

undefined4 FUN_006b5a10(int param_1,float param_2)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  char cVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  float10 extraout_ST0;
  float10 fVar8;
  float10 extraout_ST0_00;
  float *in_stack_00000018;
  float fStack_9c;
  float fStack_98;
  float fStack_94;
  float fStack_90;
  float fStack_8c;
  float fStack_88;
  undefined1 auStack_84 [60];
  undefined1 auStack_48 [60];
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_008481d3;
  pvStack_c = ExceptionList;
  iVar5 = *(int *)(param_1 + 0x460);
  fStack_9c = (param_2 / *(float *)(param_1 + 0x8c)) * 800.0;
  if ((*(byte *)(param_1 + 0x36) & 0xf8) == 0) {
    fStack_9c = fStack_9c * 0.75;
    ExceptionList = &pvStack_c;
    if (iVar5 != 0) {
      ExceptionList = &pvStack_c;
      FUN_005df510();
      fVar8 = extraout_ST0 * (float10)0.5;
LAB_006b5a98:
      fStack_9c = (float)(((float10)1.0 - fVar8) * (float10)fStack_9c);
    }
  }
  else {
    ExceptionList = &pvStack_c;
    if ((iVar5 != 0) &&
       (ExceptionList = &pvStack_c, (*(uint *)(iVar5 + 0x474) & 0x18000000) != 0x10000000)) {
      ExceptionList = &pvStack_c;
      FUN_005df510();
      fVar8 = extraout_ST0_00 * (float10)0.6;
      goto LAB_006b5a98;
    }
  }
  if (*(int *)(param_1 + 0x460) == 0) {
    ExceptionList = pvStack_c;
    return 0;
  }
  if (*(int *)(*(int *)(param_1 + 0x460) + 0x530) != 0x32) {
    ExceptionList = pvStack_c;
    return 0;
  }
  if (fStack_9c <= 10.0) {
    ExceptionList = pvStack_c;
    return 0;
  }
  iVar5 = FUN_00681720();
  if (iVar5 != 0) {
    piVar6 = (int *)FUN_00681720();
    iVar5 = (**(code **)(*piVar6 + 0x10))();
    if ((iVar5 == 0x3fe) && (*(int *)(*(int *)(param_1 + 0x460) + 0x598) != 6)) {
      ExceptionList = pvStack_c;
      return 0;
    }
  }
  iVar5 = *(int *)(param_1 + 0x14);
  if (ABS(*(float *)(iVar5 + 0x10) * *in_stack_00000018 +
          *(float *)(iVar5 + 0x18) * in_stack_00000018[2] +
          *(float *)(iVar5 + 0x14) * in_stack_00000018[1]) <= 0.85) {
    fStack_98 = 0.6;
  }
  else {
    fVar2 = (in_stack_00000018[1] + *in_stack_00000018) * 0.0 + in_stack_00000018[2];
    if ((fVar2 < 0.0) || (fVar2 < 0.85)) {
      fVar2 = 0.0;
    }
    fStack_98 = fVar2 * 7.0 * fVar2 + 0.6;
  }
  fStack_90 = 1.5;
  if (*(float *)(iVar5 + 0x28) < 0.0) {
    fStack_98 = 5.0;
  }
  fStack_94 = 0.05;
  if (*(short *)(param_1 + 0x22) != 0x1d4) {
    if (*(int *)(param_1 + 0x594) != 2) goto LAB_006b5c20;
    fStack_90 = 3.0;
  }
  fStack_98 = fStack_98 * 0.65;
  fStack_94 = 0.0375;
LAB_006b5c20:
  if ((*(int *)(param_1 + 0x460) != 0) &&
     (0.0 < *(float *)(iVar5 + 0x10) * *in_stack_00000018 +
            *(float *)(iVar5 + 0x18) * in_stack_00000018[2] +
            *(float *)(iVar5 + 0x14) * in_stack_00000018[1])) {
    fVar8 = (float10)FUN_005df510();
    fStack_98 = (float)(((float10)1.0 - fVar8 * (float10)0.6) * (float10)fStack_98);
  }
  pfVar1 = *(float **)(param_1 + 0x14);
  if (0.0 <= pfVar1[8] * *in_stack_00000018 +
             pfVar1[10] * in_stack_00000018[2] + pfVar1[9] * in_stack_00000018[1]) {
    fVar2 = pfVar1[8] * *in_stack_00000018 +
            pfVar1[10] * in_stack_00000018[2] + pfVar1[9] * in_stack_00000018[1];
  }
  else {
    fVar2 = 0.0;
  }
  if (*in_stack_00000018 * pfVar1[8] +
      pfVar1[10] * in_stack_00000018[2] + pfVar1[9] * in_stack_00000018[1] <= 0.0) {
    fVar3 = pfVar1[8] * *in_stack_00000018 +
            pfVar1[10] * in_stack_00000018[2] + pfVar1[9] * in_stack_00000018[1];
  }
  else {
    fVar3 = 0.0;
  }
  fStack_88 = ABS(*pfVar1 * *in_stack_00000018 +
                  pfVar1[2] * in_stack_00000018[2] + pfVar1[1] * in_stack_00000018[1]);
  fStack_9c = ((fStack_88 * 0.45 +
               fVar2 * fStack_94 +
               ABS(pfVar1[4] * *in_stack_00000018 +
                   pfVar1[6] * in_stack_00000018[2] + pfVar1[5] * in_stack_00000018[1]) * fStack_98)
              - fVar3 * fStack_90) * fStack_9c;
  cVar4 = FUN_005df8f0();
  if (((cVar4 != '\0') && (cVar4 = FUN_0072dd30(), cVar4 != '\0')) &&
     (iVar5 = FUN_0072dad0(), iVar5 != 0)) {
    fStack_9c = 0.0;
  }
  if ((((75.0 < fStack_9c) ||
       (((*(uint *)(*(int *)(param_1 + 0x460) + 0x474) & 0x18000000) == 0x18000000 &&
        (20.0 < fStack_9c)))) &&
      ((iVar5 = *(int *)(param_1 + 0x460), iVar5 == 0 ||
       ((*(uint *)(iVar5 + 0x474) & 0x18000000) != 0x8000000)))) &&
     ((*(int *)(param_1 + 0x464) == 0 ||
      ((*(uint *)(*(int *)(param_1 + 0x464) + 0x474) & 0x18000000) != 0x8000000)))) {
    fStack_8c = in_stack_00000018[1] * -1.0;
    fStack_90 = *in_stack_00000018 * -1.0;
    iVar7 = -10;
    if (iVar5 != 0) {
      iVar7 = FUN_005def60(&fStack_90);
      FUN_004afcf0(param_1,param_1 + 0x44,in_stack_00000018,param_2,fStack_9c * 0.05,0x31,iVar7,0,0,
                   1,0);
      uStack_4 = 0;
      FUN_004ab420(auStack_84,0);
      uStack_4 = 0xffffffff;
      FUN_004afe70();
    }
    if (*(int *)(param_1 + 0x464) != 0) {
      if (iVar7 == -10) {
        iVar7 = FUN_005def60(&fStack_90);
      }
      FUN_004afcf0(param_1,param_1 + 0x44,in_stack_00000018,param_2,fStack_9c * 0.05,0x31,iVar7,0,0,
                   0,0);
      uStack_4 = 1;
      FUN_004ab420(auStack_48,0);
      uStack_4 = 0xffffffff;
      FUN_004afe70();
    }
    ExceptionList = pvStack_c;
    return 1;
  }
  ExceptionList = pvStack_c;
  return 0;
}

