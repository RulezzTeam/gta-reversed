/*
 * Decompiled function
 * Entry address: 0x4d3b30
 * Signature: undefined FUN_004d3b30(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004ce130 @ 0x4ce130 | (global)
 * CALLEE: FUN_004ceb40 @ 0x4ceb40 | (global)
 * CALLEE: FUN_004ceb70 @ 0x4ceb70 | (global)
 * TYPE: int * | int
 * TYPE: undefined4 | undefined4
 */

int FUN_004d3b30(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = FUN_004ce130(param_4);
  piVar2 = *(int **)(DAT_00b5f878 + param_1);
  if (((*(byte *)(iVar4 + 0x2e) >> 5 & 1) == 0) || (param_2 == 0)) {
    FUN_004ceb70(0);
  }
  else {
    FUN_004ceb40(param_2);
    *(byte *)(iVar4 + 0x2e) = *(byte *)(iVar4 + 0x2e) | 1;
  }
  piVar1 = (int *)(iVar4 + 4);
  if (*piVar2 != 0) {
    *(int **)(*piVar2 + 4) = piVar1;
  }
  iVar3 = *piVar2;
  *(int **)(iVar4 + 8) = piVar2;
  *piVar1 = iVar3;
  *piVar2 = (int)piVar1;
  return iVar4;
}

