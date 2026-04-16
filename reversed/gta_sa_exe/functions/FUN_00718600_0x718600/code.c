/*
 * Decompiled function
 * Entry address: 0x718600
 * Signature: undefined FUN_00718600(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: char * | char
 */

void FUN_00718600(char *param_1,char *param_2)

{
  char cVar1;
  
  cVar1 = *param_1;
  if (cVar1 == '\0') {
    *param_2 = '\0';
    return;
  }
  do {
    *param_2 = cVar1;
    cVar1 = param_1[1];
    param_2 = param_2 + 1;
    param_1 = param_1 + 1;
  } while (cVar1 != '\0');
  *param_2 = '\0';
  return;
}

