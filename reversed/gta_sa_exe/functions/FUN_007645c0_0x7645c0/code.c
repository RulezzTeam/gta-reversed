/*
 * Decompiled function
 * Entry address: 0x7645c0
 * Signature: undefined FUN_007645c0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0074f4e0 @ 0x74f4e0 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int | int
 * TYPE: undefined1 * | undefined1
 */

int FUN_007645c0(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined1 *puVar5;
  undefined1 auStack_a4 [4];
  undefined1 auStack_a0 [160];
  
  if (*(int *)(param_1 + 0x34) != 0) {
    iVar2 = FUN_0074f4e0(param_1);
    if ((*(uint *)(iVar2 + 8) & 0x1000000) != 0) {
      iVar1 = *(int *)(param_1 + 0x34);
      puVar5 = auStack_a4;
      iVar2 = *(int *)(iVar1 + 8);
      (**(code **)(**(int **)(iVar1 + 0x4c) + 0x10))(*(int **)(iVar1 + 0x4c),auStack_a0);
      piVar3 = (int *)(iVar1 + 0x30);
      iVar2 = iVar2 + 0x18 + (*(int *)(iVar1 + 0x50) + (int)puVar5 * 4) * 2;
      iVar4 = 2;
      do {
        iVar2 = iVar2 + 0x10;
        if (piVar3[-2] != 0) {
          iVar2 = iVar2 + *(int *)(iVar1 + 0x54) * *piVar3;
        }
        piVar3 = piVar3 + 4;
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
      return iVar2;
    }
  }
  return 0;
}

