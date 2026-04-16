/*
 * Decompiled function
 * Entry address: 0x1096a90
 * Signature: undefined FUN_01096a90(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: char | char
 */

int FUN_01096a90(char param_1)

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

