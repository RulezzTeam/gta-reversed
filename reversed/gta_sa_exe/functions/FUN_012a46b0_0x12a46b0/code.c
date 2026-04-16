/*
 * Decompiled function
 * Entry address: 0x12a46b0
 * Signature: undefined FUN_012a46b0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _strrchr @ 0x115b5f0 | (global)
 * TYPE: char * | char
 */

char * FUN_012a46b0(char *param_1)

{
  char *pcVar1;
  
  pcVar1 = _strrchr(param_1,0x5c);
  if (pcVar1 != (char *)0x0) {
    param_1 = pcVar1 + 1;
  }
  return param_1;
}

