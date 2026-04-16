/*
 * Decompiled function
 * Entry address: 0x719240
 * Signature: undefined FUN_00719240(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: char | char
 * TYPE: int | int
 * TYPE: char[256] | char[256
 */

void FUN_00719240(char *param_1)

{
  char *pcVar1;
  char *pcVar2;
  char cVar3;
  int iVar4;
  char acStack_100 [256];
  
  pcVar2 = acStack_100;
  cVar3 = *param_1;
  if (cVar3 != '\0') {
    pcVar2 = acStack_100;
    do {
      *pcVar2 = cVar3;
      cVar3 = pcVar2[(int)(param_1 + (1 - (int)acStack_100))];
      pcVar2 = pcVar2 + 1;
    } while (cVar3 != '\0');
  }
  *pcVar2 = '\0';
  iVar4 = 0;
  pcVar2 = acStack_100;
  while (acStack_100[0] != '\0') {
    if (acStack_100[0] == '~') {
      cVar3 = pcVar2[1];
      while (pcVar2 = pcVar2 + 1, cVar3 != '~') {
        cVar3 = pcVar2[1];
      }
    }
    else {
      param_1[iVar4] = acStack_100[0];
      iVar4 = iVar4 + 1;
    }
    pcVar1 = pcVar2 + 1;
    pcVar2 = pcVar2 + 1;
    acStack_100[0] = *pcVar1;
  }
  param_1[iVar4] = '\0';
  return;
}

