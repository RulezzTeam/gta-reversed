/*
 * Decompiled function
 * Entry address: 0x59a1b0
 * Signature: undefined FUN_0059a1b0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _rand @ 0x821b1e | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: FUN_00599dc0 @ 0x599dc0 | (global)
 * CALLEE: FUN_00591e40 @ 0x591e40 | (global)
 * CALLEE: FUN_005918e0 @ 0x5918e0 | (global)
 * CALLEE: FUN_00591700 @ 0x591700 | (global)
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: char | char
 */

void FUN_0059a1b0(void)

{
  char cVar1;
  int iVar2;
  int in_ECX;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iStack_10;
  
  uVar4 = (uint)*(byte *)(*(int *)(in_ECX + 0x14) + 2);
  uVar3 = (uint)*(byte *)(*(int *)(in_ECX + 0x14) + 3);
  iVar5 = uVar4 - 1;
  iVar6 = 1;
  _rand();
  iVar2 = FUN_00821b40();
  if (iVar2 < 0x33) {
    if (iVar2 < 0x1a) {
      iStack_10 = ((iVar2 < 0xb) - 1 & 0xfffffffd) + 9;
    }
    else {
      iStack_10 = 3;
    }
  }
  else {
    iStack_10 = 0;
  }
  if (1 < iVar5) {
    do {
      iVar2 = FUN_00599dc0(iStack_10,iVar6,uVar3 - 1,0);
      iVar6 = iVar6 + iVar2;
    } while (iVar6 < iVar5);
  }
  iVar6 = uVar3 - 2;
  iVar7 = 1;
  _rand();
  iVar2 = FUN_00821b40();
  if (iVar2 < 0x33) {
    if (iVar2 < 0x1a) {
      iStack_10 = ((iVar2 < 0xb) - 1 & 0xfffffffd) + 9;
    }
    else {
      iStack_10 = 3;
    }
  }
  else {
    iStack_10 = 0;
  }
  if (0 < iVar6) {
    do {
      iVar2 = FUN_00599dc0(iStack_10,0,iVar7,1);
      iVar7 = iVar7 + iVar2;
    } while (iVar7 <= iVar6);
  }
  iVar7 = 1;
  _rand();
  iVar2 = FUN_00821b40();
  if (iVar2 < 0x33) {
    if (iVar2 < 0x1a) {
      iStack_10 = ((iVar2 < 0xb) - 1 & 0xfffffffd) + 9;
    }
    else {
      iStack_10 = 3;
    }
  }
  else {
    iStack_10 = 0;
  }
  if (0 < iVar6) {
    do {
      iVar2 = FUN_00599dc0(iStack_10,iVar5,iVar7,3);
      iVar7 = iVar7 + iVar2;
    } while (iVar7 <= iVar6);
  }
  iVar2 = uVar4 - 2;
  iStack_10 = 1;
  if (0 < iVar2) {
    do {
      cVar1 = *(char *)(*(int *)(in_ECX + 0x14) + 10);
      if (((cVar1 == -1) || (iStack_10 < cVar1)) ||
         (*(char *)(*(int *)(in_ECX + 0x14) + 0xb) < iStack_10)) {
        if (1 < DAT_008d0948) {
          _rand();
          iVar5 = FUN_00821b40();
          if (0x3c < iVar5) {
            FUN_00591e40(8,(float)iStack_10,(float)iVar6,2,0);
            DAT_008d0948 = 0;
          }
        }
        DAT_008d0948 = DAT_008d0948 + 1;
      }
      iVar5 = FUN_005918e0(iStack_10,1);
      if (iVar5 == 0) {
        FUN_00591700(iStack_10,1,1,1,2,0);
      }
      iStack_10 = iStack_10 + 1;
    } while (iStack_10 <= iVar2);
  }
  iVar6 = uVar3 - 3;
  iStack_10 = 2;
  iVar5 = DAT_008d0948;
  if (1 < iVar6) {
    do {
      cVar1 = *(char *)(*(int *)(in_ECX + 0x14) + 6);
      if (((cVar1 == -1) || (iStack_10 < cVar1)) ||
         (*(char *)(*(int *)(in_ECX + 0x14) + 7) < iStack_10)) {
        if (1 < iVar5) {
          _rand();
          iVar7 = FUN_00821b40();
          iVar5 = DAT_008d0948;
          if (0x3c < iVar7) {
            FUN_00591e40(8,0x3f800000,(float)iStack_10,3,0);
            iVar5 = 0;
          }
        }
        iVar5 = iVar5 + 1;
        DAT_008d0948 = iVar5;
      }
      cVar1 = *(char *)(*(int *)(in_ECX + 0x14) + 8);
      if (((cVar1 == -1) || (iStack_10 < cVar1)) ||
         (*(char *)(*(int *)(in_ECX + 0x14) + 9) < iStack_10)) {
        if (1 < iVar5) {
          _rand();
          iVar7 = FUN_00821b40();
          iVar5 = DAT_008d0948;
          if (0x3c < iVar7) {
            FUN_00591e40(8,(float)iVar2,(float)iStack_10,1,0);
            iVar5 = 0;
          }
        }
        iVar5 = iVar5 + 1;
        DAT_008d0948 = iVar5;
      }
      iStack_10 = iStack_10 + 1;
    } while (iStack_10 <= iVar6);
  }
  iVar2 = uVar4 - 3;
  if (1 < iVar2) {
    iVar5 = 2;
    do {
      iVar7 = FUN_005918e0(iVar5,2);
      if (iVar7 == 0) {
        FUN_00591700(iVar5,2,1,1,2,0);
      }
      FUN_00591700(iVar5,iVar6,1,1,3,0);
      iVar5 = iVar5 + 1;
    } while (iVar5 <= iVar2);
  }
  iVar5 = 3;
  if (2 < (int)(uVar3 - 4)) {
    do {
      FUN_00591700(2,iVar5,1,1,3,0);
      FUN_00591700(iVar2,iVar5,1,1,3,0);
      iVar5 = iVar5 + 1;
    } while (iVar5 <= (int)(uVar3 - 4));
  }
  FUN_00591700(3,3,uVar4 - 6,1,3,0);
  return;
}

