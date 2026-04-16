/*
 * Decompiled function
 * Entry address: 0x4e7630
 * Signature: undefined FUN_004e7630(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004d8ef0 @ 0x4d8ef0 | (global)
 * CALLEE: thunk_FUN_0156d7a0 @ 0x4076a0 | (global)
 * CALLEE: FUN_004d8ed0 @ 0x4d8ed0 | (global)
 * CALLEE: FUN_00506ea0 @ 0x506ea0 | (global)
 * CALLEE: FUN_004e6c30 @ 0x4e6c30 | (global)
 * CALLEE: FUN_004e6f60 @ 0x4e6f60 | (global)
 * TYPE: bool | bool
 * TYPE: char | char
 * TYPE: int | int
 * TYPE: short * | short
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004e7630(void)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  short *psVar6;
  int iVar7;
  
  if ((DAT_00b6f065 != '\0') && (DAT_00b61d4c != 0)) {
    DAT_00b61cfc = '\x01';
  }
  switch(DAT_00b61d4c) {
  case 2:
    if ((DAT_00b7cb84 <= DAT_00b61d08) && (DAT_00b61cfc == '\0')) {
      bVar1 = true;
      if (DAT_00b61d10 != 0) {
        iVar4 = 0x21;
        iVar5 = 0;
        psVar6 = &DAT_00b61d14;
        iVar7 = 5;
        iVar3 = DAT_00b61d10;
        do {
          if (*psVar6 == 0) {
            if ((*(short *)(iVar5 + iVar3) < 0) || (*(short *)(iVar5 + 2 + iVar3) < 0)) {
              *psVar6 = 1;
            }
            else {
              cVar2 = thunk_FUN_0156d7a0();
              if (cVar2 == '\0') {
                FUN_004d8ed0(*(undefined2 *)(iVar5 + DAT_00b61d10),
                             *(undefined2 *)(iVar5 + 2 + DAT_00b61d10),iVar4);
                *psVar6 = 2;
              }
              bVar1 = false;
              iVar3 = DAT_00b61d10;
            }
          }
          else if (*psVar6 == 2) {
            cVar2 = FUN_004d8ef0(*(undefined2 *)(iVar5 + iVar3),*(undefined2 *)(iVar5 + 2 + iVar3),
                                 iVar4);
            iVar3 = DAT_00b61d10;
            if (cVar2 == '\0') {
              bVar1 = false;
            }
            else {
              *psVar6 = 3;
            }
          }
          iVar4 = iVar4 + 1;
          iVar5 = iVar5 + 4;
          psVar6 = psVar6 + 1;
          iVar7 = iVar7 + -1;
        } while (iVar7 != 0);
        if (bVar1) {
          DAT_00b61d4c = 4;
        }
      }
      return;
    }
LAB_004e771f:
    FUN_004e6c30();
    return;
  case 4:
    if (DAT_00b61cfc != '\0') goto LAB_004e771f;
    if (DAT_00b61d0c <= DAT_00b7cb84) {
      if (DAT_00b6b98c == 0) {
        _DAT_00b61cf8 = DAT_008c815c;
      }
      else {
        _DAT_00b61cf8 = 0.0;
      }
      FUN_00506ea0(0x31,_DAT_00b61d54 + _DAT_00b61cf8,0x3f800000);
      FUN_00506ea0(0x2f,_DAT_008c8158 + _DAT_00b61cf8,0x3f800000);
      DAT_00b61d0c = DAT_00b7cb84 + DAT_008c8154;
      DAT_00b61d4c = 5;
    }
    break;
  case 5:
    if (DAT_00b61cfc != '\0') goto LAB_004e771f;
    if ((DAT_00b61d0c <= DAT_00b7cb84) && (DAT_00b61d48 != 0)) {
      DAT_00b61d4c = 7;
      FUN_004e6f60();
      return;
    }
  }
  return;
}

