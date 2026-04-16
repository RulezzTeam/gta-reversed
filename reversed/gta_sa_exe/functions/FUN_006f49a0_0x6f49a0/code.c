/*
 * Decompiled function
 * Entry address: 0x6f49a0
 * Signature: undefined FUN_006f49a0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0059c050 @ 0x59c050 | (global)
 * CALLEE: FUN_0059c790 @ 0x59c790 | (global)
 * CALLEE: FUN_00542ce0 @ 0x542ce0 | (global)
 * CALLEE: FUN_0059c730 @ 0x59c730 | (global)
 * CALLEE: FUN_0059c810 @ 0x59c810 | (global)
 * CALLEE: FUN_00822130 @ 0x822130 | (global)
 * CALLEE: FUN_0059bbb0 @ 0x59bbb0 | (global)
 * CALLEE: FUN_0059acd0 @ 0x59acd0 | (global)
 * TYPE: float | float
 * TYPE: short | short
 * TYPE: int | int
 * TYPE: float10 | float10
 * TYPE: undefined4 | undefined4
 * TYPE: float[4] | float[4
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_006f49a0(int param_1,int param_2,float param_3,float param_4,float param_5)

{
  short sVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float *pfVar5;
  int in_ECX;
  float10 fVar6;
  float in_stack_00000024;
  float in_stack_00000028;
  float fStack_84;
  float fStack_80;
  float fStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  float fStack_6c;
  float fStack_68;
  float fStack_64;
  float afStack_60 [4];
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_44;
  undefined4 uStack_3c;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined1 auStack_24 [24];
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00848a68;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  FUN_0059c050(param_2 + 0x10,0);
  uStack_4 = 0;
  FUN_0059c790(&uStack_78,*(undefined4 *)(param_1 + 0x14),auStack_24);
  FUN_00542ce0(&fStack_6c,uStack_78,uStack_74,uStack_70);
  pfVar5 = (float *)FUN_0059c730(afStack_60,&stack0x00000018,&uStack_78);
  afStack_60[0] = param_3 + *pfVar5;
  fStack_7c = fStack_64 - (param_5 + pfVar5[2]);
  fStack_80 = fStack_68 - (param_4 + pfVar5[1]);
  fStack_84 = fStack_6c - afStack_60[0];
  pfVar5 = (float *)FUN_0059c810(afStack_60,&fStack_84,*(undefined4 *)(param_1 + 0x14));
  fStack_84 = *pfVar5;
  fStack_80 = pfVar5[1];
  sVar1 = *(short *)(in_ECX + 2);
  fStack_7c = pfVar5[2];
  if (sVar1 == 0) {
    fVar2 = -_DAT_008d395c;
    fVar3 = fStack_7c;
    if (fStack_7c < fVar2) {
      fVar3 = fVar2;
    }
    fVar4 = _DAT_008d395c;
    if ((fVar3 <= _DAT_008d395c) && (fVar4 = fVar2, fVar2 <= fStack_7c)) {
      fVar4 = fStack_7c;
    }
    *(float *)(in_ECX + 0x18) = fVar4 * *(float *)(in_ECX + 4) + *(float *)(in_ECX + 0x18);
  }
  else {
    if (sVar1 != 1) {
      if (sVar1 == 2) {
        fVar2 = -_DAT_008d395c;
        fVar3 = fStack_80;
        if (fStack_80 < fVar2) {
          fVar3 = fVar2;
        }
        fVar4 = _DAT_008d395c;
        if ((fVar3 <= _DAT_008d395c) && (fVar4 = fVar2, fVar2 <= fStack_80)) {
          fVar4 = fStack_80;
        }
        *(float *)(in_ECX + 0x14) = fVar4 * *(float *)(in_ECX + 4) + *(float *)(in_ECX + 0x14);
        fVar2 = -_DAT_008d395c;
        fVar3 = fStack_84;
        if (fStack_84 < fVar2) {
          fVar3 = fVar2;
        }
        fVar4 = _DAT_008d395c;
        if ((fVar3 <= _DAT_008d395c) && (fVar4 = fVar2, fVar2 <= fStack_84)) {
          fVar4 = fStack_84;
        }
        *(float *)(in_ECX + 0x18) = fVar4 * *(float *)(in_ECX + 4) + *(float *)(in_ECX + 0x18);
      }
      goto LAB_006f4c7d;
    }
    fVar2 = -_DAT_008d395c;
    fVar3 = fStack_7c;
    if (fStack_7c < fVar2) {
      fVar3 = fVar2;
    }
    if (fVar3 <= _DAT_008d395c) {
      if (fVar2 <= fStack_7c) {
        fVar2 = fStack_7c;
      }
      *(float *)(in_ECX + 0x14) = fVar2 * *(float *)(in_ECX + 4) + *(float *)(in_ECX + 0x14);
    }
    else {
      *(float *)(in_ECX + 0x14) = _DAT_008d395c * *(float *)(in_ECX + 4) + *(float *)(in_ECX + 0x14)
      ;
    }
  }
  fVar2 = -_DAT_008d395c;
  fVar3 = fStack_80;
  if (fStack_80 < fVar2) {
    fVar3 = fVar2;
  }
  if (fVar3 <= _DAT_008d395c) {
    if (fVar2 <= fStack_80) {
      fVar2 = fStack_80;
    }
    *(float *)(in_ECX + 0x1c) = fVar2 * *(float *)(in_ECX + 4) + *(float *)(in_ECX + 0x1c);
  }
  else {
    *(float *)(in_ECX + 0x1c) = _DAT_008d395c * *(float *)(in_ECX + 4) + *(float *)(in_ECX + 0x1c);
  }
LAB_006f4c7d:
  if ((in_stack_00000024 <= -1.0) || (in_stack_00000028 <= -1.0)) {
    if (sVar1 == 2) {
      afStack_60[0] = _DAT_008d3964 * *(float *)(in_ECX + 8);
      fVar2 = _DAT_008d3964 * *(float *)(in_ECX + 0x10) * DAT_00b7cb5c;
      fVar3 = _DAT_008d3964 * *(float *)(in_ECX + 0xc) * DAT_00b7cb5c;
      *(float *)(in_ECX + 0x14) = *(float *)(in_ECX + 0x14) - afStack_60[0] * DAT_00b7cb5c;
      *(float *)(in_ECX + 0x18) = *(float *)(in_ECX + 0x18) - fVar3;
      *(float *)(in_ECX + 0x1c) = *(float *)(in_ECX + 0x1c) - fVar2;
    }
    else {
      afStack_60[0] = _DAT_008d3958 * *(float *)(in_ECX + 8);
      fVar2 = _DAT_008d3958 * *(float *)(in_ECX + 0x10) * DAT_00b7cb5c;
      fVar3 = _DAT_008d3958 * *(float *)(in_ECX + 0xc) * DAT_00b7cb5c;
      *(float *)(in_ECX + 0x14) = *(float *)(in_ECX + 0x14) - afStack_60[0] * DAT_00b7cb5c;
      *(float *)(in_ECX + 0x18) = *(float *)(in_ECX + 0x18) - fVar3;
      *(float *)(in_ECX + 0x1c) = *(float *)(in_ECX + 0x1c) - fVar2;
    }
  }
  else {
    afStack_60[0] = in_stack_00000024 * *(float *)(in_ECX + 8);
    fVar2 = in_stack_00000024 * *(float *)(in_ECX + 0x10) * DAT_00b7cb5c;
    fVar3 = in_stack_00000024 * *(float *)(in_ECX + 0xc) * DAT_00b7cb5c;
    *(float *)(in_ECX + 0x14) = *(float *)(in_ECX + 0x14) - afStack_60[0] * DAT_00b7cb5c;
    *(float *)(in_ECX + 0x18) = *(float *)(in_ECX + 0x18) - fVar3;
    *(float *)(in_ECX + 0x1c) = *(float *)(in_ECX + 0x1c) - fVar2;
  }
  fVar6 = (float10)FUN_00822130();
  *(float *)(in_ECX + 0x14) = (float)(fVar6 * (float10)*(float *)(in_ECX + 0x14));
  *(float *)(in_ECX + 0x18) = (float)(fVar6 * (float10)*(float *)(in_ECX + 0x18));
  *(float *)(in_ECX + 0x1c) = (float)(fVar6 * (float10)*(float *)(in_ECX + 0x1c));
  fVar2 = DAT_00b7cb5c * *(float *)(in_ECX + 0x1c);
  fVar3 = DAT_00b7cb5c * *(float *)(in_ECX + 0x18);
  *(float *)(in_ECX + 8) = DAT_00b7cb5c * *(float *)(in_ECX + 0x14) + *(float *)(in_ECX + 8);
  *(float *)(in_ECX + 0xc) = fVar3 + *(float *)(in_ECX + 0xc);
  *(float *)(in_ECX + 0x10) = fVar2 + *(float *)(in_ECX + 0x10);
  sVar1 = *(short *)(in_ECX + 2);
  if (sVar1 == 0) {
    uStack_50 = *(undefined4 *)(in_ECX + 0x10);
    uStack_4c = *(undefined4 *)(in_ECX + 0xc);
  }
  else if (sVar1 == 1) {
    uStack_44 = *(undefined4 *)(in_ECX + 0x10);
    uStack_3c = *(undefined4 *)(in_ECX + 8);
  }
  else if (sVar1 == 2) {
    uStack_30 = *(undefined4 *)(in_ECX + 8);
    uStack_34 = *(undefined4 *)(in_ECX + 0xc);
  }
  FUN_0059bbb0();
  uStack_4 = 0xffffffff;
  FUN_0059acd0();
  ExceptionList = pvStack_c;
  return;
}

