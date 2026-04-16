/*
 * Decompiled function
 * Entry address: 0x4c7670
 * Signature: undefined FUN_004c7670(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: __stricmp @ 0x8229b6 | (global)
 * CALLEE: operator_new @ 0x821195 | (global)
 * TYPE: char * | char
 * TYPE: int | int
 */

void FUN_004c7670(char *param_1)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  int in_ECX;
  
  iVar2 = __stricmp(param_1,"null");
  if (iVar2 == 0) {
    *(undefined4 *)(in_ECX + 0x304) = 0xffffffff;
    return;
  }
  pcVar3 = param_1;
  do {
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  pcVar3 = operator_new((uint)(pcVar3 + (1 - (int)(param_1 + 1))));
  *(char **)(in_ECX + 0x304) = pcVar3;
  do {
    cVar1 = *param_1;
    param_1 = param_1 + 1;
    *pcVar3 = cVar1;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  return;
}

