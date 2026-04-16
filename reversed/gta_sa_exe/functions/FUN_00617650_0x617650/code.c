/*
 * Decompiled function
 * Entry address: 0x617650
 * Signature: undefined FUN_00617650(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00617080 @ 0x617080 | (global)
 * CALLEE: FUN_006171f0 @ 0x6171f0 | (global)
 * TYPE: float * | float
 * TYPE: float[10] | float[10
 * TYPE: short * | short
 * TYPE: int | int
 */

void FUN_00617650(void)

{
  float fVar1;
  float fVar2;
  short *psVar3;
  int in_ECX;
  int iVar4;
  int iVar5;
  float *pfVar6;
  float *pfVar7;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  float afStack_28 [10];
  
  FUN_00617080(in_ECX + 0x10,&fStack_34);
  if (fStack_34 < *(float *)(in_ECX + 0x7c)) {
    fStack_34 = *(float *)(in_ECX + 0x7c);
  }
  if (*(float *)(in_ECX + 0x88) < fStack_34) {
    fStack_34 = *(float *)(in_ECX + 0x88);
  }
  if (fStack_30 < *(float *)(in_ECX + 0x80)) {
    fStack_30 = *(float *)(in_ECX + 0x80);
  }
  if (*(float *)(in_ECX + 0x8c) < fStack_30) {
    fStack_30 = *(float *)(in_ECX + 0x8c);
  }
  fVar1 = *(float *)(in_ECX + 0x84);
  fStack_38 = *(float *)(in_ECX + 0x90);
  if (*(int *)(in_ECX + 8) == 5) {
    iVar4 = 0;
    psVar3 = &DAT_008d26d0;
    do {
      if (*psVar3 == 5) goto LAB_00617707;
      psVar3 = psVar3 + 0x14;
      iVar4 = iVar4 + 1;
    } while ((int)psVar3 < 0x8d2bd0);
    iVar4 = -1;
LAB_00617707:
    fVar2 = 1.0 - ABS(fStack_34) * 0.022222223;
    pfVar6 = (float *)(&DAT_008d26d0 + iVar4 * 0x14);
    pfVar7 = afStack_28;
    for (iVar5 = 10; iVar5 != 0; iVar5 = iVar5 + -1) {
      *pfVar7 = *pfVar6;
      pfVar6 = pfVar6 + 1;
      pfVar7 = pfVar7 + 1;
    }
    if (fVar2 < 0.0) {
      fVar2 = 0.0;
    }
    fVar1 = (fVar1 - afStack_28[3]) * fVar2 + afStack_28[3];
    fStack_38 = (fStack_38 - afStack_28[3]) * fVar2 + afStack_28[3];
  }
  if (fStack_2c < fVar1) {
    fStack_2c = fVar1;
  }
  if (fStack_38 < fStack_2c) {
    fStack_2c = fStack_38;
  }
  FUN_006171f0(&fStack_34,in_ECX + 0x10);
  return;
}

