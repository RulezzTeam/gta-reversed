/*
 * Decompiled function
 * Entry address: 0x73e560
 * Signature: undefined FUN_0073e560(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00417610 @ 0x417610 | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: float * | float
 * TYPE: float10 | float10
 * TYPE: int | int
 * TYPE: char | char
 */

float10 FUN_0073e560(int param_1,float *param_2,float *param_3,float param_4,char param_5,
                    int param_6)

{
  int iVar1;
  float fVar2;
  float *pfVar3;
  undefined4 *puVar4;
  float10 fVar5;
  float10 fVar6;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  iVar1 = *(int *)(param_1 + 0x14);
  pfVar3 = (float *)(iVar1 + 0x30);
  if (iVar1 == 0) {
    pfVar3 = (float *)(param_1 + 4);
  }
  fVar2 = SQRT((*pfVar3 - *param_2) * (*pfVar3 - *param_2) +
               (pfVar3[1] - param_2[1]) * (pfVar3[1] - param_2[1]) +
               (pfVar3[2] - param_2[2]) * (pfVar3[2] - param_2[2]));
  puVar4 = (undefined4 *)(iVar1 + 0x30);
  fStack_c = *param_3 * 250.0 + *param_2;
  fStack_8 = param_3[1] * 250.0 + param_2[1];
  fStack_4 = param_3[2] * 250.0 + param_2[2];
  if (iVar1 == 0) {
    puVar4 = (undefined4 *)(param_1 + 4);
  }
  uStack_18 = *puVar4;
  uStack_14 = puVar4[1];
  uStack_10 = puVar4[2];
  fVar5 = (float10)FUN_00417610(param_2,&fStack_c,&uStack_18);
  fVar6 = (float10)(float)fVar5 / (float10)fVar2 + SQRT((float10)fVar2) * (float10)0.1;
  if (fVar2 <= (float)fVar5 * param_4) {
    fVar6 = (float10)-1.0;
  }
  else {
    if (((param_5 != '\0') && ((*(byte *)(param_1 + 0x36) & 7) == 2)) &&
       ((*(int *)(param_1 + 0x594) == 3 || (*(int *)(param_1 + 0x594) == 4)))) {
      fVar6 = fVar6 * (float10)0.25;
    }
    if ((param_6 != 0) && (param_6 == param_1)) {
      return fVar6 * (float10)0.25;
    }
  }
  return fVar6;
}

