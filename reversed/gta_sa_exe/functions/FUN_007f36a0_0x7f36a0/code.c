/*
 * Decompiled function
 * Entry address: 0x7f36a0
 * Signature: undefined FUN_007f36a0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007f3820 @ 0x7f3820 | (global)
 * CALLEE: FUN_00808740 @ 0x808740 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 */

undefined4 FUN_007f36a0(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  
  if (*(int *)(DAT_00c97b4c + 0x10 + DAT_00c97b24) == param_1) {
    *(undefined4 *)(DAT_00c97b4c + 0x10 + DAT_00c97b24) = 0;
  }
  puVar2 = *(undefined4 **)(param_1 + 8);
  do {
    if (puVar2 == (undefined4 *)(param_1 + 8)) break;
    puVar1 = (undefined4 *)*puVar2;
    iVar3 = FUN_007f3820(puVar2 + -2,0);
    puVar2 = puVar1;
  } while (iVar3 != 0);
  FUN_00808740(&DAT_008e23e4,param_1);
  **(undefined4 **)(param_1 + 0x14) = *(undefined4 *)(param_1 + 0x10);
  *(undefined4 *)(*(int *)(param_1 + 0x10) + 4) = *(undefined4 *)(param_1 + 0x14);
  (**(code **)(DAT_00c97b24 + 0x148))(*(undefined4 *)(DAT_00c97b4c + 0xc + DAT_00c97b24),param_1);
  return 1;
}

