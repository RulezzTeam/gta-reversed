/*
 * Decompiled function
 * Entry address: 0x718630
 * Signature: undefined FUN_00718630(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: char * | char
 */

void FUN_00718630(char *param_1,char *param_2)

{
  char *pcVar1;
  char cVar2;
  
  cVar2 = *param_1;
  while (cVar2 != '\0') {
    pcVar1 = param_1 + 1;
    param_1 = param_1 + 1;
    cVar2 = *pcVar1;
  }
  cVar2 = *param_2;
  while (cVar2 != '\0') {
    *param_1 = cVar2;
    pcVar1 = param_2 + 1;
    param_1 = param_1 + 1;
    param_2 = param_2 + 1;
    cVar2 = *pcVar1;
  }
  *param_1 = '\0';
  return;
}

