/*
 * Decompiled function
 * Entry address: 0x50dd70
 * Signature: undefined FUN_0050dd70(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0059c910 @ 0x59c910 | (global)
 * CALLEE: ? @ (const, 0x69, 4) | (global)
 * CALLEE: ? @ (const, 0x63, 4) | (global)
 * CALLEE: FUN_0059c730 @ 0x59c730 | (global)
 * CALLEE: FUN_007ee1d0 @ 0x7ee1d0 | (global)
 * CALLEE: FUN_0050d7a0 @ 0x50d7a0 | (global)
 * CALLEE: FUN_0050d930 @ 0x50d930 | (global)
 * CALLEE: FUN_0059c810 @ 0x59c810 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: float * | float
 * TYPE: int | int
 * TYPE: float10 | float10
 * TYPE: float[3] | float[3
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0050dd70(float *param_1,float *param_2,float param_3,undefined4 param_4,undefined4 param_5,
                 float param_6)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  int in_ECX;
  float10 fVar4;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  float afStack_18 [3];
  float fStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  fStack_24 = *param_2 - *param_1;
  pfVar3 = (float *)(in_ECX + 400);
  fStack_20 = param_2[1] - param_1[1];
  fStack_1c = param_2[2] - param_1[2];
  *pfVar3 = fStack_24;
  *(float *)(in_ECX + 0x194) = fStack_20;
  *(float *)(in_ECX + 0x198) = fStack_1c;
  FUN_0059c910();
  fVar4 = (float10)fsin((float10)param_3);
  *(float *)(in_ECX + 0x19c) = *param_1;
  *(float *)(in_ECX + 0x1a0) = param_1[1];
  *(float *)(in_ECX + 0x1a4) = param_1[2];
  pfVar1 = (float *)(in_ECX + 0x1b4);
  afStack_18[1] = 0.0;
  afStack_18[0] = (float)fVar4;
  fVar4 = (float10)fcos((float10)param_3);
  *pfVar1 = afStack_18[0];
  *(undefined4 *)(in_ECX + 0x1b8) = 0;
  afStack_18[2] = (float)fVar4;
  *(float *)(in_ECX + 0x1bc) = afStack_18[2];
  FUN_0059c730(&fStack_24,pfVar3,pfVar1);
  FUN_0059c910();
  pfVar2 = (float *)FUN_0059c730(afStack_18,&fStack_24,pfVar3);
  *pfVar1 = *pfVar2;
  *(float *)(in_ECX + 0x1b8) = pfVar2[1];
  *(float *)(in_ECX + 0x1bc) = pfVar2[2];
  if ((*pfVar3 == 0.0) && (*(float *)(in_ECX + 0x194) == 0.0)) {
    *pfVar3 = 0.0001;
    *(undefined4 *)(in_ECX + 0x194) = 0x38d1b717;
  }
  pfVar2 = (float *)FUN_0059c730(afStack_18,pfVar3,pfVar1);
  fStack_24 = *pfVar2;
  fStack_20 = pfVar2[1];
  fStack_1c = pfVar2[2];
  FUN_0059c910();
  pfVar2 = (float *)FUN_0059c730(afStack_18,&fStack_24,pfVar3);
  *pfVar1 = *pfVar2;
  *(float *)(in_ECX + 0x1b8) = pfVar2[1];
  *(float *)(in_ECX + 0x1bc) = pfVar2[2];
  *(undefined4 *)(in_ECX + 0xb4) = param_4;
  FUN_007ee1d0(DAT_00c1703c,0x3ecccccd);
  FUN_0050d7a0();
  DAT_008ccb9c = DAT_00b7cb4c;
  FUN_0050d930(param_6);
  param_6 = _DAT_00b6eca8 * param_6;
  FUN_0059c810(&fStack_c,pfVar3,&DAT_00b6ecdc);
  *pfVar3 = fStack_c;
  *(undefined4 *)(in_ECX + 0x194) = uStack_8;
  *(undefined4 *)(in_ECX + 0x198) = uStack_4;
  FUN_0059c910();
  fVar4 = (float10)fsin((float10)param_6);
  *(float *)(in_ECX + 0x19c) = *param_1;
  *(float *)(in_ECX + 0x1a0) = param_1[1];
  *(float *)(in_ECX + 0x1a4) = param_1[2];
  afStack_18[1] = 0.0;
  afStack_18[0] = (float)fVar4;
  fVar4 = (float10)fcos((float10)param_6);
  *pfVar1 = afStack_18[0];
  afStack_18[2] = (float)fVar4;
  *(undefined4 *)(in_ECX + 0x1b8) = 0;
  *(float *)(in_ECX + 0x1bc) = afStack_18[2];
  pfVar2 = (float *)FUN_0059c730(afStack_18,pfVar3,pfVar1);
  fStack_24 = *pfVar2;
  fStack_20 = pfVar2[1];
  fStack_1c = pfVar2[2];
  FUN_0059c910();
  pfVar2 = (float *)FUN_0059c730(afStack_18,&fStack_24,pfVar3);
  *pfVar1 = *pfVar2;
  *(float *)(in_ECX + 0x1b8) = pfVar2[1];
  *(float *)(in_ECX + 0x1bc) = pfVar2[2];
  if ((*pfVar3 == 0.0) && (*(float *)(in_ECX + 0x194) == 0.0)) {
    *pfVar3 = 0.0001;
    *(undefined4 *)(in_ECX + 0x194) = 0x38d1b717;
  }
  pfVar2 = (float *)FUN_0059c730(afStack_18,pfVar3,pfVar1);
  fStack_24 = *pfVar2;
  fStack_20 = pfVar2[1];
  fStack_1c = pfVar2[2];
  FUN_0059c910();
  pfVar3 = (float *)FUN_0059c730(afStack_18,&fStack_24,pfVar3);
  *pfVar1 = *pfVar3;
  *(float *)(in_ECX + 0x1b8) = pfVar3[1];
  *(float *)(in_ECX + 0x1bc) = pfVar3[2];
  return;
}

