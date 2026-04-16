/*
 * Decompiled function
 * Entry address: 0x563500
 * Signature: undefined FUN_00563500(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int * | int
 * TYPE: short | short
 * TYPE: float * | float
 * TYPE: char | char
 * TYPE: undefined4 * | undefined4
 */

void FUN_00563500(undefined4 *param_1,float *param_2,float param_3,char param_4,short *param_5,
                 short param_6,int param_7)

{
  int *piVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  float *pfVar5;
  
  piVar1 = (int *)*param_1;
  while (piVar1 != (int *)0x0) {
    iVar2 = *piVar1;
    piVar1 = (int *)piVar1[1];
    if (*(short *)(iVar2 + 0x2c) != DAT_00b7cd78) {
      *(short *)(iVar2 + 0x2c) = DAT_00b7cd78;
      if (*(int *)(iVar2 + 0x14) == 0) {
        pfVar5 = (float *)(iVar2 + 4);
      }
      else {
        pfVar5 = (float *)(*(int *)(iVar2 + 0x14) + 0x30);
      }
      fVar3 = *param_2 - *pfVar5;
      fVar4 = param_2[1] - pfVar5[1];
      if (param_4 == '\0') {
        fVar3 = fVar4 * fVar4 + (param_2[2] - pfVar5[2]) * (param_2[2] - pfVar5[2]) + fVar3 * fVar3;
      }
      else {
        fVar3 = fVar4 * fVar4 + fVar3 * fVar3;
      }
      if ((fVar3 < param_3 * param_3) && (*param_5 < param_6)) {
        if (param_7 != 0) {
          *(int *)(param_7 + *param_5 * 4) = iVar2;
        }
        *param_5 = *param_5 + 1;
      }
    }
  }
  return;
}

