/*
 * Decompiled function
 * Entry address: 0x7c8a70
 * Signature: undefined FUN_007c8a70(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: uint | uint
 */

int FUN_007c8a70(int param_1,undefined4 param_2,int param_3,int param_4,int param_5)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  
  if (*(int *)(param_1 + 0x30) != 0) {
    (**(code **)(DAT_00c97b24 + 0x138))(*(int *)(param_1 + 0x30));
  }
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined4 *)(param_1 + 0x34) = 0;
  *(undefined4 *)(param_1 + 0x38) = 0;
  uVar4 = param_3 + (param_4 + param_5) * 2;
  puVar1 = (undefined4 *)(**(code **)(DAT_00c97b24 + 0x134))(uVar4,0x30116);
  *(undefined4 **)(param_1 + 0x30) = puVar1;
  iVar2 = 0;
  if (puVar1 != (undefined4 *)0x0) {
    for (uVar3 = uVar4 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
      *puVar1 = 0;
      puVar1 = puVar1 + 1;
    }
    for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined1 *)puVar1 = 0;
      puVar1 = (undefined4 *)((int)puVar1 + 1);
    }
    *(undefined4 *)(param_1 + 0x24) = param_2;
    *(int *)(param_1 + 0x2c) = param_5;
    param_3 = param_3 + *(int *)(param_1 + 0x30);
    *(int *)(param_1 + 0x28) = param_4;
    *(int *)(param_1 + 0x34) = param_3;
    *(int *)(param_1 + 0x38) = param_3 + param_4 * 2;
    iVar2 = param_1;
  }
  return iVar2;
}

