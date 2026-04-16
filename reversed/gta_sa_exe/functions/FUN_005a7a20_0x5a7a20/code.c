/*
 * Decompiled function
 * Entry address: 0x5a7a20
 * Signature: undefined FUN_005a7a20(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: bool | bool
 * TYPE: int | int
 * TYPE: char * | char
 */

byte FUN_005a7a20(char *param_1)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  bool bVar4;
  
  iVar1 = 6;
  bVar4 = true;
  pcVar2 = param_1;
  pcVar3 = "torso";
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
  iVar1 = 5;
  bVar4 = true;
  pcVar2 = param_1;
  pcVar3 = "head";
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
  iVar1 = 6;
  bVar4 = true;
  pcVar2 = param_1;
  pcVar3 = "hands";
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
  iVar1 = 5;
  bVar4 = true;
  pcVar2 = param_1;
  pcVar3 = "legs";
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
  iVar1 = 5;
  bVar4 = true;
  pcVar2 = param_1;
  pcVar3 = "feet";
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
  iVar1 = 9;
  bVar4 = true;
  pcVar2 = param_1;
  pcVar3 = "necklace";
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    bVar4 = *pcVar2 == *pcVar3;
    pcVar2 = pcVar2 + 1;
    pcVar3 = pcVar3 + 1;
  } while (bVar4);
  if (bVar4) {
    return 5;
  }
  iVar1 = 6;
  bVar4 = true;
  pcVar2 = param_1;
  pcVar3 = "watch";
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    bVar4 = *pcVar2 == *pcVar3;
    pcVar2 = pcVar2 + 1;
    pcVar3 = pcVar3 + 1;
  } while (bVar4);
  if (bVar4) {
    return 6;
  }
  iVar1 = 8;
  bVar4 = true;
  pcVar2 = param_1;
  pcVar3 = "glasses";
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    bVar4 = *pcVar2 == *pcVar3;
    pcVar2 = pcVar2 + 1;
    pcVar3 = pcVar3 + 1;
  } while (bVar4);
  if (bVar4) {
    return 7;
  }
  iVar1 = 4;
  bVar4 = true;
  pcVar2 = param_1;
  pcVar3 = "hat";
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    bVar4 = *pcVar2 == *pcVar3;
    pcVar2 = pcVar2 + 1;
    pcVar3 = pcVar3 + 1;
  } while (bVar4);
  if (bVar4) {
    return 8;
  }
  bVar4 = true;
  iVar1 = 7;
  pcVar2 = "extra1";
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    bVar4 = *param_1 == *pcVar2;
    param_1 = param_1 + 1;
    pcVar2 = pcVar2 + 1;
  } while (bVar4);
  return !bVar4 - 1U & 9;
}

