/*
 * Decompiled function
 * Entry address: 0x718f00
 * Signature: undefined FUN_00718f00(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00401d91 @ 0x401d91 | (global)
 * TYPE: char | char
 * TYPE: int | int
 */

char * FUN_00718f00(int param_1)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  
  pcVar3 = (char *)(param_1 + 1);
  if (0x3d < *(byte *)(param_1 + 1) - 0x3c) {
    cVar1 = *pcVar3;
    while (cVar1 != '~') {
      pcVar2 = pcVar3 + 1;
      pcVar3 = pcVar3 + 1;
      cVar1 = *pcVar2;
    }
    pcVar2 = pcVar3 + 2;
    if (*pcVar3 != '\0') {
      pcVar2 = pcVar3 + 1;
    }
    return pcVar2;
  }
  pcVar3 = (char *)FUN_00401d91();
  return pcVar3;
}

