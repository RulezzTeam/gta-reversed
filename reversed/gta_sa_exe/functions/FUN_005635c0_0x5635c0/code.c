/*
 * Decompiled function
 * Entry address: 0x5635c0
 * Signature: undefined FUN_005635c0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: float * | float
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 * TYPE: short * | short
 * TYPE: char | char
 */

void FUN_005635c0(int param_1,undefined4 *param_2,float *param_3,float param_4,char param_5,
                 short *param_6,short param_7,int param_8)

{
  int *piVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  float *pfVar5;
  
  piVar1 = (int *)*param_2;
  while (piVar1 != (int *)0x0) {
    iVar2 = *piVar1;
    piVar1 = (int *)piVar1[1];
    if ((*(short *)(iVar2 + 0x2c) != DAT_00b7cd78) &&
       (*(short *)(iVar2 + 0x2c) = DAT_00b7cd78, *(short *)(iVar2 + 0x22) == param_1)) {
      if (*(int *)(iVar2 + 0x14) == 0) {
        pfVar5 = (float *)(iVar2 + 4);
      }
      else {
        pfVar5 = (float *)(*(int *)(iVar2 + 0x14) + 0x30);
      }
      fVar3 = *param_3 - *pfVar5;
      fVar4 = param_3[1] - pfVar5[1];
      if (param_5 == '\0') {
        fVar3 = fVar4 * fVar4 + (param_3[2] - pfVar5[2]) * (param_3[2] - pfVar5[2]) + fVar3 * fVar3;
      }
      else {
        fVar3 = fVar4 * fVar4 + fVar3 * fVar3;
      }
      if ((fVar3 < param_4 * param_4) && (*param_6 < param_7)) {
        if (param_8 != 0) {
          *(int *)(param_8 + *param_6 * 4) = iVar2;
        }
        *param_6 = *param_6 + 1;
      }
    }
  }
  return;
}

