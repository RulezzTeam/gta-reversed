/*
 * Decompiled function
 * Entry address: 0x76f021
 * Signature: undefined FUN_0076f021(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _isxdigit @ 0x8227c3 | (global)
 * CALLEE: FUN_0076eb84 @ 0x76eb84 | (global)
 * TYPE: int | int
 * TYPE: char * | char
 */

int FUN_0076f021(char *param_1,int *param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  char *pcVar4;
  
  pcVar4 = param_1 + 2;
  if ((((pcVar4 < *(char **)(in_ECX + 4)) && (*param_1 == '0')) && (param_1[1] == 'x')) &&
     (iVar2 = _isxdigit((int)*pcVar4), iVar2 != 0)) {
    iVar2 = 0;
    while ((pcVar4 < *(char **)(in_ECX + 4) && (iVar3 = _isxdigit((int)*pcVar4), iVar3 != 0))) {
      cVar1 = *pcVar4;
      iVar2 = iVar2 * 0x10;
      if (cVar1 < 'a') {
        if (cVar1 < 'A') {
          iVar2 = iVar2 + -0x30 + (int)cVar1;
        }
        else {
          iVar2 = iVar2 + -0x37 + (int)cVar1;
        }
      }
      else {
        iVar2 = iVar2 + -0x57 + (int)cVar1;
      }
      pcVar4 = pcVar4 + 1;
    }
    if (param_2 != (int *)0x0) {
      *param_2 = iVar2;
    }
    iVar2 = (int)pcVar4 - (int)param_1;
    if (10 < iVar2) {
      FUN_0076eb84(*(undefined4 *)(in_ECX + 0x30),in_ECX + 8,0x3ea,"hex value truncated to 32bits");
    }
  }
  else {
    iVar2 = 0;
  }
  return iVar2;
}

