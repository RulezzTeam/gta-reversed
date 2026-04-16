/*
 * Decompiled function
 * Entry address: 0x593910
 * Signature: undefined FUN_00593910(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: char * | char
 * TYPE: undefined4 * | undefined4
 */

void FUN_00593910(void)

{
  char cVar1;
  char cVar2;
  char *pcVar3;
  int in_ECX;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  int iVar9;
  int iStack_8;
  
  puVar8 = (undefined4 *)(in_ECX + 0x68);
  for (iVar4 = 0xe1; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar8 = 0;
    puVar8 = puVar8 + 1;
  }
  iVar4 = *(int *)(in_ECX + 0x14);
  if (*(char *)(iVar4 + 6) != -1) {
    iVar5 = (int)*(char *)(iVar4 + 6);
    iVar6 = *(char *)(iVar4 + 7) - iVar5;
    if ((((0 < iVar6) && (-1 < iVar5)) && (*(char *)(iVar4 + 2) != '\0')) &&
       ((iVar5 + iVar6 <= (int)(uint)*(byte *)(iVar4 + 3) && (iVar4 = 0, 0 < iVar6)))) {
      iVar5 = iVar5 + 0x68 + in_ECX;
      do {
        cVar1 = *(char *)(iVar5 + iVar4);
        if ((cVar1 != '\x03') && (cVar1 == '\0')) {
          *(undefined1 *)(iVar5 + iVar4) = 8;
        }
        iVar4 = iVar4 + 1;
      } while (iVar4 < iVar6);
    }
  }
  iVar4 = *(int *)(in_ECX + 0x14);
  if (*(char *)(iVar4 + 8) != -1) {
    iVar5 = (int)*(char *)(iVar4 + 8);
    iVar6 = *(char *)(iVar4 + 9) - iVar5;
    if ((((0 < iVar6) && (iVar7 = *(byte *)(iVar4 + 2) - 1, -1 < iVar7)) && (-1 < iVar5)) &&
       ((iVar5 + iVar6 <= (int)(uint)*(byte *)(iVar4 + 3) && (iVar4 = 0, 0 < iVar6)))) {
      iVar5 = iVar7 * 0x1e + iVar5 + 0x68 + in_ECX;
      do {
        cVar1 = *(char *)(iVar5 + iVar4);
        if ((cVar1 != '\x03') && (cVar1 == '\0')) {
          *(undefined1 *)(iVar5 + iVar4) = 8;
        }
        iVar4 = iVar4 + 1;
      } while (iVar4 < iVar6);
    }
  }
  iVar4 = *(int *)(in_ECX + 0x14);
  if (*(char *)(iVar4 + 10) != -1) {
    iVar5 = (int)*(char *)(iVar4 + 10);
    iVar6 = *(char *)(iVar4 + 0xb) - iVar5;
    if ((((0 < iVar6) && (iVar7 = *(byte *)(iVar4 + 3) - 1, -1 < iVar5)) && (-1 < iVar7)) &&
       ((iVar5 + iVar6 <= (int)(uint)*(byte *)(iVar4 + 2) && (0 < iVar6)))) {
      pcVar3 = (char *)(iVar5 * 0x1e + iVar7 + 0x68 + in_ECX);
      do {
        if ((*pcVar3 != '\x03') && (*pcVar3 == '\0')) {
          *pcVar3 = '\b';
        }
        pcVar3 = pcVar3 + 0x1e;
        iVar6 = iVar6 + -1;
      } while (iVar6 != 0);
    }
  }
  iVar4 = *(int *)(in_ECX + 0x14);
  if (*(char *)(iVar4 + 0xc) != -1) {
    iVar5 = (int)*(char *)(iVar4 + 0xc);
    iVar6 = *(char *)(iVar4 + 0xd) - iVar5;
    if ((((0 < iVar6) && (-1 < iVar5)) && (*(char *)(iVar4 + 2) != '\0')) &&
       ((iVar5 + iVar6 <= (int)(uint)*(byte *)(iVar4 + 3) && (iVar4 = 0, 0 < iVar6)))) {
      iVar5 = iVar5 + 0x68 + in_ECX;
      do {
        cVar1 = *(char *)(iVar5 + iVar4);
        if ((cVar1 != '\x03') && (cVar1 == '\0')) {
          *(undefined1 *)(iVar5 + iVar4) = 9;
        }
        iVar4 = iVar4 + 1;
      } while (iVar4 < iVar6);
    }
  }
  iVar4 = *(int *)(in_ECX + 0x14);
  if (*(char *)(iVar4 + 0xe) != -1) {
    iVar5 = (int)*(char *)(iVar4 + 0xe);
    iVar6 = *(char *)(iVar4 + 0xf) - iVar5;
    if ((((0 < iVar6) && (iVar7 = *(byte *)(iVar4 + 2) - 1, -1 < iVar7)) && (-1 < iVar5)) &&
       ((iVar5 + iVar6 <= (int)(uint)*(byte *)(iVar4 + 3) && (iVar4 = 0, 0 < iVar6)))) {
      iVar5 = iVar7 * 0x1e + iVar5 + 0x68 + in_ECX;
      do {
        cVar1 = *(char *)(iVar5 + iVar4);
        if ((cVar1 != '\x03') && (cVar1 == '\0')) {
          *(undefined1 *)(iVar5 + iVar4) = 9;
        }
        iVar4 = iVar4 + 1;
      } while (iVar4 < iVar6);
    }
  }
  iVar4 = *(int *)(in_ECX + 0x14);
  if (*(char *)(iVar4 + 0x10) != -1) {
    iVar5 = (int)*(char *)(iVar4 + 0x10);
    iVar6 = *(char *)(iVar4 + 0x11) - iVar5;
    if ((((0 < iVar6) && (iVar7 = *(byte *)(iVar4 + 3) - 1, -1 < iVar5)) && (-1 < iVar7)) &&
       ((iVar5 + iVar6 <= (int)(uint)*(byte *)(iVar4 + 2) && (0 < iVar6)))) {
      pcVar3 = (char *)(iVar5 * 0x1e + iVar7 + 0x68 + in_ECX);
      do {
        if ((*pcVar3 != '\x03') && (*pcVar3 == '\0')) {
          *pcVar3 = '\t';
        }
        pcVar3 = pcVar3 + 0x1e;
        iVar6 = iVar6 + -1;
      } while (iVar6 != 0);
    }
  }
  iStack_8 = 0;
  do {
    iVar4 = *(int *)(in_ECX + 0x14);
    cVar1 = *(char *)(iVar4 + 0x12 + iStack_8);
    if ((cVar1 != -1) && (cVar2 = *(char *)(iVar4 + 0x15 + iStack_8), cVar2 != -1)) {
      iVar9 = (int)*(char *)(iVar4 + 0x1b + iStack_8);
      iVar7 = (int)*(char *)(iVar4 + 0x18 + iStack_8);
      iVar6 = (int)cVar2;
      iVar5 = (int)cVar1;
      if (((-1 < iVar5) &&
          (((-1 < iVar6 && (iVar5 + iVar7 <= (int)(uint)*(byte *)(iVar4 + 2))) &&
           (iVar6 + iVar9 <= (int)(uint)*(byte *)(iVar4 + 3))))) && (0 < iVar7)) {
        iVar4 = iVar5 * 0x1e + iVar6 + 0x68 + in_ECX;
        do {
          iVar5 = 0;
          if (0 < iVar9) {
            do {
              if ((*(char *)(iVar5 + iVar4) != '\x03') && (*(char *)(iVar5 + iVar4) == '\0')) {
                *(undefined1 *)(iVar5 + iVar4) = 0xb;
              }
              iVar5 = iVar5 + 1;
            } while (iVar5 < iVar9);
          }
          iVar4 = iVar4 + 0x1e;
          iVar7 = iVar7 + -1;
        } while (iVar7 != 0);
      }
    }
    iStack_8 = iStack_8 + 1;
  } while (iStack_8 < 3);
  return;
}

