/*
 * Decompiled function
 * Entry address: 0x49abd0
 * Signature: undefined thunk_FUN_01565360(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: char * | char
 * TYPE: int | int
 * TYPE: bool | bool
 */

int thunk_FUN_01565360(char *param_1)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  bool bVar4;
  
  iVar1 = 2;
  bVar4 = true;
  pcVar2 = "-";
  pcVar3 = param_1;
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    bVar4 = *pcVar2 == *pcVar3;
    pcVar2 = pcVar2 + 1;
    pcVar3 = pcVar3 + 1;
  } while (bVar4);
  if (bVar4) {
    return -1;
  }
  iVar1 = 4;
  bVar4 = true;
  pcVar2 = "fat";
  pcVar3 = param_1;
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    bVar4 = *pcVar2 == *pcVar3;
    pcVar2 = pcVar2 + 1;
    pcVar3 = pcVar3 + 1;
  } while (bVar4);
  if (bVar4) {
    return 0;
  }
  iVar1 = 8;
  bVar4 = true;
  pcVar2 = "respect";
  pcVar3 = param_1;
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    bVar4 = *pcVar2 == *pcVar3;
    pcVar2 = pcVar2 + 1;
    pcVar3 = pcVar3 + 1;
  } while (bVar4);
  if (bVar4) {
    return 1;
  }
  iVar1 = 5;
  bVar4 = true;
  pcVar2 = "sexy";
  pcVar3 = param_1;
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    bVar4 = *pcVar2 == *pcVar3;
    pcVar2 = pcVar2 + 1;
    pcVar3 = pcVar3 + 1;
  } while (bVar4);
  if (bVar4) {
    return 2;
  }
  iVar1 = 7;
  bVar4 = true;
  pcVar2 = "health";
  pcVar3 = param_1;
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    bVar4 = *pcVar2 == *pcVar3;
    pcVar2 = pcVar2 + 1;
    pcVar3 = pcVar3 + 1;
  } while (bVar4);
  if (bVar4) {
    return 3;
  }
  iVar1 = 8;
  bVar4 = true;
  pcVar2 = "stamina";
  pcVar3 = param_1;
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    bVar4 = *pcVar2 == *pcVar3;
    pcVar2 = pcVar2 + 1;
    pcVar3 = pcVar3 + 1;
  } while (bVar4);
  if (bVar4) {
    return 4;
  }
  bVar4 = true;
  iVar1 = 9;
  pcVar2 = "calories";
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    bVar4 = *pcVar2 == *param_1;
    pcVar2 = pcVar2 + 1;
    param_1 = param_1 + 1;
  } while (bVar4);
  return (!bVar4 - 1 & 6) - 1;
}

