/*
 * Decompiled function
 * Entry address: 0x4da540
 * Signature: undefined FUN_004da540(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004ef880 @ 0x4ef880 | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: char | char
 * TYPE: byte | byte
 * TYPE: float | float
 * TYPE: int | int
 */

void FUN_004da540(int param_1,int param_2,int param_3,byte param_4,byte param_5,undefined4 param_6,
                 undefined4 *param_7,char param_8)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  if (param_4 == 0x3f) {
    if (param_5 != 0x3f) {
      if (param_5 == 0x3e) goto LAB_004da612;
      goto LAB_004da620;
    }
    fVar1 = *(float *)(param_2 + 0x44) - *(float *)(param_3 + 0x44);
    fVar5 = *(float *)(param_2 + 0x48) - *(float *)(param_3 + 0x48);
    fVar4 = *(float *)(param_2 + 0x4c) - *(float *)(param_3 + 0x4c);
    fVar2 = *(float *)(param_2 + 0x50) - *(float *)(param_3 + 0x50);
    fVar3 = *(float *)(param_2 + 0x54) - *(float *)(param_3 + 0x54);
    fVar6 = *(float *)(param_2 + 0x58) - *(float *)(param_3 + 0x58);
    if (fVar1 * fVar1 + fVar5 * fVar5 + fVar4 * fVar4 <=
        fVar2 * fVar2 + fVar3 * fVar3 + fVar6 * fVar6) {
      fVar1 = *(float *)(param_2 + 0x50) - *(float *)(param_3 + 0x50);
      fVar2 = *(float *)(param_2 + 0x54) - *(float *)(param_3 + 0x54);
      fVar3 = *(float *)(param_2 + 0x58) - *(float *)(param_3 + 0x58);
    }
    else {
      fVar1 = *(float *)(param_2 + 0x44) - *(float *)(param_3 + 0x44);
      fVar2 = *(float *)(param_2 + 0x48) - *(float *)(param_3 + 0x48);
      fVar3 = *(float *)(param_2 + 0x4c) - *(float *)(param_3 + 0x4c);
    }
    fVar1 = SQRT(fVar1 * fVar1 + fVar2 * fVar2 + fVar3 * fVar3);
  }
  else {
LAB_004da612:
    if ((param_5 == 0x3f) && (param_4 != 0x3e)) {
LAB_004da620:
      if (*(float *)(param_2 + 0x4c) * *(float *)(param_2 + 0x4c) +
          *(float *)(param_2 + 0x48) * *(float *)(param_2 + 0x48) +
          *(float *)(param_2 + 0x44) * *(float *)(param_2 + 0x44) <=
          *(float *)(param_2 + 0x58) * *(float *)(param_2 + 0x58) +
          *(float *)(param_2 + 0x54) * *(float *)(param_2 + 0x54) +
          *(float *)(param_2 + 0x50) * *(float *)(param_2 + 0x50)) {
        fVar1 = *(float *)(param_2 + 0x58);
        fVar3 = *(float *)(param_2 + 0x54);
        fVar2 = *(float *)(param_2 + 0x50);
      }
      else {
        fVar1 = *(float *)(param_2 + 0x4c);
        fVar3 = *(float *)(param_2 + 0x48);
        fVar2 = *(float *)(param_2 + 0x44);
      }
      fVar1 = SQRT(fVar1 * fVar1 + fVar3 * fVar3 + fVar2 * fVar2);
    }
    else {
      fVar1 = 0.0;
    }
  }
  fVar1 = (float)*(int *)(&DAT_008ad914 + (uint)param_4 * 0x10) *
          (float)*(int *)(&DAT_008ad914 + (uint)param_5 * 0x10) * fVar1 * 0.0001 * 3.0;
  if (1.0 <= fVar1) {
    fVar1 = 1.0;
  }
  if (param_8 != '\0') {
    fVar1 = fVar1 * 0.16666667;
  }
  fVar3 = fVar1 * 1.3333334;
  if (1.0 <= fVar3) {
    fVar3 = 1.0;
  }
  fVar3 = fVar3 * 0.30103 * 20.0 + (float)(int)*(char *)(DAT_00bd00f8 + 0x74);
  if (fVar1 <= 0.75) {
    fVar1 = 0.75;
  }
  fVar1 = fVar1 * 0.8;
  fVar2 = *(float *)(param_1 + 0x14);
  if (fVar3 <= fVar2) {
    if (fVar3 < fVar2) {
      fVar4 = fVar2 - 1.0;
      if (fVar2 - 1.0 <= fVar3) {
        fVar4 = fVar3;
      }
      goto LAB_004da79f;
    }
  }
  else {
    fVar4 = fVar2 + 1.0;
    if (fVar2 + 1.0 < fVar3) {
LAB_004da79f:
      *(float *)(param_1 + 0x14) = fVar4;
    }
    else {
      *(float *)(param_1 + 0x14) = fVar3;
    }
  }
  fVar3 = *(float *)(param_1 + 0x1c);
  if (fVar1 <= fVar3) {
    if (fVar3 <= fVar1) goto LAB_004da7fd;
    fVar2 = fVar3 - 0.1;
    if (fVar3 - 0.1 <= fVar1) {
      fVar2 = fVar1;
    }
  }
  else {
    fVar2 = fVar3 + 0.1;
    if (fVar1 <= fVar3 + 0.1) {
      *(float *)(param_1 + 0x1c) = fVar1;
      goto LAB_004da7fd;
    }
  }
  *(float *)(param_1 + 0x1c) = fVar2;
LAB_004da7fd:
  FUN_004ef880(*param_7,param_7[1],param_7[2]);
  return;
}

