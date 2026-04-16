/*
 * Decompiled function
 * Entry address: 0x45c750
 * Signature: undefined FUN_0045c750(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 * TYPE: undefined1 * | undefined1
 * TYPE: undefined2 | undefined2
 */

void FUN_0045c750(undefined4 *param_1,undefined1 *param_2)

{
  undefined2 uVar1;
  undefined4 *puVar2;
  int iVar3;
  
  *param_2 = 0x13;
  *(undefined4 *)(param_2 + 4) = *param_1;
  *(undefined4 *)(param_2 + 8) = param_1[1];
  *(undefined4 *)(param_2 + 0xc) = param_1[2];
  *(undefined4 *)(param_2 + 0x10) = param_1[3];
  *(undefined4 *)(param_2 + 0x14) = param_1[4];
  *(undefined4 *)(param_2 + 0x18) = param_1[5];
  *(undefined4 *)(param_2 + 0x1c) = param_1[6];
  *(undefined4 *)(param_2 + 0x20) = param_1[7];
  *(undefined4 *)(param_2 + 0x24) = param_1[8];
  *(undefined4 *)(param_2 + 0x28) = param_1[9];
  puVar2 = (undefined4 *)(param_2 + 0x2c);
  param_1 = param_1 + 10;
  iVar3 = 0x12;
  do {
    *puVar2 = *param_1;
    param_1 = param_1 + 1;
    puVar2 = puVar2 + 1;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  uVar1 = FUN_00821b40();
  *(undefined2 *)(param_2 + 0x74) = uVar1;
  uVar1 = FUN_00821b40();
  *(undefined2 *)(param_2 + 0x76) = uVar1;
  return;
}

