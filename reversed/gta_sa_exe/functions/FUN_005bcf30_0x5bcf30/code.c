/*
 * Decompiled function
 * Entry address: 0x5bcf30
 * Signature: undefined FUN_005bcf30(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: bool | bool
 * TYPE: char * | char
 * TYPE: int | int
 */

char FUN_005bcf30(char *param_1)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  bool bVar4;
  
  iVar1 = 6;
  bVar4 = true;
  pcVar2 = param_1;
  pcVar3 = "MELEE";
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    bVar4 = *pcVar2 == *pcVar3;
    pcVar2 = pcVar2 + 1;
    pcVar3 = pcVar3 + 1;
  } while (bVar4);
  if (bVar4) {
    return '\0';
  }
  iVar1 = 0xc;
  bVar4 = true;
  pcVar2 = param_1;
  pcVar3 = "INSTANT_HIT";
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    bVar4 = *pcVar2 == *pcVar3;
    pcVar2 = pcVar2 + 1;
    pcVar3 = pcVar3 + 1;
  } while (bVar4);
  if (bVar4) {
    return '\x01';
  }
  iVar1 = 0xb;
  bVar4 = true;
  pcVar2 = param_1;
  pcVar3 = "PROJECTILE";
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    bVar4 = *pcVar2 == *pcVar3;
    pcVar2 = pcVar2 + 1;
    pcVar3 = pcVar3 + 1;
  } while (bVar4);
  if (bVar4) {
    return '\x02';
  }
  iVar1 = 0xc;
  bVar4 = true;
  pcVar2 = param_1;
  pcVar3 = "AREA_EFFECT";
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    bVar4 = *pcVar2 == *pcVar3;
    pcVar2 = pcVar2 + 1;
    pcVar3 = pcVar3 + 1;
  } while (bVar4);
  if (bVar4) {
    return '\x03';
  }
  iVar1 = 7;
  bVar4 = true;
  pcVar2 = param_1;
  pcVar3 = "CAMERA";
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    bVar4 = *pcVar2 == *pcVar3;
    pcVar2 = pcVar2 + 1;
    pcVar3 = pcVar3 + 1;
  } while (bVar4);
  if (bVar4) {
    return '\x04';
  }
  bVar4 = true;
  iVar1 = 4;
  pcVar2 = "USE";
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    bVar4 = *param_1 == *pcVar2;
    param_1 = param_1 + 1;
    pcVar2 = pcVar2 + 1;
  } while (bVar4);
  return bVar4 * '\x04' + '\x01';
}

