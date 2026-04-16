/*
 * Decompiled function
 * Entry address: 0x4e8350
 * Signature: undefined FUN_004e8350(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: char * | char
 */

undefined4 FUN_004e8350(void)

{
  char *in_ECX;
  
  if ((((*(int *)(in_ECX + 0x68) == 7) && (*in_ECX == '\0')) && (*(int *)(in_ECX + 0x6c) == 0)) &&
     (*(int *)(in_ECX + 0x70) == 0)) {
    return 0;
  }
  return 1;
}

