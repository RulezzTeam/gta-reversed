/*
 * Decompiled function
 * Entry address: 0x7326d0
 * Signature: undefined FUN_007326d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: float | float
 * TYPE: float10 | float10
 * TYPE: uint | uint
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0xc88050 | DAT_00c88050 | read | type:— | value:../../data/globals/DAT_00c88050/code.c | xrefs:../../data/globals/DAT_00c88050/references.md
 */

float10 FUN_007326d0(float param_1,float *param_2,uint param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float10 fVar4;
  float10 fVar5;
  
  fVar1 = *(float *)((int)param_1 + 0x30) - *DAT_00c88050;
  fVar2 = *(float *)((int)param_1 + 0x34) - DAT_00c88050[1];
  fVar3 = *(float *)((int)param_1 + 0x38) - DAT_00c88050[2];
  if ((param_3 & 0x30) == 0) {
    if ((param_3 & 0xc) == 0) {
      fVar5 = (float10)0.0;
    }
    else {
      fVar5 = (float10)param_2[2] * (float10)fVar3 +
              (float10)fVar1 * (float10)*param_2 + (float10)param_2[1] * (float10)fVar2;
    }
  }
  else {
    fVar5 = (float10)param_2[6] * (float10)fVar3 +
            (float10)param_2[4] * (float10)fVar1 + (float10)param_2[5] * (float10)fVar2;
  }
  if ((param_3 & 0x24) != 0) {
    fVar5 = -fVar5;
  }
  if ((char)(param_3 >> 8) < '\0') {
    if ((param_3 & 0x300) == 0) {
      fVar4 = (float10)2.5;
    }
    else {
      fVar4 = (float10)0.25;
    }
    fVar5 = ((float10)param_2[10] * (float10)fVar3 +
            (float10)param_2[8] * (float10)fVar1 + (float10)param_2[9] * (float10)fVar2) * fVar4 +
            fVar5;
  }
  if ((param_3 & 0x300) != 0) {
    if ((param_3 & 0x100) == 0) {
      if ((param_3 & 0x200) == 0) {
        fVar4 = (float10)param_1;
      }
      else {
        fVar4 = (float10)param_2[6] * (float10)fVar3 +
                (float10)param_2[4] * (float10)fVar1 + (float10)param_2[5] * (float10)fVar2;
      }
    }
    else {
      fVar4 = -((float10)param_2[6] * (float10)fVar3 +
               (float10)param_2[4] * (float10)fVar1 + (float10)param_2[5] * (float10)fVar2);
    }
    if ((fVar5 < (float10)0.0) && (fVar4 < (float10)0.0)) {
      fVar5 = fVar4 + fVar5;
    }
    if (((float10)0.0 < fVar5) && ((float10)0.0 < fVar4)) {
      return fVar4 + fVar5;
    }
  }
  return fVar5;
}

