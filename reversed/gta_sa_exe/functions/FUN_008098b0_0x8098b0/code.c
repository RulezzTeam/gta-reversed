/*
 * Decompiled function
 * Entry address: 0x8098b0
 * Signature: undefined FUN_008098b0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_008099f0 @ 0x8099f0 | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: bool | bool
 * TYPE: int * | int
 */

void FUN_008098b0(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  bool bVar5;
  bool bVar6;
  undefined4 *puVar7;
  
  piVar1 = (int *)(param_2 + -0x20);
  iVar2 = *(int *)(param_2 + -0x20);
  if ((iVar2 == 0) || (*(int *)(iVar2 + 0xc) == 0)) {
    bVar5 = false;
  }
  else {
    bVar5 = true;
  }
  iVar3 = *(int *)(param_2 + -0x1c);
  if ((iVar3 == 0) || (*(int *)(iVar3 + 0xc) == 0)) {
    bVar6 = false;
  }
  else {
    bVar6 = true;
  }
  if (bVar5) {
    if (bVar6) {
      puVar7 = *(undefined4 **)(iVar3 + 0xc);
      iVar2 = *(int *)(param_1 + 0x14);
      iVar3 = *(int *)(param_1 + 0xc);
      if ((undefined4 *)(iVar3 + -8 + iVar2 * 8) != puVar7) {
        *puVar7 = *(undefined4 *)(iVar3 + -8 + iVar2 * 8);
        iVar2 = *(int *)(iVar3 + -4 + iVar2 * 8);
        puVar7[1] = iVar2;
        *(undefined4 **)(iVar2 + 0xc) = puVar7;
      }
      *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + -1;
      *(int *)(*piVar1 + 8) =
           *(int *)(*piVar1 + 8) +
           *(int *)(param_2 + -0x18) + 0x40 + *(int *)(*(int *)(param_2 + -0x1c) + 8);
      **(undefined4 **)(*piVar1 + 0xc) = *(undefined4 *)(*piVar1 + 8);
      *(undefined4 *)(*piVar1 + 4) = *(undefined4 *)(*(int *)(param_2 + -0x1c) + 4);
      piVar4 = *(int **)(*(int *)(param_2 + -0x1c) + 4);
      if (piVar4 != (int *)0x0) {
        *piVar4 = *piVar1;
        return;
      }
    }
    else {
      *(int *)(iVar2 + 8) = *(int *)(iVar2 + 8) + *(int *)(param_2 + -0x18) + 0x20;
      **(undefined4 **)(*piVar1 + 0xc) = *(undefined4 *)(*piVar1 + 8);
      *(undefined4 *)(*piVar1 + 4) = *(undefined4 *)(param_2 + -0x1c);
      if (*(int **)(param_2 + -0x1c) != (int *)0x0) {
        **(int **)(param_2 + -0x1c) = *piVar1;
        return;
      }
    }
  }
  else if (bVar6) {
    *(int *)(param_2 + -0x18) = *(int *)(param_2 + -0x18) + *(int *)(iVar3 + 8) + 0x20;
    *(undefined4 *)(param_2 + -0x14) = *(undefined4 *)(*(int *)(param_2 + -0x1c) + 0xc);
    *(int **)(*(int *)(*(int *)(param_2 + -0x1c) + 0xc) + 4) = piVar1;
    **(undefined4 **)(*(int *)(param_2 + -0x1c) + 0xc) = *(undefined4 *)(param_2 + -0x18);
    piVar4 = *(int **)(*(int *)(param_2 + -0x1c) + 4);
    *(int **)(param_2 + -0x1c) = piVar4;
    if (piVar4 != (int *)0x0) {
      *piVar4 = (int)piVar1;
      return;
    }
  }
  else {
    puVar7 = (undefined4 *)FUN_008099f0(param_1);
    if (puVar7 != (undefined4 *)0x0) {
      puVar7[1] = piVar1;
      *puVar7 = *(undefined4 *)(param_2 + -0x18);
      *(undefined4 **)(param_2 + -0x14) = puVar7;
    }
  }
  return;
}

