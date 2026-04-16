/*
 * Decompiled function
 * Entry address: 0x53cf00
 * Signature: undefined FUN_0053cf00(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: char * | char
 */

void FUN_0053cf00(char *param_1)

{
  char *pcVar1;
  char cVar2;
  
  cVar2 = *param_1;
  while (cVar2 != '\0') {
    pcVar1 = param_1 + 1;
    param_1 = param_1 + 1;
    cVar2 = *pcVar1;
  }
  return;
}

