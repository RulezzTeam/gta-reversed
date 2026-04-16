/*
 * Decompiled function
 * Entry address: 0x5d15b0
 * Signature: undefined FUN_005d15b0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005d1270 @ 0x5d1270 | (global)
 * CALLEE: FUN_005d0f80 @ 0x5d0f80 | (global)
 * CALLEE: FUN_005d1b80 @ 0x5d1b80 | (global)
 * CALLEE: FUN_005d4c40 @ 0x5d4c40 | (global)
 * CALLEE: FUN_005d0880 @ 0x5d0880 | (global)
 * CALLEE: FUN_005d3160 @ 0x5d3160 | (global)
 * CALLEE: FUN_005d33c0 @ 0x5d33c0 | (global)
 * CALLEE: FUN_005d34c0 @ 0x5d34c0 | (global)
 * CALLEE: FUN_005d3540 @ 0x5d3540 | (global)
 * CALLEE: FUN_005d3620 @ 0x5d3620 | (global)
 * CALLEE: FUN_005d5860 @ 0x5d5860 | (global)
 * CALLEE: FUN_005d2e60 @ 0x5d2e60 | (global)
 * CALLEE: FUN_005d3a60 @ 0x5d3a60 | (global)
 * CALLEE: FUN_005d38c0 @ 0x5d38c0 | (global)
 * CALLEE: FUN_005d3ac0 @ 0x5d3ac0 | (global)
 * CALLEE: FUN_005d3b40 @ 0x5d3b40 | (global)
 * CALLEE: FUN_005d3c70 @ 0x5d3c70 | (global)
 * CALLEE: FUN_005d29a0 @ 0x5d29a0 | (global)
 * CALLEE: FUN_005d3cd0 @ 0x5d3cd0 | (global)
 * CALLEE: FUN_005d3d60 @ 0x5d3d60 | (global)
 * CALLEE: FUN_005d5420 @ 0x5d5420 | (global)
 * CALLEE: FUN_005d3de0 @ 0x5d3de0 | (global)
 * CALLEE: FUN_005d5530 @ 0x5d5530 | (global)
 * CALLEE: FUN_005d5570 @ 0x5d5570 | (global)
 * CALLEE: FUN_005d5970 @ 0x5d5970 | (global)
 * CALLEE: FUN_005d3ee0 @ 0x5d3ee0 | (global)
 * CALLEE: FUN_005d4300 @ 0x5d4300 | (global)
 * CALLEE: thunk_FUN_005d15b0 @ 0x4012c6 | (global)
 * CALLEE: _free @ 0x8213ae | (global)
 * CALLEE: _fclose @ 0x5389d0 | (global)
 * CALLEE: _strncpy @ 0x821f40 | (global)
 * CALLEE: thunk_FUN_00541dd0 @ 0x541e50 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: char | char
 * TYPE: uint | uint
 */

undefined4 FUN_005d15b0(void)

{
  char in_AL;
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int unaff_EBX;
  uint uVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 *puVar8;
  
  if (in_AL != '\0') {
    if (DAT_00c16ee8 == (void *)0x0) {
      _fclose(DAT_00c16ef0);
      return 0;
    }
                    /* WARNING: Subroutine does not return */
    _free(DAT_00c16ee8);
  }
  if (unaff_EBX + 1 < 0x1c) {
    uVar5 = 5;
    puVar6 = &DAT_008d2bd8;
    if (DAT_00c16efc == '\0') {
      if (DAT_00c16eec + 5U < 0xc801) {
LAB_005d146e:
        puVar8 = (undefined4 *)((int)DAT_00c16ee8 + DAT_00c16eec);
        for (uVar4 = uVar5 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
          *puVar8 = *puVar6;
          puVar6 = puVar6 + 1;
          puVar8 = puVar8 + 1;
        }
        for (uVar4 = uVar5 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
          *(undefined1 *)puVar8 = *(undefined1 *)puVar6;
          puVar6 = (undefined4 *)((int)puVar6 + 1);
          puVar8 = (undefined4 *)((int)puVar8 + 1);
        }
        DAT_00c16eec = DAT_00c16eec + uVar5;
        switch(unaff_EBX + 1) {
        case 0:
          FUN_005d1b80();
          cVar1 = FUN_005d1270(&stack0x00000010,0x138);
          DAT_00c16efc = '\x01' - (cVar1 != '\0');
          break;
        case 1:
          FUN_005d4c40();
          break;
        case 2:
          FUN_005d0880();
          break;
        case 3:
          FUN_005d3160();
          break;
        case 4:
          FUN_005d33c0();
          break;
        case 5:
          FUN_005d34c0();
          break;
        case 6:
          FUN_005d3540();
          break;
        case 8:
          FUN_005d3620();
          break;
        case 9:
          FUN_005d5860();
          break;
        case 10:
          FUN_005d2e60();
          break;
        case 0xb:
          FUN_005d3a60();
          break;
        case 0xc:
          FUN_005d38c0();
          break;
        case 0xf:
          FUN_005d3ac0();
          break;
        case 0x10:
          FUN_005d3b40();
          break;
        case 0x11:
          FUN_005d3c70();
          break;
        case 0x12:
          FUN_005d29a0();
          break;
        case 0x13:
          FUN_005d3cd0();
          break;
        case 0x14:
          FUN_005d3d60();
          break;
        case 0x15:
          FUN_005d5420();
          break;
        case 0x16:
          FUN_005d3de0();
          break;
        case 0x17:
          FUN_005d5530();
          break;
        case 0x18:
          FUN_005d5570();
          break;
        case 0x19:
          FUN_005d5970();
          break;
        case 0x1a:
          FUN_005d3ee0();
          break;
        case 0x1b:
          FUN_005d4300();
        }
        uVar2 = thunk_FUN_005d15b0();
        return uVar2;
      }
      iVar3 = -DAT_00c16eec;
      iVar7 = iVar3 + 0xc800;
      cVar1 = FUN_005d1270(&DAT_008d2bd8,iVar7);
      if (cVar1 != '\0') {
        uVar5 = 5 - iVar7;
        puVar6 = (undefined4 *)(iVar3 + 0x8df3d8);
        cVar1 = FUN_005d0f80(0);
        if (cVar1 != '\0') goto LAB_005d146e;
      }
    }
LAB_005d1628:
    if (DAT_00c16ee8 != (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      _free(DAT_00c16ee8);
    }
  }
  else {
    uVar5 = DAT_00c16eec + DAT_00c16ef4;
    while (uVar5 < 0x317fc) {
      iVar3 = (0x317fc - DAT_00c16eec) - DAT_00c16ef4;
      if ((uint)(DAT_00c16eec + iVar3) < 0xc800) {
        DAT_00c16eec = DAT_00c16eec + iVar3;
        break;
      }
      DAT_00c16eec = 0xc800;
      cVar1 = FUN_005d0f80(0);
      if (cVar1 == '\0') goto LAB_005d1628;
      uVar5 = DAT_00c16eec + DAT_00c16ef4;
    }
    cVar1 = FUN_005d0f80(1);
    if (cVar1 != '\0') {
      if (DAT_00c16ee8 != (void *)0x0) {
                    /* WARNING: Subroutine does not return */
        _free(DAT_00c16ee8);
      }
      iVar3 = _fclose(DAT_00c16ef0);
      _strncpy(&DAT_00c16030,&DAT_00c16db8,0x103);
      if (iVar3 != 0) {
        return 0;
      }
      thunk_FUN_00541dd0();
      return 1;
    }
    if (DAT_00c16ee8 != (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      _free(DAT_00c16ee8);
    }
  }
  _fclose(DAT_00c16ef0);
  return 0;
}

