/*
 * Decompiled function
 * Entry address: 0xcc0370
 * Signature: undefined FUN_00cc0370(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (ram, 0x1301810, 4) | (global)
 * CALLEE: ? @ (ram, 0x155764e, 4) | (global)
 * CALLEE: FUN_00cbee90 @ 0xcbee90 | (global)
 * CALLEE: FUN_00cbef80 @ 0xcbef80 | (global)
 * CALLEE: ? @ (ram, 0x1557656, 4) | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

/* WARNING: Removing unreachable block (ram,0x00cc03aa) */

undefined8 FUN_00cc0370(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_EDI;
  
  iVar1 = (*DAT_01301810)(param_1);
  uVar2 = (*DAT_0155764e)();
  if ((iVar1 != 0) && (iVar1 = FUN_00cbee90(param_1), -1 < iVar1)) {
    FUN_00cbef80(param_1);
  }
  (*DAT_01557656)(uVar2);
  return CONCAT44(&stack0xffffffe8,*(undefined4 *)(unaff_EDI + -8));
}

