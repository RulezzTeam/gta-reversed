/*
 * Decompiled function
 * Entry address: 0x5c9710
 * Signature: undefined FUN_005c9710(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 */

void FUN_005c9710(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  
  iVar1 = (int)param_1;
  puVar2 = (undefined4 *)(*(code *)**(undefined4 **)((int)param_1 + 4))(param_1,1,0x24);
  *(undefined4 **)((int)param_1 + 0x19c) = puVar2;
  *puVar2 = &LAB_005c9510;
  if (0 < *(int *)((int)param_1 + 0x24)) {
    param_1 = (undefined4 *)(*(int *)((int)param_1 + 0xc4) + 0x50);
    puVar2 = puVar2 + 5;
    iVar5 = 0;
    do {
      puVar3 = (undefined4 *)(*(code *)**(undefined4 **)(iVar1 + 4))(iVar1,1,0x100);
      *param_1 = puVar3;
      for (iVar4 = 0x40; iVar4 != 0; iVar4 = iVar4 + -1) {
        *puVar3 = 0;
        puVar3 = puVar3 + 1;
      }
      *puVar2 = 0xffffffff;
      iVar5 = iVar5 + 1;
      param_1 = param_1 + 0x15;
      puVar2 = puVar2 + 1;
    } while (iVar5 < *(int *)(iVar1 + 0x24));
  }
  return;
}

