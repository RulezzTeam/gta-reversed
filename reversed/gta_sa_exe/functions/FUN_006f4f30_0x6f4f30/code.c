/*
 * Decompiled function
 * Entry address: 0x6f4f30
 * Signature: undefined FUN_006f4f30(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _strncpy @ 0x821f40 | (global)
 * CALLEE: _strncmp @ 0x8214d0 | (global)
 * TYPE: int | int
 * TYPE: char | char
 */

int FUN_006f4f30(char *param_1,char *param_2,int param_3,int param_4)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  char acStack_14 [20];
  
  iVar4 = 0;
  while( true ) {
    pcVar2 = param_2;
    do {
      cVar1 = *pcVar2;
      pcVar2 = pcVar2 + 1;
    } while (cVar1 != '\0');
    _strncpy(acStack_14,param_2,(int)pcVar2 - (int)(param_2 + 1));
    iVar3 = _strncmp(param_1,acStack_14,(int)pcVar2 - (int)(param_2 + 1));
    if (iVar3 == 0) break;
    iVar4 = iVar4 + 1;
    param_2 = param_2 + param_3;
    if (param_4 <= iVar4) {
      return param_4;
    }
  }
  return iVar4;
}

