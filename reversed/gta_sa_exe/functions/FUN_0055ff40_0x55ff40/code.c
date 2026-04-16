/*
 * Decompiled function
 * Entry address: 0x55ff40
 * Signature: undefined FUN_0055ff40(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: undefined1 | undefined1
 * TYPE: int | int
 * TYPE: undefined2 | undefined2
 * TYPE: float | float
 */

void FUN_0055ff40(undefined4 *param_1,undefined2 param_2,undefined4 param_3,float param_4,
                 undefined4 param_5)

{
  int iVar1;
  undefined1 uVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  
  iVar1 = DAT_00b7c480;
  iVar4 = DAT_00b7c480 * 0x28;
  puVar5 = &DAT_00b7c550 + DAT_00b7c480 * 10;
  for (iVar3 = 6; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar5 = *param_1;
    param_1 = param_1 + 1;
    puVar5 = puVar5 + 1;
  }
  (&DAT_00b7c568)[iVar1 * 0x14] = param_2;
  *(undefined4 *)(&DAT_00b7c56c + iVar4) = param_3;
  *(float *)(&DAT_00b7c570 + iVar4) = param_4 * 0.01;
  (&DAT_00b7c574)[iVar1 * 10] = param_5;
  uVar2 = FUN_00821b40();
  DAT_00b7c480 = iVar1 + 1;
  (&DAT_00b7c56a)[iVar4] = uVar2;
  return;
}

