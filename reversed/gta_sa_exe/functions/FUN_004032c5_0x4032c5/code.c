/*
 * Decompiled function
 * Entry address: 0x4032c5
 * Signature: undefined FUN_004032c5(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (ram, 0xc9e635, 4) | (global)
 * CALLEE: FUN_004033b2 @ 0x4033b2 | (global)
 * TYPE: int | int
 */

void FUN_004032c5(void)

{
  int iVar1;
  
  iVar1 = (*DAT_00c9e635)();
  if (iVar1 == -1) {
    FUN_004033b2();
  }
  return;
}

