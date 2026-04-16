/*
 * Decompiled function
 * Entry address: 0x7f08a0
 * Signature: undefined FUN_007f08a0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007f0830 @ 0x7f0830 | (global)
 * CALLEE: FUN_00808740 @ 0x808740 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int | int
 */

undefined4 FUN_007f08a0(int param_1)

{
  int iVar1;
  int iVar2;
  
  if (param_1 != 0) {
    iVar2 = *(int *)(param_1 + 0x98);
    while (iVar2 != 0) {
      iVar1 = *(int *)(iVar2 + 0x9c);
      FUN_007f0830(iVar2);
      iVar2 = iVar1;
    }
    FUN_00808740(&DAT_008e2270,param_1);
    if ((*(byte *)(param_1 + 3) & 3) != 0) {
      **(undefined4 **)(param_1 + 0xc) = *(undefined4 *)(param_1 + 8);
      *(undefined4 *)(*(int *)(param_1 + 8) + 4) = *(undefined4 *)(param_1 + 0xc);
    }
    (**(code **)(DAT_00c97b24 + 0x148))(*(undefined4 *)(DAT_00c9796c + DAT_00c97b24),param_1);
  }
  return 1;
}

