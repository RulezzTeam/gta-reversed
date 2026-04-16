/*
 * Decompiled function
 * Entry address: 0x80a350
 * Signature: undefined FUN_0080a350(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: char | char
 */

int FUN_0080a350(char *param_1,char *param_2)

{
  char cVar1;
  char cVar2;
  
  if ((param_1 != (char *)0x0) && (param_2 != (char *)0x0)) {
    do {
      cVar1 = *param_1;
      cVar2 = *param_2;
      if (('@' < cVar1) && (cVar1 < '[')) {
        cVar1 = cVar1 + ' ';
      }
      if (('@' < cVar2) && (cVar2 < '[')) {
        cVar2 = cVar2 + ' ';
      }
      if (cVar1 != cVar2) {
        return (int)cVar1 - (int)cVar2;
      }
      param_1 = param_1 + 1;
      param_2 = param_2 + 1;
    } while ((cVar1 != '\0') && (cVar2 != '\0'));
  }
  return 0;
}

