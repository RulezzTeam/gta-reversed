/*
 * Decompiled function
 * Entry address: 0x7f8640
 * Signature: undefined FUN_007f8640(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007f7f70 @ 0x7f7f70 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_007f6cb0 @ 0x7f6cb0 | (global)
 * CALLEE: FUN_004cc970 @ 0x4cc970 | (global)
 * CALLEE: FUN_007f58d0 @ 0x7f58d0 | (global)
 * CALLEE: FUN_007fd100 @ 0x7fd100 | (global)
 * CALLEE: FUN_007fb480 @ 0x7fb480 | (global)
 * CALLEE: FUN_0080e020 @ 0x80e020 | (global)
 * CALLEE: ? @ (ram, 0xc980b0, 4) | (global)
 * CALLEE: ? @ 0x858260 | (global)
 * CALLEE: ? @ 0x858264 | (global)
 * CALLEE: ? @ 0x858268 | (global)
 * CALLEE: ? @ 0x8582e0 | (global)
 * CALLEE: ? @ 0x858274 | (global)
 * CALLEE: ? @ 0x858304 | (global)
 * TYPE: int | int
 * TYPE: typedef DWORD ulong | typedef DWORD ulong
 * TYPE: typedef HMENU HMENU__ * | typedef HMENU HMENU__
 * TYPE: bool | bool
 * TYPE: uint | uint
 * TYPE: undefined4 * | undefined4
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0xc97c28 | DAT_00c97c28 | read | type:— | value:../../data/globals/DAT_00c97c28/code.c | xrefs:../../data/globals/DAT_00c97c28/references.md
 * GLOBAL: 0xc97c2c | DAT_00c97c2c | read | type:— | value:../../data/globals/DAT_00c97c2c/code.c | xrefs:../../data/globals/DAT_00c97c2c/references.md
 * GLOBAL: 0xc97c30 | DAT_00c97c30 | read | type:— | value:../../data/globals/DAT_00c97c30/code.c | xrefs:../../data/globals/DAT_00c97c30/references.md
 */

undefined4 FUN_007f8640(int param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  DWORD DVar4;
  HMENU pHVar5;
  DWORD DVar6;
  int iVar7;
  int iVar8;
  undefined4 *puVar9;
  int iVar10;
  undefined4 *puVar11;
  uint uVar12;
  undefined4 auStack_44 [17];
  
  if (DAT_00c97c38 == 0) {
    return 1;
  }
  if (param_1 < 0) {
    return 1;
  }
  if (DAT_00c97c40 <= param_1) {
    return 1;
  }
  if (DAT_00c97c18 == param_1) {
    return 1;
  }
  puVar9 = &DAT_00c9c040;
  puVar11 = auStack_44 + 3;
  for (iVar7 = 0xe; iVar7 != 0; iVar7 = iVar7 + -1) {
    *puVar11 = *puVar9;
    puVar9 = puVar9 + 1;
    puVar11 = puVar11 + 1;
  }
  FUN_007f7f70();
  (**(code **)(*DAT_00c97c28 + 0xc))(DAT_00c97c28);
  iVar8 = param_1 * 0x14;
  FUN_007f6cb0(iVar8 + DAT_00c97c48,*(undefined4 *)(iVar8 + 0x10 + DAT_00c97c48),DAT_00c97bd4);
  iVar7 = (**(code **)(*DAT_00c97c28 + 0x40))(DAT_00c97c28,&DAT_00c9c040);
  iVar10 = 0;
  if (-1 < iVar7) {
    (**(code **)(*DAT_00c97c28 + 0x98))(DAT_00c97c28,0,&DAT_00c97c30);
    (**(code **)(*DAT_00c97c30 + 8))(DAT_00c97c30);
    (**(code **)(*DAT_00c97c28 + 0xa0))(DAT_00c97c28,&DAT_00c97c2c);
    (**(code **)(*DAT_00c97c2c + 8))(DAT_00c97c2c);
    iVar7 = FUN_004cc970();
    if ((iVar7 == 0) || (iVar7 = FUN_007f58d0(), iVar7 == 0)) {
LAB_007f8795:
      bVar1 = false;
    }
    else {
      FUN_007fd100();
      iVar7 = 0;
      if (0 < DAT_00c98084) {
        do {
          (**(code **)(*DAT_00c97c28 + 0xcc))(DAT_00c97c28,iVar7,DAT_00c98088 + iVar10);
          iVar2 = (**(code **)(*DAT_00c97c28 + 0xd4))
                            (DAT_00c97c28,iVar7,*(undefined4 *)(iVar10 + 0x68 + DAT_00c98088));
          iVar7 = iVar7 + 1;
          iVar10 = iVar10 + 0x6c;
        } while (iVar7 < DAT_00c98084);
        if (iVar2 < 0) goto LAB_007f8795;
      }
      iVar7 = FUN_007fb480();
      if ((iVar7 == 0) || (iVar7 = FUN_0080e020(), iVar7 == 0)) goto LAB_007f8795;
      bVar1 = true;
    }
    if (DAT_00c980b0 != (code *)0x0) {
      (*DAT_00c980b0)();
    }
    if (bVar1) {
      DAT_00c97c18 = param_1;
      piVar3 = (int *)(DAT_00c97c48 + iVar8);
      iVar7 = *piVar3;
      iVar8 = piVar3[1];
      DAT_00c9beec = piVar3[2];
      DAT_00c9bef0 = piVar3[3];
      DAT_00c9bef8 = piVar3[4];
      switch(piVar3[3]) {
      case 0x15:
      case 0x16:
      case 0x23:
        DAT_00c9bef4 = 0x20;
        break;
      case 0x17:
      case 0x18:
      case 0x19:
        DAT_00c9bef4 = 0x10;
        break;
      default:
        DAT_00c9bef4 = 0;
      }
      DAT_00c9bee4 = iVar7;
      DAT_00c9bee8 = iVar8;
      if (DAT_00c9c060 != 0) {
        SetWindowLongA(DAT_00c97c1c,-0x10,0x10cf0000);
        iVar8 = DAT_00c9c044;
        iVar7 = DAT_00c9c040;
        DVar4 = GetWindowLongA(DAT_00c97c1c,-0x14);
        pHVar5 = GetMenu(DAT_00c97c1c);
        uVar12 = (uint)(pHVar5 != (HMENU)0x0);
        DVar6 = GetWindowLongA(DAT_00c97c1c,-0x10);
        AdjustWindowRectEx((LPRECT)&stack0xffffffac,DVar6,uVar12,DVar4);
        SetWindowPos(DAT_00c97c1c,(HWND)0x0,0,iVar8,iVar7,iVar8,0x26);
        GetClientRect(DAT_00c97c1c,(LPRECT)&stack0xffffffac);
        DAT_00c9bee4 = iVar7;
        DAT_00c9bee8 = iVar8;
        return 1;
      }
      DVar4 = GetWindowLongA(DAT_00c97c1c,-0x14);
      pHVar5 = GetMenu(DAT_00c97c1c);
      uVar12 = (uint)(pHVar5 != (HMENU)0x0);
      DVar6 = GetWindowLongA(DAT_00c97c1c,-0x10);
      AdjustWindowRectEx((LPRECT)&stack0xffffffac,DVar6,uVar12,DVar4);
      SetWindowPos(DAT_00c97c1c,(HWND)0x0,0,iVar8,iVar7,iVar8,6);
      return 1;
    }
    FUN_007f7f70();
  }
  piVar3 = DAT_00c97c28;
  puVar9 = auStack_44;
  puVar11 = &DAT_00c9c040;
  for (iVar7 = 0xe; iVar7 != 0; iVar7 = iVar7 + -1) {
    *puVar11 = *puVar9;
    puVar9 = puVar9 + 1;
    puVar11 = puVar11 + 1;
  }
  iVar7 = (**(code **)(*piVar3 + 0x40))(piVar3,&DAT_00c9c040);
  if (iVar7 < 0) {
    return 0;
  }
  (**(code **)(*DAT_00c97c28 + 0x98))(DAT_00c97c28,0,&DAT_00c97c30);
  (**(code **)(*DAT_00c97c30 + 8))(DAT_00c97c30);
  (**(code **)(*DAT_00c97c28 + 0xa0))(DAT_00c97c28,&DAT_00c97c2c);
  (**(code **)(*DAT_00c97c2c + 8))(DAT_00c97c2c);
  iVar7 = FUN_004cc970();
  if ((iVar7 != 0) && (iVar7 = FUN_007f58d0(), iVar7 != 0)) {
    FUN_007fd100();
    iVar7 = 0;
    if (0 < DAT_00c98084) {
      iVar8 = 0;
      do {
        (**(code **)(*DAT_00c97c28 + 0xcc))(DAT_00c97c28,iVar7,DAT_00c98088 + iVar8);
        iVar10 = (**(code **)(*DAT_00c97c28 + 0xd4))
                           (DAT_00c97c28,iVar7,*(undefined4 *)(iVar8 + 0x68 + DAT_00c98088));
        iVar7 = iVar7 + 1;
        iVar8 = iVar8 + 0x6c;
      } while (iVar7 < DAT_00c98084);
      if (iVar10 < 0) goto LAB_007f8891;
    }
    iVar7 = FUN_007fb480();
    if (iVar7 != 0) {
      FUN_0080e020();
    }
  }
LAB_007f8891:
  if (DAT_00c980b0 == (code *)0x0) {
    return 1;
  }
  (*DAT_00c980b0)();
  return 1;
}

