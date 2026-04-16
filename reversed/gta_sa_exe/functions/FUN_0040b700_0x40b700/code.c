/*
 * Decompiled function
 * Entry address: 0x40b700
 * Signature: undefined FUN_0040b700(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: thunk_FUN_0156c100 @ 0x40a150 | (global)
 * CALLEE: FUN_0056e230 @ 0x56e230 | (global)
 * CALLEE: FUN_00561f40 @ 0x561f40 | (global)
 * CALLEE: FUN_004087e0 @ 0x4087e0 | (global)
 * CALLEE: FUN_00409c10 @ 0x409c10 | (global)
 * CALLEE: FUN_00561f60 @ 0x561f60 | (global)
 * CALLEE: FUN_00561f80 @ 0x561f80 | (global)
 * CALLEE: FUN_00561fa0 @ 0x561fa0 | (global)
 * CALLEE: thunk_FUN_015674c0 @ 0x407480 | (global)
 * CALLEE: FUN_004089a0 @ 0x4089a0 | (global)
 * CALLEE: FUN_00611c30 @ 0x611c30 | (global)
 * CALLEE: thunk_FUN_01563b30 @ 0x40b4f0 | (global)
 * TYPE: int | int
 * TYPE: char | char
 * TYPE: ushort | ushort
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0040b700(void)

{
  ushort uVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  thunk_FUN_0156c100(DAT_00ba6718);
  FUN_0056e230(0xffffffff);
  cVar2 = FUN_00561f40();
  if (cVar2 == '\0') {
    FUN_00409c10(0x1ab);
    if (DAT_008e6e2c != '\x01') {
      FUN_00409c10(0x11d);
    }
  }
  else {
    FUN_004087e0(0x1ab,2);
    FUN_004087e0(0x11d,2);
  }
  FUN_0056e230(0xffffffff);
  cVar2 = FUN_00561f60();
  if (cVar2 == '\0') {
    FUN_00409c10(0x1ea);
    if (DAT_008e7318 != '\x01') {
      FUN_00409c10(0x11e);
    }
  }
  else {
    FUN_004087e0(0x1ea,2);
    FUN_004087e0(0x11e,2);
  }
  FUN_0056e230(0xffffffff);
  cVar2 = FUN_00561f80();
  if (cVar2 == '\0') {
    FUN_00409c10(0x1b1);
    FUN_00409c10(0x1b0);
    if ((DAT_008e6ea4 != '\x01') && (DAT_008e6e90 != '\x01')) {
      FUN_00409c10(0x11f);
    }
  }
  else {
    FUN_004087e0(0x1b0,2);
    FUN_004087e0(0x1b1,2);
    FUN_004087e0(0x11f,2);
  }
  FUN_0056e230(0xffffffff);
  iVar3 = FUN_00561fa0();
  if (iVar3 < 1) {
    FUN_00409c10(0x1e8);
    FUN_00409c10(0x1f1);
  }
  else {
    FUN_004087e0(0x1f1,2);
    FUN_0056e230(0xffffffff);
    iVar3 = FUN_00561fa0();
    if ((iVar3 < 2) || (DAT_00b7cb8c == '\0')) {
      FUN_00409c10(0x1e8);
    }
    else {
      FUN_004087e0(0x1e8,2);
    }
  }
  iVar3 = -1;
  if (0.03 < _DAT_00c0e978) {
    if (DAT_00c81314 == 2) {
      iVar3 = 3;
    }
    else if (DAT_00c0bc68 != 0) {
      if ((*(byte *)(DAT_00c0bc68 + 0x10) & 1) == 0) {
        iVar3 = 2 - (uint)((*(byte *)(DAT_00c0bc68 + 0x10) & 2) != 0);
      }
      else {
        iVar3 = 0;
      }
    }
  }
  iVar5 = 0;
  if (0 < *(short *)(&DAT_00c0ecc0 + DAT_008d2690 * 2)) {
    do {
      iVar4 = DAT_008d2690 * 0x15 + iVar5;
      if (iVar5 == iVar3) {
        FUN_004087e0(*(undefined2 *)(&DAT_00c0f358 + iVar4 * 2),2);
      }
      else {
        uVar1 = *(ushort *)(&DAT_00c0f358 + iVar4 * 2);
        iVar4 = (uint)uVar1 * 0x14;
        (&DAT_008e4cc6)[iVar4] = (&DAT_008e4cc6)[iVar4] & 0xfd;
        if (((&DAT_008e4cc6)[iVar4] & 4) == 0) {
          if ((&DAT_008e4cd0)[iVar4] == '\x01') {
            if (*(short *)(&DAT_008e4cc0 + iVar4) == -1) {
              thunk_FUN_015674c0(DAT_008e4c60);
            }
          }
          else if (((&DAT_008e4cc6)[iVar4] & 8) == 0) {
            FUN_004089a0((uint)uVar1);
          }
        }
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < *(short *)(&DAT_00c0ecc0 + DAT_008d2690 * 2));
  }
  if (DAT_00965530 < 0) {
    iVar3 = FUN_00611c30();
    if ((iVar3 <= DAT_008a5a84) && (DAT_00c0bc68 != 0)) {
      thunk_FUN_01563b30();
      DAT_00965530 = 0x15e;
    }
  }
  else {
    DAT_00965530 = DAT_00965530 + -1;
  }
  if (DAT_008e4b9d == '\0') {
    if (DAT_008e4b9c != '\0') {
      FUN_004089a0(DAT_008cd6e4);
      FUN_004089a0(DAT_008cd6e8);
      FUN_004089a0(DAT_008cd6ec);
      FUN_004089a0(DAT_008cd6f0);
      DAT_008e4b9c = '\0';
    }
    DAT_008e4b9d = 0;
    return;
  }
  FUN_004087e0(DAT_008cd6e4,2);
  FUN_004087e0(DAT_008cd6e8,2);
  FUN_004087e0(DAT_008cd6ec,2);
  FUN_004087e0(DAT_008cd6f0,2);
  DAT_008e4b9c = 1;
  DAT_008e4b9d = 0;
  return;
}

