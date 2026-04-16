/*
 * Decompiled function
 * Entry address: 0x5b2c20
 * Signature: undefined FUN_005b2c20(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 */

void FUN_005b2c20(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 auStack_28 [10];
  
  if (DAT_00bc40a0 == 1) {
    *(undefined4 *)(DAT_00bc40a8 * 0x30 + 0x28 + DAT_00bc40a4) = param_1;
    puVar2 = param_2;
    puVar3 = auStack_28;
    for (iVar1 = 10; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar3 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar3 = puVar3 + 1;
    }
    puVar2 = auStack_28;
    puVar3 = (undefined4 *)(DAT_00bc40a8 * 0x30 + DAT_00bc40a4);
    for (iVar1 = 10; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar3 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar3 = puVar3 + 1;
    }
    *(undefined1 *)(DAT_00bc40a8 * 0x30 + 0x2c + DAT_00bc40a4) = *(undefined1 *)(param_2 + 10);
    *(byte *)(DAT_00bc40a8 * 0x30 + 0x2d + DAT_00bc40a4) = *(byte *)((int)param_2 + 0x29) & 1;
    DAT_00bc40a8 = DAT_00bc40a8 + 1;
  }
  return;
}

