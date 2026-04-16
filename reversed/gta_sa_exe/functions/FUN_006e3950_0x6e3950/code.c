/*
 * Decompiled function
 * Entry address: 0x6e3950
 * Signature: undefined FUN_006e3950(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0056e0d0 @ 0x56e0d0 | (global)
 * CALLEE: FUN_00742ca0 @ 0x742ca0 | (global)
 * CALLEE: FUN_006e3440 @ 0x6e3440 | (global)
 * CALLEE: FUN_006d4900 @ 0x6d4900 | (global)
 * CALLEE: FUN_006d4d30 @ 0x6d4d30 | (global)
 * CALLEE: FUN_006e07e0 @ 0x6e07e0 | (global)
 * CALLEE: FUN_006e05c0 @ 0x6e05c0 | (global)
 * CALLEE: FUN_006d5110 @ 0x6d5110 | (global)
 * CALLEE: FUN_006d3f30 @ 0x6d3f30 | (global)
 * CALLEE: FUN_004aa630 @ 0x4aa630 | (global)
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: char | char
 */

void FUN_006e3950(void)

{
  int iVar1;
  int iVar2;
  char cVar3;
  int in_ECX;
  char extraout_DL;
  int iVar4;
  int iVar5;
  uint uStack_8;
  int iStack_4;
  
  iVar4 = 0;
  if (((*(int *)(in_ECX + 0x594) == 4) && (iVar1 = FUN_0056e0d0(0xffffffff,0), in_ECX == iVar1)) &&
     (*(int *)(in_ECX + 0x9dc) == 0)) {
    FUN_00742ca0(0);
  }
  if ((*(uint *)(in_ECX + 0x40) & 0x20000000) == 0) {
    cVar3 = '\0';
    iVar1 = 0;
    uStack_8 = uStack_8 & 0xffffff00;
    iStack_4 = 0;
    if ((*(byte *)(in_ECX + 0x36) >> 3 == 0) || (*(byte *)(in_ECX + 0x36) >> 3 == 8)) {
      iVar4 = FUN_006e3440(&uStack_8,&iStack_4);
      iVar1 = iStack_4;
      FUN_006d4900(uStack_8,iStack_4);
      cVar3 = extraout_DL;
    }
    else if ((*(byte *)(in_ECX + 0x42c) & 0x10) != 0) {
      cVar3 = '\x01';
      iVar1 = 1;
      if ((*(short *)(in_ECX + 0x22) == 0x208) && (*(char *)(in_ECX + 0x513) == '\x03')) {
        iVar1 = 2;
      }
    }
    switch(*(undefined1 *)(in_ECX + 0x513)) {
    case 1:
      if (cVar3 != '\0') {
        FUN_006d4d30();
      }
      break;
    case 2:
      if (iVar1 != 0) {
        FUN_006e07e0(iVar1,1);
      }
      break;
    case 3:
      if (iVar1 != 0) {
        if ((*(byte *)(in_ECX + 0x36) >> 3 != 0) && (*(byte *)(in_ECX + 0x36) >> 3 != 8)) {
          cVar3 = *(char *)(in_ECX + 0x3ba);
          if ((cVar3 == '#') || ((cVar3 == ';' || (cVar3 == '?')))) {
            iVar4 = FUN_0056e0d0(0xffffffff,0);
          }
          else {
            iVar4 = *(int *)(in_ECX + 0x41c);
          }
        }
        if (iVar4 != 0) {
          FUN_006e05c0(iVar4,iVar1,1);
        }
      }
      break;
    case 4:
      if (iVar1 != 0) {
        FUN_006d5110(iVar1,1);
      }
    }
    if (*(int *)(in_ECX + 0x594) == 3) {
      iVar4 = *(int *)(in_ECX + 0xa0c);
    }
    else {
      if (*(int *)(in_ECX + 0x594) != 4) {
        return;
      }
      iVar4 = *(int *)(in_ECX + 0x9d4);
    }
    if (iVar4 != 0) {
      iVar1 = FUN_006d3f30();
      iVar5 = 0;
      if (0 < iVar1) {
        do {
          if (*(int *)(iVar4 + iVar5 * 4) != 0) {
            if (*(int *)(in_ECX + 0x18) == 0) {
              iVar2 = 0;
            }
            else {
              iVar2 = *(int *)(*(int *)(in_ECX + 0x18) + 4) + 0x10;
            }
            FUN_004aa630(iVar2);
          }
          iVar5 = iVar5 + 1;
        } while (iVar5 < iVar1);
      }
    }
  }
  return;
}

