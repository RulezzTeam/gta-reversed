/*
 * Decompiled function
 * Entry address: 0x659990
 * Signature: undefined FUN_00659990(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00538f40 @ 0x538f40 | (global)
 * TYPE: float * | float
 * TYPE: int | int
 */

int FUN_00659990(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  float *pfVar5;
  
  if (*(int *)(param_1 + 0x14) == 0) {
    iVar4 = param_1 + 4;
  }
  else {
    iVar4 = *(int *)(param_1 + 0x14) + 0x30;
  }
  iVar4 = FUN_00538f40(iVar4,0,1);
  if (iVar4 != 0) {
    if (*(int *)(param_1 + 0x14) == 0) {
      pfVar5 = (float *)(param_1 + 4);
    }
    else {
      pfVar5 = (float *)(*(int *)(param_1 + 0x14) + 0x30);
    }
    fVar1 = *pfVar5 - *(float *)(iVar4 + 4);
    fVar2 = pfVar5[1] - *(float *)(iVar4 + 8);
    fVar3 = pfVar5[2] - *(float *)(iVar4 + 0xc);
    if (fVar2 * fVar2 + fVar1 * fVar1 + fVar3 * fVar3 < 100.0) {
      return iVar4;
    }
  }
  return 0;
}

