/*
 * Decompiled function
 * Entry address: 0x53f270
 * Signature: undefined FUN_0053f270(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: char * | char
 */

undefined2 FUN_0053f270(void)

{
  char *in_ECX;
  
  if (*in_ECX == '\0') {
    if ((((in_ECX[1] == '\0') && (in_ECX[2] == '\0')) && (in_ECX[3] == '\0')) &&
       (((in_ECX[4] == '\0' && (in_ECX[5] == '\0')) && (in_ECX[6] == '\0')))) {
      if (*(float *)(in_ECX + 0xc) == 0.0) {
        if (*(float *)(in_ECX + 0x10) == 0.0) {
          return 0;
        }
      }
    }
  }
  return 1;
}

