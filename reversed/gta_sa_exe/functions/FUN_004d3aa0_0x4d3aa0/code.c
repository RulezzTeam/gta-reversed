/*
 * Decompiled function
 * Entry address: 0x4d3aa0
 * Signature: undefined FUN_004d3aa0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004ce130 @ 0x4ce130 | (global)
 * CALLEE: FUN_004ceb70 @ 0x4ceb70 | (global)
 * CALLEE: FUN_004ceb40 @ 0x4ceb40 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

int FUN_004d3aa0(int param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  
  iVar5 = FUN_004ce130(param_3);
  piVar2 = *(int **)(DAT_00b5f878 + param_1);
  if ((*(byte *)(iVar5 + 0x2e) >> 5 & 1) != 0) {
    for (puVar3 = (undefined4 *)*piVar2; puVar3 != (undefined4 *)0x0; puVar3 = (undefined4 *)*puVar3
        ) {
      if ((*(byte *)((int)puVar3 + 0x2a) >> 5 & 1) != 0) {
        if (puVar3 != (undefined4 *)0x0) {
          FUN_004ceb40(puVar3 + -1);
          *(byte *)(iVar5 + 0x2e) = *(byte *)(iVar5 + 0x2e) | 1;
          goto LAB_004d3afd;
        }
        break;
      }
    }
  }
  FUN_004ceb70(0);
LAB_004d3afd:
  piVar1 = (int *)(iVar5 + 4);
  if (*piVar2 != 0) {
    *(int **)(*piVar2 + 4) = piVar1;
  }
  iVar4 = *piVar2;
  *(int **)(iVar5 + 8) = piVar2;
  *piVar1 = iVar4;
  *piVar2 = (int)piVar1;
  return iVar5;
}

