/*
 * Decompiled function
 * Entry address: 0x554eb0
 * Signature: undefined FUN_00554eb0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_0052cee0 @ 0x52cee0 | (global)
 * TYPE: float * | float
 * TYPE: undefined1 * | undefined1
 * TYPE: char | char
 * TYPE: int * | int
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00554eb0(int param_1,float *param_2,float param_3)

{
  int *piVar1;
  float fVar2;
  char cVar3;
  undefined1 *puVar4;
  float *pfVar5;
  
  if ((*(byte *)(param_1 + 0x2f) != DAT_00b72914) && (*(byte *)(param_1 + 0x2f) != 0xd)) {
    return 0;
  }
  piVar1 = (int *)(&DAT_00a9b0c8)[*(short *)(param_1 + 0x22)];
  puVar4 = (undefined1 *)(**(code **)(*piVar1 + 0x14))();
  if ((puVar4 == (undefined1 *)0x0) || (cVar3 = FUN_0052cee0(*puVar4,puVar4[1]), cVar3 != '\0')) {
    if (*(int *)(param_1 + 0x14) == 0) {
      pfVar5 = (float *)(param_1 + 4);
    }
    else {
      pfVar5 = (float *)(*(int *)(param_1 + 0x14) + 0x30);
    }
    fVar2 = SQRT((*pfVar5 - *param_2) * (*pfVar5 - *param_2) +
                 (pfVar5[1] - param_2[1]) * (pfVar5[1] - param_2[1]) +
                 (pfVar5[2] - param_2[2]) * (pfVar5[2] - param_2[2]));
    if ((fVar2 <= *(float *)(*(int *)((&DAT_00a9b0c8)[*(short *)(param_1 + 0x22)] + 0x14) + 0x24) +
                  param_3) && (fVar2 < _DAT_00b6f118 * (float)piVar1[6])) {
      return 1;
    }
  }
  return 0;
}

