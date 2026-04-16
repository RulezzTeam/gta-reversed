/*
 * Decompiled function
 * Entry address: 0x745a80
 * Signature: undefined FUN_00745a80(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007f2cc0 @ 0x7f2cc0 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int | int
 */

undefined4 FUN_00745a80(void)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_007f2cc0();
  if (DAT_00c920d0 != 0) {
    iVar2 = 0;
    if (0 < iVar1) {
      do {
        (**(code **)(DAT_00c97b24 + 0x138))(*(undefined4 *)(DAT_00c920d0 + iVar2 * 4));
        iVar2 = iVar2 + 1;
      } while (iVar2 < iVar1);
    }
    (**(code **)(DAT_00c97b24 + 0x138))(DAT_00c920d0);
    DAT_00c920d0 = 0;
  }
  return 1;
}

