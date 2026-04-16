/*
 * Decompiled function
 * Entry address: 0x7f0410
 * Signature: undefined FUN_007f0410(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_007f0360 @ 0x7f0360 | (global)
 * TYPE: int | int
 */

int FUN_007f0410(void)

{
  int iVar1;
  
  iVar1 = (**(code **)(DAT_00c97b24 + 0x144))(*(undefined4 *)(DAT_00c9796c + DAT_00c97b24),0x3000e);
  if (iVar1 == 0) {
    return 0;
  }
  FUN_007f0360(iVar1);
  return iVar1;
}

