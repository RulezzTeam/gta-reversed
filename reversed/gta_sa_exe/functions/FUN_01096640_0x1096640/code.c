/*
 * Decompiled function
 * Entry address: 0x1096640
 * Signature: undefined FUN_01096640(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _toupper @ 0x115c4d8 | (global)
 * TYPE: int | int
 * TYPE: char | char
 */

int FUN_01096640(char param_1)

{
  int iVar1;
  
  iVar1 = _toupper((int)param_1);
  return (char)iVar1 + -0x41;
}

