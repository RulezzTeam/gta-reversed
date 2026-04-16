/*
 * Decompiled function
 * Entry address: 0x145e58c
 * Signature: undefined FUN_0145e58c(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _vsprintf @ 0x146885c | (global)
 * TYPE: char * | char
 */

char * FUN_0145e58c(char *param_1,char *param_2)

{
  _vsprintf(param_1,param_2,&stack0x0000000c);
  param_1[0x1400] = '\0';
  param_1[0x1401] = '\0';
  param_1[0x1402] = '\0';
  param_1[0x1403] = '\0';
  return param_1;
}

