/*
 * Decompiled function
 * Entry address: 0x581e05
 * Signature: undefined FUN_00581e05(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: char * | char
 * TYPE: byte | byte
 * TYPE: int | int
 * TYPE: uint | uint
 */

void FUN_00581e05(undefined4 param_1,byte param_2,char *param_3,char *param_4,char *param_5,
                 char *param_6,char *param_7,char *param_8,char *param_9,char *param_10,
                 char *param_11,char *param_12,char *param_13,char *param_14,char *param_15)

{
  int *piVar1;
  int in_EAX;
  int iVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  char *pcVar6;
  
  uVar5 = (uint)param_2;
  piVar1 = &DAT_00ba82d8 + in_EAX;
  if (param_3 == (char *)0x0) {
    *(undefined1 *)(*piVar1 + 0x3a4 + uVar5 * 10) = 0;
  }
  else {
    pcVar6 = (char *)(*piVar1 + 0x3a4 + uVar5 * 10);
    do {
      cVar3 = *param_3;
      param_3 = param_3 + 1;
      *pcVar6 = cVar3;
      pcVar6 = pcVar6 + 1;
    } while (cVar3 != '\0');
  }
  iVar2 = uVar5 * 0x78;
  if (param_4 == (char *)0x0) {
    *(undefined1 *)(*piVar1 + 0x41 + iVar2) = 0;
  }
  else {
    pcVar6 = (char *)(*piVar1 + 0x41 + iVar2);
    do {
      cVar3 = *param_4;
      param_4 = param_4 + 1;
      *pcVar6 = cVar3;
      pcVar6 = pcVar6 + 1;
    } while (cVar3 != '\0');
  }
  if (param_5 == (char *)0x0) {
    *(undefined1 *)(*piVar1 + 0x4b + iVar2) = 0;
  }
  else {
    pcVar6 = (char *)(*piVar1 + 0x4b + iVar2);
    do {
      cVar3 = *param_5;
      param_5 = param_5 + 1;
      *pcVar6 = cVar3;
      pcVar6 = pcVar6 + 1;
    } while (cVar3 != '\0');
  }
  if (param_6 == (char *)0x0) {
    *(undefined1 *)(*piVar1 + 0x55 + iVar2) = 0;
  }
  else {
    pcVar6 = (char *)(*piVar1 + 0x55 + iVar2);
    do {
      cVar3 = *param_6;
      param_6 = param_6 + 1;
      *pcVar6 = cVar3;
      pcVar6 = pcVar6 + 1;
    } while (cVar3 != '\0');
  }
  if (param_7 == (char *)0x0) {
    *(undefined1 *)(*piVar1 + 0x5f + iVar2) = 0;
  }
  else {
    pcVar6 = (char *)(*piVar1 + 0x5f + iVar2);
    do {
      cVar3 = *param_7;
      param_7 = param_7 + 1;
      *pcVar6 = cVar3;
      pcVar6 = pcVar6 + 1;
    } while (cVar3 != '\0');
  }
  if (param_8 == (char *)0x0) {
    *(undefined1 *)(*piVar1 + 0x69 + iVar2) = 0;
  }
  else {
    pcVar6 = (char *)(*piVar1 + 0x69 + iVar2);
    do {
      cVar3 = *param_8;
      param_8 = param_8 + 1;
      *pcVar6 = cVar3;
      pcVar6 = pcVar6 + 1;
    } while (cVar3 != '\0');
  }
  if (param_9 == (char *)0x0) {
    *(undefined1 *)(*piVar1 + 0x73 + iVar2) = 0;
  }
  else {
    pcVar6 = (char *)(*piVar1 + 0x73 + iVar2);
    do {
      cVar3 = *param_9;
      param_9 = param_9 + 1;
      *pcVar6 = cVar3;
      pcVar6 = pcVar6 + 1;
    } while (cVar3 != '\0');
  }
  if (param_10 == (char *)0x0) {
    *(undefined1 *)(*piVar1 + 0x7d + iVar2) = 0;
  }
  else {
    pcVar6 = (char *)(*piVar1 + 0x7d + iVar2);
    do {
      cVar3 = *param_10;
      param_10 = param_10 + 1;
      *pcVar6 = cVar3;
      pcVar6 = pcVar6 + 1;
    } while (cVar3 != '\0');
  }
  if (param_11 == (char *)0x0) {
    *(undefined1 *)(*piVar1 + 0x87 + iVar2) = 0;
  }
  else {
    pcVar6 = (char *)(*piVar1 + 0x87 + iVar2);
    do {
      cVar3 = *param_11;
      param_11 = param_11 + 1;
      *pcVar6 = cVar3;
      pcVar6 = pcVar6 + 1;
    } while (cVar3 != '\0');
  }
  if (param_12 == (char *)0x0) {
    *(undefined1 *)(*piVar1 + 0x91 + iVar2) = 0;
  }
  else {
    pcVar6 = (char *)(*piVar1 + 0x91 + iVar2);
    do {
      cVar3 = *param_12;
      param_12 = param_12 + 1;
      *pcVar6 = cVar3;
      pcVar6 = pcVar6 + 1;
    } while (cVar3 != '\0');
  }
  if (param_13 == (char *)0x0) {
    *(undefined1 *)(*piVar1 + 0x9b + iVar2) = 0;
  }
  else {
    pcVar6 = (char *)(*piVar1 + 0x9b + iVar2);
    do {
      cVar3 = *param_13;
      param_13 = param_13 + 1;
      *pcVar6 = cVar3;
      pcVar6 = pcVar6 + 1;
    } while (cVar3 != '\0');
  }
  if (param_14 == (char *)0x0) {
    *(undefined1 *)(*piVar1 + 0xa5 + iVar2) = 0;
  }
  else {
    pcVar6 = (char *)(*piVar1 + 0xa5 + iVar2);
    do {
      cVar3 = *param_14;
      param_14 = param_14 + 1;
      *pcVar6 = cVar3;
      pcVar6 = pcVar6 + 1;
    } while (cVar3 != '\0');
  }
  if (param_15 == (char *)0x0) {
    *(undefined1 *)(*piVar1 + 0xaf + iVar2) = 0;
  }
  else {
    pcVar6 = (char *)(*piVar1 + 0xaf + iVar2);
    do {
      cVar3 = *param_15;
      param_15 = param_15 + 1;
      *pcVar6 = cVar3;
      pcVar6 = pcVar6 + 1;
    } while (cVar3 != '\0');
  }
  iVar2 = uVar5 * 0x30 + 0x2e4;
  iVar4 = 0xc;
  do {
    *(undefined4 *)(iVar2 + -0xc0 + *piVar1) = 0xffffffff;
    *(undefined4 *)(iVar2 + *piVar1) = 0xffffffff;
    iVar2 = iVar2 + 4;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  if (param_2 == 0) {
    cVar3 = '\0';
    *(undefined1 *)(*piVar1 + 0x3f6) = 0;
    iVar2 = 0;
    iVar4 = 0xc;
    do {
      cVar3 = cVar3 + '\x01';
      if (*(char *)(*piVar1 + 0x41 + iVar2) != '\0') {
        pcVar6 = (char *)(*piVar1 + 0x3f6);
        *pcVar6 = *pcVar6 + cVar3;
        cVar3 = '\0';
      }
      iVar2 = iVar2 + 10;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  return;
}

