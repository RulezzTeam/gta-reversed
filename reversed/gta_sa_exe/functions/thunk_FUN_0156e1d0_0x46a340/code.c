/*
 * Decompiled function
 * Entry address: 0x46a340
 * Signature: undefined thunk_FUN_0156e1d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: char * | char
 */

void thunk_FUN_0156e1d0(char *param_1,char *param_2)

{
  char cVar1;
  int in_ECX;
  int iVar2;
  
  iVar2 = in_ECX - (int)param_1;
  do {
    cVar1 = *param_1;
    param_1[iVar2] = cVar1;
    param_1 = param_1 + 1;
  } while (cVar1 != '\0');
  iVar2 = (in_ECX + 0x18) - (int)param_2;
  do {
    cVar1 = *param_2;
    param_2[iVar2] = cVar1;
    param_2 = param_2 + 1;
  } while (cVar1 != '\0');
  return;
}

