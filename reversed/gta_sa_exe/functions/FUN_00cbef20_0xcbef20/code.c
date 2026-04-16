/*
 * Decompiled function
 * Entry address: 0xcbef20
 * Signature: undefined FUN_00cbef20(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00cbee90 @ 0xcbee90 | (global)
 * CALLEE: FUN_00cbef80 @ 0xcbef80 | (global)
 * CALLEE: ? @ (ram, 0x1301868, 4) | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

/* WARNING: Removing unreachable block (ram,0x00cbef48) */

undefined8 FUN_00cbef20(undefined4 param_1)

{
  int iVar1;
  undefined4 unaff_EBX;
  int unaff_ESI;
  
  iVar1 = FUN_00cbee90(param_1);
  if (-1 < iVar1) {
    FUN_00cbef80(param_1);
  }
  (*DAT_01301868)(param_1);
  return CONCAT44(unaff_EBX,*(undefined4 *)(unaff_ESI + -4));
}

