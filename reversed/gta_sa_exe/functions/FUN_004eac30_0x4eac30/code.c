/*
 * Decompiled function
 * Entry address: 0x4eac30
 * Signature: undefined FUN_004eac30(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: thunk_FUN_004020d0 @ 0x4ea670 | (global)
 * CALLEE: FUN_004d9c80 @ 0x4d9c80 | (global)
 * CALLEE: FUN_004f3250 @ 0x4f3250 | (global)
 * CALLEE: FUN_004e96c0 @ 0x4e96c0 | (global)
 * TYPE: int | int
 * TYPE: char | char
 * TYPE: undefined1 * | undefined1
 * TYPE: undefined4 * | undefined4
 */

undefined4 FUN_004eac30(int param_1,char param_2)

{
  char cVar1;
  int iVar2;
  int in_ECX;
  undefined1 *puVar3;
  char cVar4;
  int iVar5;
  char cVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  int unaff_ESI;
  undefined4 unaff_EDI;
  int iVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined1 uStack_d;
  int iStack_c;
  int iStack_8;
  int iStack_4;
  
  uVar10 = param_1;
  cVar6 = (char)param_1;
  iVar2 = (int)cVar6;
  iStack_4 = iVar2 * 0x2c;
  cVar1 = *(char *)(in_ECX + 0x128 + iStack_4);
  uStack_d = 0;
  iStack_c = 0;
  if ((-1 < cVar1) && (cVar4 = *(char *)(in_ECX + 0x127 + iStack_4), -1 < cVar4)) {
    iVar9 = (uint)DAT_00b70154 - (int)cVar4;
    if (iVar9 < 0) {
      cVar4 = DAT_00b70155 + -1;
      if (cVar4 < '\0') {
        cVar4 = DAT_00b70155 + '\v';
      }
      iVar9 = iVar9 + (uint)(byte)(&DAT_008ccf24)[cVar4];
    }
    if (5 < (int)((iVar9 * 0x18 - (int)cVar1) + (uint)DAT_00b70153)) {
      return 0;
    }
  }
  param_1 = DAT_00b7cb84 - *(int *)(in_ECX + 0x110 + iStack_4);
  if (param_1 < 0x1b59) {
    param_1 = 7000;
  }
  if ((param_2 != '\0') && (iVar9 = *(int *)(in_ECX + 0x100 + iStack_4) + 1, param_1 <= iVar9)) {
    param_1 = iVar9;
  }
  puVar8 = (undefined4 *)(in_ECX + 0x88);
  puVar3 = (undefined1 *)(in_ECX + 0xbb);
  iStack_8 = 5;
  _param_2 = puVar8;
  do {
    *_param_2 = 0xffffffff;
    _param_2 = _param_2 + 1;
    puVar3[-7] = 6;
    *puVar3 = 0xff;
    puVar3 = puVar3 + 1;
    iStack_8 = iStack_8 + -1;
  } while (iStack_8 != 0);
  _param_2 = (int *)(in_ECX + 0x100 + iStack_4);
  iVar9 = 0;
  do {
    iStack_c = iStack_c + *_param_2;
    if (param_1 <= iStack_c) {
      if (iVar9 == 0) {
        *(int *)(in_ECX + 0xa4) = *(int *)(iStack_4 + 0x114 + in_ECX) + param_1;
      }
      else {
        *(int *)(in_ECX + 0xa4) =
             (*(int *)(in_ECX + 0x100 + (iVar2 * 0xb + iVar9) * 4) - iStack_c) + param_1;
      }
      puVar3 = (undefined1 *)(iStack_4 + iVar9 + 0x124 + in_ECX);
      switch(*(undefined1 *)(iStack_4 + iVar9 + 0x124 + in_ECX)) {
      case 0:
      case 1:
      case 2:
        *puVar8 = *(undefined4 *)(in_ECX + 0x118 + (iVar2 * 0xb + iVar9) * 4);
        *(undefined1 *)(in_ECX + 0xb4) = *puVar3;
        uStack_d = 1;
        if (cVar6 == '\f') {
          thunk_FUN_004020d0(0xc,&uStack_d,4,puVar8);
          return 1;
        }
        thunk_FUN_004020d0(uVar10,&uStack_d,3,puVar8);
        return 1;
      case 3:
        iVar5 = 0;
        puVar7 = (undefined4 *)(in_ECX + 0x118 + (iVar2 * 0xb + iVar9) * 4);
        do {
          *puVar8 = *puVar7;
          *(undefined1 *)(in_ECX + 0xb4 + iVar5) =
               *(undefined1 *)(iVar5 + iVar2 * 0x2c + iVar9 + 0x124 + in_ECX);
          iVar5 = iVar5 + 1;
          puVar7 = puVar7 + 1;
          puVar8 = puVar8 + 1;
        } while (iVar5 < 3);
        return 1;
      case 4:
        iVar5 = 0;
        puVar7 = (undefined4 *)(in_ECX + 0x118 + (iVar2 * 0xb + iVar9) * 4);
        do {
          *puVar8 = *puVar7;
          *(undefined1 *)(in_ECX + 0xb4 + iVar5) =
               *(undefined1 *)(iVar5 + iVar2 * 0x2c + iVar9 + 0x124 + in_ECX);
          iVar5 = iVar5 + 1;
          puVar7 = puVar7 + 1;
          puVar8 = puVar8 + 1;
        } while (iVar5 < 2);
        return 1;
      case 5:
        goto switchD_004eade7_caseD_5;
      default:
        return 0;
      case 7:
        iVar5 = 0;
        puVar7 = (undefined4 *)(in_ECX + 0x118 + (iVar2 * 0xb + iVar9) * 4);
        do {
          *puVar8 = *puVar7;
          *(undefined1 *)(in_ECX + 0xb4 + iVar5) =
               *(undefined1 *)(iVar2 * 0x2c + iVar9 + 0x124 + in_ECX + iVar5);
          iVar5 = iVar5 + 1;
          puVar7 = puVar7 + 1;
          puVar8 = puVar8 + 1;
        } while (iVar5 < 2);
        if (*(int *)(in_ECX + 0x8c) == -1) {
          uVar10 = FUN_004f3250();
          *(undefined4 *)(in_ECX + 0x8c) = uVar10;
          *(undefined1 *)(in_ECX + 0xb5) = 7;
          *(undefined1 *)(in_ECX + 0xbc) = *(undefined1 *)(in_ECX + 0x8c);
          return 1;
        }
        return 1;
      }
    }
    iVar9 = iVar9 + 1;
    _param_2 = _param_2 + 1;
  } while (iVar9 < 3);
  if (param_1 <= iStack_c + 7000) {
    if (cVar6 == '\f') {
      thunk_FUN_004020d0(0xc,&uStack_d,4,puVar8);
      uVar11 = 4;
      uVar10 = 0xc;
    }
    else {
      uVar11 = 3;
    }
    thunk_FUN_004020d0(uVar10,&uStack_d,uVar11,puVar8);
    param_1 = param_1 - unaff_ESI;
    if (4999 < param_1) {
      *(undefined4 *)(in_ECX + 0xa4) = 5000;
      return 1;
    }
    goto LAB_004eb139;
  }
  if (param_1 <= iStack_c + 0x25d78) {
    thunk_FUN_004020d0(uVar10,&uStack_d,4,puVar8);
    *(int *)(in_ECX + 0xa4) = (param_1 - unaff_ESI) + -5000;
    return 1;
  }
  if (iStack_c + 160000 < param_1) {
    return 0;
  }
  if (cVar6 == '\f') {
    thunk_FUN_004020d0(0xc,&uStack_d,4,puVar8);
    if ((DAT_00ba67f8 == '\0') && (cVar1 = FUN_004d9c80(0x3e2e147b), cVar1 != '\0')) {
      uVar11 = 1;
      uVar10 = 0xc;
      goto LAB_004eb128;
    }
  }
  else {
    thunk_FUN_004020d0(uVar10,&uStack_d,5,puVar8);
    FUN_004e96c0(uVar10,*(undefined1 *)((char)((uint)unaff_EDI >> 0x18) + 0xba + in_ECX));
    if (cVar6 == '\0') {
      uVar11 = 2;
      uVar10 = 0;
    }
    else {
      cVar1 = FUN_004d9c80(0x3f000000);
      if (cVar1 == '\0') {
        cVar1 = FUN_004d9c80(0x3f000000);
        if (cVar1 != '\0') {
          thunk_FUN_004020d0(uVar10,&stack0xffffffe3,0,puVar8);
        }
        cVar1 = thunk_FUN_004020d0(uVar10,&stack0xffffffe3,2,puVar8);
        if (cVar1 != '\0') goto LAB_004eb12f;
        uVar11 = 1;
      }
      else {
        cVar1 = FUN_004d9c80(0x3f000000);
        if (cVar1 != '\0') {
          thunk_FUN_004020d0(uVar10,&stack0xffffffe3,0,puVar8);
        }
        uVar11 = 3;
      }
    }
LAB_004eb128:
    thunk_FUN_004020d0(uVar10,&stack0xffffffe3,uVar11,puVar8);
  }
LAB_004eb12f:
  param_1 = (param_1 - unaff_ESI) + -0x25d78;
LAB_004eb139:
  *(int *)(in_ECX + 0xa4) = param_1;
  return 1;
switchD_004eade7_caseD_5:
  *puVar8 = *(undefined4 *)(in_ECX + 0x118 + (iVar2 * 0xb + iVar9) * 4);
  *(undefined1 *)(in_ECX + 0xb4) = *puVar3;
  uStack_d = 1;
  if (cVar6 == '\0') {
    thunk_FUN_004020d0(0,&uStack_d,2,puVar8);
    return 1;
  }
  cVar1 = FUN_004d9c80(0x3f000000);
  if (cVar1 != '\0') {
    thunk_FUN_004020d0(uVar10,&uStack_d,0,puVar8);
  }
  cVar1 = thunk_FUN_004020d0(uVar10,&uStack_d,2,puVar8);
  if (cVar1 == '\0') {
    thunk_FUN_004020d0(uVar10,&stack0xffffffe3,1,puVar8);
    return 1;
  }
  return 1;
}

