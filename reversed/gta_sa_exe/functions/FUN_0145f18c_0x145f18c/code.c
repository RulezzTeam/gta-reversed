/*
 * Decompiled function
 * Entry address: 0x145f18c
 * Signature: undefined FUN_0145f18c(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: char | char
 * TYPE: int | int
 */

int FUN_0145f18c(char param_1)

{
  int iVar1;
  
  if (((param_1 == '\t') || (param_1 == '\n')) || (param_1 == '\r')) {
    iVar1 = CONCAT31(param_1 >> 7,0x20);
  }
  else {
    iVar1 = (int)param_1;
  }
  return iVar1;
}

