/*
 * Decompiled function
 * Entry address: 0xcc0450
 * Signature: undefined FUN_00cc0450(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (ram, 0x1301848, 4) | (global)
 * CALLEE: FUN_00cc3df0 @ 0xcc3df0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

undefined8 FUN_00cc0450(undefined4 param_1)

{
  int iVar1;
  undefined4 unaff_EBX;
  int unaff_ESI;
  
  iVar1 = (*DAT_01301848)(param_1);
  if (iVar1 != 0) {
    FUN_00cc3df0(iVar1);
  }
  return CONCAT44(unaff_EBX,*(undefined4 *)(unaff_ESI + -4));
}

