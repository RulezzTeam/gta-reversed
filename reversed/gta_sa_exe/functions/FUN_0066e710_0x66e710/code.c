/*
 * Decompiled function
 * Entry address: 0x66e710
 * Signature: undefined FUN_0066e710(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00669340 @ 0x669340 | (global)
 * CALLEE: ? @ (const, 0x63, 4) | (global)
 * CALLEE: FUN_0065ef30 @ 0x65ef30 | (global)
 * TYPE: float10 | float10
 * TYPE: float * | float
 * TYPE: int | int
 * TYPE: char | char
 */

float10 FUN_0066e710(int param_1,char param_2)

{
  int iVar1;
  float fVar2;
  float *pfVar3;
  int in_ECX;
  float *pfVar4;
  float10 fVar5;
  float10 fVar6;
  float10 fVar7;
  undefined1 auStack_c [12];
  
  if (param_2 == '\0') {
    pfVar4 = (float *)(*(int *)(param_1 + 0x14) + 0x30);
    if (*(int *)(param_1 + 0x14) == 0) {
      pfVar4 = (float *)(param_1 + 4);
    }
    pfVar3 = (float *)FUN_00669340(auStack_c,param_1);
    fVar5 = ((float10)*pfVar4 - (float10)*pfVar3) * ((float10)*pfVar4 - (float10)*pfVar3) +
            ((float10)pfVar4[1] - (float10)pfVar3[1]) * ((float10)pfVar4[1] - (float10)pfVar3[1]) +
            ((float10)pfVar4[2] - (float10)pfVar3[2]) * ((float10)pfVar4[2] - (float10)pfVar3[2]);
    fVar2 = *(float *)(in_ECX + 0x30);
  }
  else {
    if (*(int *)(param_1 + 0x14) == 0) {
      pfVar4 = (float *)(param_1 + 4);
    }
    else {
      pfVar4 = (float *)(*(int *)(param_1 + 0x14) + 0x30);
    }
    iVar1 = *(int *)(in_ECX + 0x20) + 4 + *(int *)(in_ECX + 0x24) * 0xc;
    fVar5 = (float10)*(float *)(*(int *)(in_ECX + 0x20) + 4 + *(int *)(in_ECX + 0x24) * 0xc) -
            (float10)*pfVar4;
    fVar6 = (float10)*(float *)(iVar1 + 4) - (float10)pfVar4[1];
    fVar7 = (float10)*(float *)(iVar1 + 8) - (float10)pfVar4[2];
    fVar5 = fVar5 * fVar5 + fVar6 * fVar6 + fVar7 * fVar7;
    fVar2 = *(float *)(in_ECX + 0x2c);
  }
  fVar6 = (float10)fVar2 * (float10)fVar2;
  if (fVar6 <= fVar5) {
    fVar5 = (float10)-1.0;
  }
  else {
    fVar5 = fVar5 / fVar6;
    if ((float10)0.0 <= fVar5) {
      if ((float10)1.0 < fVar5) {
        fVar5 = (float10)1.0;
      }
    }
    else {
      fVar5 = (float10)0.0;
    }
    fVar5 = (float10)fcos(fVar5 * (float10)3.1415927);
    if (param_2 == '\0') {
      fVar2 = *(float *)(in_ECX + 0x38);
    }
    else {
      fVar2 = *(float *)(in_ECX + 0x34);
    }
    fVar6 = (float10)FUN_0065ef30(*(undefined4 *)(in_ECX + 0x14));
    fVar2 = (float)(fVar6 - (float10)(float)((fVar5 * (float10)0.5 + (float10)0.5) * (float10)fVar2)
                   );
    fVar5 = (float10)FUN_0065ef30(4);
    if (fVar5 <= (float10)fVar2) {
      return (float10)fVar2;
    }
  }
  return fVar5;
}

