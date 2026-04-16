/*
 * Decompiled function
 * Entry address: 0x565000
 * Signature: undefined FUN_00565000(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00534250 @ 0x534250 | (global)
 * TYPE: float | float
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 * TYPE: short | short
 * TYPE: char | char
 */

void FUN_00565000(undefined4 *param_1,float *param_2,float param_3,char param_4,short *param_5,
                 short param_6,int param_7)

{
  int *piVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  float *pfVar5;
  undefined1 auStack_c [12];
  
  piVar1 = (int *)*param_1;
  while (piVar1 != (int *)0x0) {
    iVar2 = *piVar1;
    piVar1 = (int *)piVar1[1];
    if (*(short *)(iVar2 + 0x2c) != DAT_00b7cd78) {
      *(short *)(iVar2 + 0x2c) = DAT_00b7cd78;
      pfVar5 = (float *)FUN_00534250(auStack_c);
      fVar3 = *param_2 - *pfVar5;
      fVar4 = param_2[1] - pfVar5[1];
      if (param_4 == '\0') {
        fVar3 = fVar3 * fVar3 + fVar4 * fVar4 + (param_2[2] - pfVar5[2]) * (param_2[2] - pfVar5[2]);
      }
      else {
        fVar3 = fVar3 * fVar3 + fVar4 * fVar4;
      }
      if ((SQRT(fVar3) <
           *(float *)(*(int *)((&DAT_00a9b0c8)[*(short *)(iVar2 + 0x22)] + 0x14) + 0x24) + param_3)
         && (*param_5 < param_6)) {
        if (param_7 != 0) {
          *(int *)(param_7 + *param_5 * 4) = iVar2;
        }
        *param_5 = *param_5 + 1;
      }
    }
  }
  return;
}

