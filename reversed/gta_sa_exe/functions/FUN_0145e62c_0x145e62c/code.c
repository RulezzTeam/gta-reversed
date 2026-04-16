/*
 * Decompiled function
 * Entry address: 0x145e62c
 * Signature: undefined FUN_0145e62c(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _toupper @ 0x146812c | (global)
 * TYPE: int | int
 * TYPE: char | char
 */

int FUN_0145e62c(char param_1)

{
  int iVar1;
  
  iVar1 = _toupper((int)param_1);
  return (char)iVar1 + -0x41;
}

