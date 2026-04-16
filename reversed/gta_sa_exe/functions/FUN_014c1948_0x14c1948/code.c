/*
 * Decompiled function
 * Entry address: 0x14c1948
 * Signature: undefined FUN_014c1948(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_014c2ddc @ 0x14c2ddc | (global)
 * CALLEE: ? @ (ram, 0x10006088, 4) | (global)
 * CALLEE: ? @ (ram, 0x10006084, 4) | (global)
 * CALLEE: _strncmp @ 0x14c2d9c | (global)
 * CALLEE: ? @ (ram, 0x1000606c, 4) | (global)
 * CALLEE: _strstr @ 0x14c2d1c | (global)
 * CALLEE: _strchr @ 0x14c2c5c | (global)
 * CALLEE: FUN_014c2a21 @ 0x14c2a21 | (global)
 * CALLEE: FUN_014c191b @ 0x14c191b | (global)
 * TYPE: int | int
 * TYPE: char * | char
 * TYPE: undefined4 | undefined4
 * TYPE: byte | byte
 * TYPE: char[4240] | char[4240
 * TYPE: uint | uint
 * TYPE: char[260] | char[260
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_014c1948(void)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  byte unaff_BL;
  char acStackY_1230 [4240];
  char acStackY_1a0 [260];
  undefined4 uStackY_9c;
  uint uStackY_98;
  int iStackY_8c;
  undefined4 uStackY_28;
  
  FUN_014c2ddc();
  uStackY_9c = 0x94;
  iVar2 = (*_DAT_10006088)();
  if (((iVar2 == 0) || (iStackY_8c != 2)) || (uStackY_98 < 5)) {
    iVar2 = (*_DAT_10006084)();
    if (iVar2 != 0) {
      pcVar3 = acStackY_1230;
      while (acStackY_1230[0] != '\0') {
        cVar1 = *pcVar3;
        if (('`' < cVar1) && (cVar1 < '{')) {
          *pcVar3 = cVar1 + -0x20;
        }
        pcVar3 = pcVar3 + 1;
        acStackY_1230[0] = *pcVar3;
      }
      uStackY_28 = 0x14c19e0;
      iVar2 = _strncmp((char *)0x100060f0,acStackY_1230,0x16);
      if (iVar2 == 0) {
        pcVar3 = acStackY_1230;
      }
      else {
        uStackY_28 = 0x14c1a02;
        (*_DAT_1000606c)();
        pcVar3 = acStackY_1a0;
        while (acStackY_1a0[0] != '\0') {
          cVar1 = *pcVar3;
          if (('`' < cVar1) && (cVar1 < '{')) {
            *pcVar3 = cVar1 + -0x20;
          }
          pcVar3 = pcVar3 + 1;
          acStackY_1a0[0] = *pcVar3;
        }
        pcVar3 = _strstr(acStackY_1230,acStackY_1a0);
      }
      if ((pcVar3 != (char *)0x0) && (pcVar3 = _strchr(pcVar3,0x2c), pcVar3 != (char *)0x0)) {
        pcVar3 = pcVar3 + 1;
        cVar1 = *pcVar3;
        while (cVar1 != '\0') {
          if (*pcVar3 == ';') {
            *pcVar3 = '\0';
          }
          else {
            pcVar3 = pcVar3 + 1;
          }
          cVar1 = *pcVar3;
        }
        uStackY_28 = 0x14c1a68;
        iVar2 = FUN_014c2a21();
        if (iVar2 == 2) {
          return 2;
        }
        if (iVar2 == 3) {
          return 3;
        }
        if (iVar2 == 1) {
          return 1;
        }
      }
    }
    FUN_014c191b();
    iVar2 = 3 - (uint)(unaff_BL < 6);
  }
  else {
    iVar2 = 1;
  }
  return iVar2;
}

