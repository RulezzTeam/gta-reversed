/*
 * Decompiled function
 * Entry address: 0x55ffd0
 * Signature: undefined FUN_0055ffd0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: undefined4 * | undefined4
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: char | char
 */

void FUN_0055ffd0(float param_1,float param_2,float param_3,undefined4 *param_4,float *param_5,
                 char param_6,char param_7,float *param_8)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float *pfVar6;
  int iVar7;
  
  *param_4 = 0;
  *param_5 = 0.0;
  iVar7 = 0;
  if (0 < DAT_00b7c480) {
    pfVar6 = (float *)&DAT_00b7c55c;
    do {
      if (((pfVar6 != (float *)0xc) &&
          ((param_6 == '\0' || ((float)*(byte *)((int)pfVar6 + 0xe) != 32.0)))) &&
         (((param_7 == '\0' || (*(short *)(pfVar6 + 3) != 0)) && (pfVar6 + -3 != param_8)))) {
        fVar2 = pfVar6[6];
        pfVar1 = pfVar6 + -3;
        if ((((pfVar6[-3] - fVar2 < param_1 != (pfVar6[-3] - fVar2 == param_1)) &&
             (pfVar6[-2] - fVar2 < param_2 != (pfVar6[-2] - fVar2 == param_2))) &&
            (fVar3 = pfVar6[-1] - fVar2 * 0.33333334, fVar3 < param_3 != (fVar3 == param_3))) &&
           (((param_1 <= fVar2 + *pfVar6 && (param_2 <= fVar2 + pfVar6[1])) &&
            (param_3 <= fVar2 * 0.33333334 + pfVar6[2])))) {
          if (param_1 <= *pfVar6) {
            if (*pfVar1 <= param_1) {
              fVar3 = 0.0;
            }
            else {
              fVar3 = *pfVar1 - param_1;
            }
          }
          else {
            fVar3 = param_1 - *pfVar6;
          }
          if (param_2 <= pfVar6[1]) {
            if (pfVar6[-2] <= param_2) {
              fVar5 = 0.0;
            }
            else {
              fVar5 = pfVar6[-2] - param_2;
            }
          }
          else {
            fVar5 = param_2 - pfVar6[1];
          }
          if (param_3 <= pfVar6[2]) {
            if (pfVar6[-1] <= param_3) {
              fVar4 = 0.0;
            }
            else {
              fVar4 = pfVar6[-1] - param_3;
            }
          }
          else {
            fVar4 = param_3 - pfVar6[2];
          }
          fVar3 = SQRT(fVar3 * fVar3 + fVar5 * fVar5 + fVar4 * 3.0 * fVar4 * 3.0);
          if (fVar3 < 0.0 == (fVar3 == 0.0)) {
            fVar2 = 1.0 - fVar3 / fVar2;
            if (*param_5 < fVar2) {
              *param_4 = pfVar1;
              *param_5 = fVar2;
            }
          }
          else {
            *param_4 = pfVar1;
            *param_5 = 1.0;
          }
        }
      }
      iVar7 = iVar7 + 1;
      pfVar6 = pfVar6 + 10;
    } while (iVar7 < DAT_00b7c480);
  }
  return;
}

