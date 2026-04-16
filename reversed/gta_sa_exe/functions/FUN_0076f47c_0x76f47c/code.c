/*
 * Decompiled function
 * Entry address: 0x76f47c
 * Signature: undefined FUN_0076f47c(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0076f1e3 @ 0x76f1e3 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: char * | char
 */

char * FUN_0076f47c(char *param_1,undefined4 param_2)

{
  int iVar1;
  int in_ECX;
  char *pcVar2;
  
  if ((param_1 < *(char **)(in_ECX + 4)) && (*param_1 == '\'')) {
    iVar1 = FUN_0076f1e3(param_1 + 1,param_2);
    if ((iVar1 != 0) &&
       ((pcVar2 = param_1 + 1 + iVar1, pcVar2 < *(char **)(in_ECX + 4) && (*pcVar2 == '\'')))) {
      return pcVar2 + (1 - (int)param_1);
    }
  }
  return (char *)0x0;
}

