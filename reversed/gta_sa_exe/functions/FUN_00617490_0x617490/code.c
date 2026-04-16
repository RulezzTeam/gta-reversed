/*
 * Decompiled function
 * Entry address: 0x617490
 * Signature: undefined FUN_00617490(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: float * | float
 * TYPE: float[4] | float[4
 * TYPE: short * | short
 */

void FUN_00617490(void)

{
  short *psVar1;
  int in_ECX;
  int iVar2;
  int iVar3;
  float *pfVar4;
  float *pfVar5;
  float afStack_28 [4];
  float fStack_18;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  iVar2 = 0;
  psVar1 = &DAT_008d26d0;
  do {
    if (*(int *)(in_ECX + 8) == (int)*psVar1) goto LAB_006174b6;
    psVar1 = psVar1 + 0x14;
    iVar2 = iVar2 + 1;
  } while ((int)psVar1 < 0x8d2bd0);
  iVar2 = -1;
LAB_006174b6:
  pfVar4 = (float *)(&DAT_008d26d0 + iVar2 * 0x14);
  pfVar5 = afStack_28;
  for (iVar3 = 10; iVar3 != 0; iVar3 = iVar3 + -1) {
    *pfVar5 = *pfVar4;
    pfVar4 = pfVar4 + 1;
    pfVar5 = pfVar5 + 1;
  }
  *(float *)(in_ECX + 0x7c) = afStack_28[1] - fStack_18;
  *(float *)(in_ECX + 0x80) = afStack_28[2] - fStack_10;
  *(float *)(in_ECX + 0x84) = afStack_28[3] - fStack_8;
  *(float *)(in_ECX + 0x88) = fStack_14 + afStack_28[1];
  *(float *)(in_ECX + 0x8c) = fStack_c + afStack_28[2];
  *(float *)(in_ECX + 0x90) = fStack_4 + afStack_28[3];
  return;
}

