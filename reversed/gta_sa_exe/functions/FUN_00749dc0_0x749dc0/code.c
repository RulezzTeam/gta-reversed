/*
 * Decompiled function
 * Entry address: 0x749dc0
 * Signature: undefined FUN_00749dc0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00808740 @ 0x808740 | (global)
 * CALLEE: FUN_00807de0 @ 0x807de0 | (global)
 * CALLEE: FUN_0074ccc0 @ 0x74ccc0 | (global)
 * CALLEE: FUN_00751050 @ 0x751050 | (global)
 * CALLEE: FUN_007f0910 @ 0x7f0910 | (global)
 * CALLEE: FUN_00804f40 @ 0x804f40 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int | int
 */

undefined4 FUN_00749dc0(int param_1)

{
  int iVar1;
  int iVar2;
  
  FUN_00808740(&DAT_008d624c,param_1);
  if (*(int *)(param_1 + 0x14) != 0) {
    FUN_00807de0(*(int *)(param_1 + 0x14));
  }
  if (*(int *)(param_1 + 0x18) != 0) {
    FUN_0074ccc0(*(int *)(param_1 + 0x18));
    iVar1 = *(int *)(param_1 + 4);
    *(undefined4 *)(param_1 + 0x18) = 0;
    if (iVar1 != 0) {
      iVar2 = FUN_00751050(param_1);
      if (iVar2 != 0) {
        FUN_007f0910(iVar1);
      }
    }
  }
  FUN_00804f40(param_1);
  (**(code **)(DAT_00c97b24 + 0x148))(*(undefined4 *)(DAT_00c924ac + DAT_00c97b24),param_1);
  return 1;
}

