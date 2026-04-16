/*
 * Decompiled function
 * Entry address: 0x59e9b0
 * Signature: undefined FUN_0059e9b0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0059e750 @ 0x59e750 | (global)
 * TYPE: char * | char
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_0059e9b0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  int in_ECX;
  char *pcVar3;
  
  iVar2 = 0;
  pcVar3 = (char *)(in_ECX + 1);
  while (*pcVar3 != '\0') {
    iVar2 = iVar2 + 1;
    pcVar3 = pcVar3 + 0x20;
    if (0x3f < iVar2) {
      return 0;
    }
  }
  if (iVar2 * 0x20 + in_ECX == 0) {
    return 0;
  }
  cVar1 = FUN_0059e750(param_1,param_2,param_3,param_4);
  if (cVar1 == '\0') {
    return 0;
  }
  return 1;
}

