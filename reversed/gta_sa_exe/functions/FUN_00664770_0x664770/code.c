/*
 * Decompiled function
 * Entry address: 0x664770
 * Signature: undefined FUN_00664770(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (const, 0x63, 4) | (global)
 * CALLEE: ? @ (const, 0x69, 4) | (global)
 * CALLEE: FUN_0059c890 @ 0x59c890 | (global)
 * TYPE: float | float
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: float10 | float10
 * TYPE: float[4] | float[4
 */

undefined4 FUN_00664770(undefined4 param_1,int param_2)

{
  int iVar1;
  float *pfVar2;
  float *pfVar3;
  int in_ECX;
  float *pfVar4;
  float10 fVar5;
  float10 fVar6;
  float10 fVar7;
  float afStack_24 [4];
  float fStack_14;
  float fStack_10;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  iVar1 = *(int *)(in_ECX + 0xc);
  pfVar4 = *(float **)((&DAT_00a9b0c8)[*(short *)(iVar1 + 0x22)] + 0x14);
  fStack_c = *pfVar4;
  fStack_8 = pfVar4[1];
  fStack_4 = pfVar4[2];
  afStack_24[3] = pfVar4[3];
  fStack_14 = pfVar4[4];
  fStack_10 = pfVar4[5];
  afStack_24[1] = 0.0;
  afStack_24[2] = 0.0;
  pfVar4 = (float *)(*(int *)(iVar1 + 0x14) + 0x30);
  if (*(int *)(iVar1 + 0x14) == 0) {
    pfVar4 = (float *)(iVar1 + 4);
  }
  if (*(int *)(param_2 + 0x14) == 0) {
    pfVar3 = (float *)(param_2 + 4);
  }
  else {
    pfVar3 = (float *)(*(int *)(param_2 + 0x14) + 0x30);
  }
  pfVar2 = *(float **)(iVar1 + 0x14);
  if (pfVar2 == (float *)0x0) {
    fVar5 = (float10)fcos((float10)*(float *)(iVar1 + 0x10));
    fVar6 = (float10)fsin((float10)*(float *)(iVar1 + 0x10));
    fVar7 = (float10)0.0;
  }
  else {
    fVar5 = (float10)*pfVar2;
    fVar6 = (float10)pfVar2[1];
    fVar7 = (float10)pfVar2[2];
  }
  if (fVar5 * ((float10)*pfVar3 - (float10)*pfVar4) +
      fVar6 * ((float10)pfVar3[1] - (float10)pfVar4[1]) +
      fVar7 * ((float10)pfVar3[2] - (float10)pfVar4[2]) <= (float10)0.0) {
    *(undefined1 *)(in_ECX + 0x15) = 0;
    afStack_24[0] = fStack_c - 0.5;
  }
  else {
    *(undefined1 *)(in_ECX + 0x15) = 1;
    afStack_24[0] = afStack_24[3] + 0.5;
  }
  FUN_0059c890(param_1,*(undefined4 *)(iVar1 + 0x14),afStack_24);
  return param_1;
}

