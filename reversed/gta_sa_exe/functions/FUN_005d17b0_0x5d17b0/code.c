/*
 * Decompiled function
 * Entry address: 0x5d17b0
 * Signature: undefined FUN_005d17b0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: thunk_FUN_01560f40 @ 0x438450 | (global)
 * CALLEE: FUN_005d0d20 @ 0x5d0d20 | (global)
 * CALLEE: FUN_005d1300 @ 0x5d1300 | (global)
 * CALLEE: FUN_005d10b0 @ 0x5d10b0 | (global)
 * CALLEE: _strncmp @ 0x8214d0 | (global)
 * CALLEE: FUN_005d1b80 @ 0x5d1b80 | (global)
 * CALLEE: FUN_005d1ea0 @ 0x5d1ea0 | (global)
 * CALLEE: FUN_005d0f50 @ 0x5d0f50 | (global)
 * CALLEE: FUN_005d4fd0 @ 0x5d4fd0 | (global)
 * CALLEE: FUN_005d0890 @ 0x5d0890 | (global)
 * CALLEE: FUN_005d3390 @ 0x5d3390 | (global)
 * CALLEE: FUN_005d3270 @ 0x5d3270 | (global)
 * CALLEE: FUN_005d3440 @ 0x5d3440 | (global)
 * CALLEE: FUN_005d3500 @ 0x5d3500 | (global)
 * CALLEE: FUN_005d35a0 @ 0x5d35a0 | (global)
 * CALLEE: FUN_005d3770 @ 0x5d3770 | (global)
 * CALLEE: FUN_005d53c0 @ 0x5d53c0 | (global)
 * CALLEE: FUN_005d2f40 @ 0x5d2f40 | (global)
 * CALLEE: FUN_005d3a90 @ 0x5d3a90 | (global)
 * CALLEE: FUN_005d39b0 @ 0x5d39b0 | (global)
 * CALLEE: FUN_005d3b00 @ 0x5d3b00 | (global)
 * CALLEE: FUN_005d3bf0 @ 0x5d3bf0 | (global)
 * CALLEE: FUN_005d3ca0 @ 0x5d3ca0 | (global)
 * CALLEE: FUN_005d29e0 @ 0x5d29e0 | (global)
 * CALLEE: FUN_005d3d10 @ 0x5d3d10 | (global)
 * CALLEE: FUN_005d3da0 @ 0x5d3da0 | (global)
 * CALLEE: FUN_005d54a0 @ 0x5d54a0 | (global)
 * CALLEE: FUN_005d3e40 @ 0x5d3e40 | (global)
 * CALLEE: FUN_005d3eb0 @ 0x5d3eb0 | (global)
 * CALLEE: FUN_005d5920 @ 0x5d5920 | (global)
 * CALLEE: FUN_005d55c0 @ 0x5d55c0 | (global)
 * CALLEE: FUN_005d40e0 @ 0x5d40e0 | (global)
 * TYPE: char * | char
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: undefined1 * | undefined1
 */

undefined1 FUN_005d17b0(undefined1 *param_1)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  char *pcVar6;
  char *pcVar7;
  char acStack_27c [636];
  
  *param_1 = 0;
  iVar4 = 0;
  DAT_00c16efc = '\0';
  DAT_00c16134 = 0;
  thunk_FUN_01560f40();
  cVar1 = FUN_005d0d20();
  if (cVar1 == '\0') {
    return 0;
  }
  DAT_00c16efd = 1;
  do {
    uVar5 = 5;
    pcVar7 = acStack_27c;
    if (DAT_00c16efc != '\0') goto LAB_005d1a2f;
    if (DAT_008d2be0 < DAT_00c16eec + 5U) {
      iVar2 = -DAT_00c16eec;
      cVar1 = FUN_005d1300();
      if (cVar1 == '\0') {
LAB_005d1a2f:
        if (DAT_00c16ee8 == (void *)0x0) {
          _fclose(DAT_00c16ef0);
          return 0;
        }
                    /* WARNING: Subroutine does not return */
        _free(DAT_00c16ee8);
      }
      uVar5 = 5 - (iVar2 + 0xc800);
      pcVar7 = &stack0x0000c584 + iVar2;
      cVar1 = FUN_005d10b0();
      if (cVar1 == '\0') goto LAB_005d1a2f;
    }
    pcVar6 = (char *)((int)DAT_00c16ee8 + DAT_00c16eec);
    for (uVar3 = uVar5 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
      *(undefined4 *)pcVar7 = *(undefined4 *)pcVar6;
      pcVar6 = pcVar6 + 4;
      pcVar7 = pcVar7 + 4;
    }
    for (uVar3 = uVar5 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *pcVar7 = *pcVar6;
      pcVar6 = pcVar6 + 1;
      pcVar7 = pcVar7 + 1;
    }
    DAT_00c16eec = DAT_00c16eec + uVar5;
    iVar2 = _strncmp(acStack_27c,(char *)&DAT_008d2bd8,5);
    if (iVar2 != 0) {
      if (0 < iVar4) {
        FUN_005d08c0();
      }
      if (iVar4 == 1) {
        FUN_005d1ea0();
      }
      if (DAT_00c16ee8 != (void *)0x0) {
                    /* WARNING: Subroutine does not return */
        _free(DAT_00c16ee8);
      }
      goto LAB_005d1ab2;
    }
    switch(iVar4) {
    case 0:
      FUN_005d1b80();
      cVar1 = FUN_005d1300();
      DAT_00c16efc = '\x01' - (cVar1 != '\0');
      if (DAT_00c16efc == '\0') {
        FUN_005d1ea0();
        FUN_005d0f50();
        break;
      }
      goto LAB_005d1ace;
    case 1:
      FUN_005d4fd0();
      break;
    case 2:
      cVar1 = FUN_005d0890();
      if (cVar1 != '\0') {
        FUN_005d3390();
      }
      break;
    case 3:
      FUN_005d3270();
      break;
    case 4:
      FUN_005d3440();
      break;
    case 5:
      FUN_005d3500();
      break;
    case 6:
      FUN_005d35a0();
      break;
    case 8:
      FUN_005d3770();
      break;
    case 9:
      FUN_005d53c0();
      break;
    case 10:
      FUN_005d2f40();
      break;
    case 0xb:
      FUN_005d3a90();
      break;
    case 0xc:
      FUN_005d39b0();
      break;
    case 0xf:
      FUN_005d3b00();
      break;
    case 0x10:
      FUN_005d3bf0();
      break;
    case 0x11:
      FUN_005d3ca0();
      break;
    case 0x12:
      FUN_005d29e0();
      break;
    case 0x13:
      FUN_005d3d10();
      break;
    case 0x14:
      FUN_005d3da0();
      break;
    case 0x15:
      FUN_005d54a0();
      break;
    case 0x16:
      FUN_005d3e40();
      break;
    case 0x17:
      FUN_005d3eb0();
      break;
    case 0x18:
      FUN_005d5920();
      break;
    case 0x19:
      FUN_005d55c0();
      break;
    case 0x1a:
      FUN_005d40e0();
      break;
    case 0x1b:
      FUN_005d42e0();
    }
    if (DAT_00c16efc != '\0') {
LAB_005d1ace:
      FUN_005d08c0();
      if (DAT_00c16ee8 != (void *)0x0) {
                    /* WARNING: Subroutine does not return */
        _free(DAT_00c16ee8);
      }
LAB_005d1ab2:
      _fclose(DAT_00c16ef0);
      DAT_00c16efd = 0;
      return 0;
    }
    iVar4 = iVar4 + 1;
    if (0x1b < iVar4) {
      DAT_00c16efd = DAT_00c16efc;
      if (DAT_00c16ee8 != (void *)0x0) {
                    /* WARNING: Subroutine does not return */
        _free(DAT_00c16ee8);
      }
      iVar4 = _fclose(DAT_00c16ef0);
      if (iVar4 != 0) {
        return 0;
      }
      FUN_00618e90();
      return 1;
    }
  } while( true );
}

