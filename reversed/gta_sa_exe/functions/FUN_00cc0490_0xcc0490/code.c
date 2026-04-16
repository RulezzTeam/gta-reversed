/*
 * Decompiled function
 * Entry address: 0xcc0490
 * Signature: undefined FUN_00cc0490(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (ram, 0x1301864, 4) | (global)
 * CALLEE: _wcstombs @ 0x115b6ab | (global)
 * CALLEE: FUN_00cc3df0 @ 0xcc3df0 | (global)
 * TYPE: int | int
 * TYPE: wchar_t * | wchar_t
 * TYPE: undefined4 | undefined4
 */

undefined8 FUN_00cc0490(wchar_t *param_1)

{
  undefined4 unaff_EBX;
  int unaff_ESI;
  char acStack_40c [1028];
  int iStack_8;
  
  iStack_8 = (*DAT_01301864)(param_1);
  _wcstombs(acStack_40c,param_1,0x400);
  if (iStack_8 != 0) {
    FUN_00cc3df0(iStack_8);
  }
  return CONCAT44(unaff_EBX,*(undefined4 *)(unaff_ESI + -4));
}

