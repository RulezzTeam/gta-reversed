/*
 * Decompiled function
 * Entry address: 0x5370a0
 * Signature: undefined FUN_005370a0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _strncpy @ 0x821f40 | (global)
 * TYPE: char * | char
 * TYPE: undefined1 * | undefined1
 * TYPE: int | int
 */

void FUN_005370a0(char *param_1,char *param_2,undefined1 *param_3)

{
  char *pcVar1;
  char cVar2;
  int iVar3;
  char *pcVar4;
  
  pcVar1 = param_1 + 1;
  pcVar4 = param_1;
  do {
    cVar2 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar2 != '\0');
  if ((((param_1[(int)(pcVar4 + (-4 - (int)pcVar1))] == '_') &&
       (param_1[(int)(pcVar4 + (-3 - (int)pcVar1))] == 'd')) &&
      (param_1[(int)(pcVar4 + (-2 - (int)pcVar1))] == 'a')) &&
     (param_1[(int)(pcVar4 + (-1 - (int)pcVar1))] == 'm')) {
    *param_3 = 1;
    _strncpy(param_2,param_1,(size_t)(pcVar4 + (-4 - (int)pcVar1)));
    param_2[(int)(pcVar4 + (-4 - (int)pcVar1))] = '\0';
    return;
  }
  if (((param_1[(int)(pcVar4 + (-3 - (int)pcVar1))] == '_') &&
      ((param_1[(int)(pcVar4 + (-2 - (int)pcVar1))] == 'L' ||
       (param_1[(int)(pcVar4 + (-2 - (int)pcVar1))] == 'l')))) &&
     (param_1[(int)(pcVar4 + (-1 - (int)pcVar1))] == '0')) {
    *param_3 = 0;
    _strncpy(param_2,param_1,(size_t)(pcVar4 + (-3 - (int)pcVar1)));
    param_2[(int)(pcVar4 + (-3 - (int)pcVar1))] = '\0';
    return;
  }
  *param_3 = 0;
  iVar3 = (int)param_2 - (int)param_1;
  do {
    cVar2 = *param_1;
    param_1[iVar3] = cVar2;
    param_1 = param_1 + 1;
  } while (cVar2 != '\0');
  return;
}

