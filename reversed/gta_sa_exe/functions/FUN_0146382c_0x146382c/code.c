/*
 * Decompiled function
 * Entry address: 0x146382c
 * Signature: undefined FUN_0146382c(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _strrchr @ 0x1469abc | (global)
 * TYPE: char * | char
 */

char * FUN_0146382c(char *param_1)

{
  char *pcVar1;
  
  pcVar1 = _strrchr(param_1,0x5c);
  if (pcVar1 != (char *)0x0) {
    param_1 = pcVar1 + 1;
  }
  return param_1;
}

