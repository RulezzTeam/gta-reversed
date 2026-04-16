/*
 * Decompiled function
 * Entry address: 0x763eb0
 * Signature: undefined FUN_00763eb0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int | int
 */

int FUN_00763eb0(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined1 auStack_a4 [4];
  undefined1 auStack_a0 [160];
  
  iVar2 = 0;
  if ((*(uint *)(param_1 + 8) & 0x1000000) != 0) {
    iVar1 = *(int *)(param_1 + 0x58);
    iVar2 = *(int *)(iVar1 + 8);
    (**(code **)(**(int **)(iVar1 + 0x4c) + 0x10))(*(int **)(iVar1 + 0x4c),auStack_a0);
    piVar3 = (int *)(iVar1 + 0x30);
    iVar2 = iVar2 + 0x18 + (*(int *)(iVar1 + 0x50) + (int)auStack_a4 * 4) * 2;
    iVar4 = 2;
    do {
      iVar2 = iVar2 + 0x10;
      if (piVar3[-2] != 0) {
        iVar2 = iVar2 + *(int *)(iVar1 + 0x54) * *piVar3;
      }
      piVar3 = piVar3 + 4;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  return iVar2;
}

