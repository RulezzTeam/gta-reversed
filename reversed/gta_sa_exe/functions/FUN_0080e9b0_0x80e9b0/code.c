/*
 * Decompiled function
 * Entry address: 0x80e9b0
 * Signature: undefined FUN_0080e9b0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: char * | char
 */

undefined4 FUN_0080e9b0(char *param_1)

{
  char cVar1;
  
  cVar1 = *param_1;
  if ((cVar1 != '\\') &&
     ((((cVar1 < 'A' || ('Z' < cVar1)) && ((cVar1 < 'a' || ('z' < cVar1)))) || (param_1[1] != ':')))
     ) {
    return 0;
  }
  return 1;
}

