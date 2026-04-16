/*
 * Decompiled function
 * Entry address: 0x57fd70
 * Signature: undefined FUN_0057fd70(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_006a0050 @ 0x6a0050 | (global)
 * CALLEE: thunk_FUN_004016b9 @ 0x71a0e0 | (global)
 * CALLEE: FUN_00573410 @ 0x573410 | (global)
 * CALLEE: FUN_00506ea0 @ 0x506ea0 | (global)
 * CALLEE: FUN_0057ef50 @ 0x57ef50 | (global)
 * CALLEE: thunk_FUN_004022f1 @ 0x573e70 | (global)
 * CALLEE: FUN_005773d0 @ 0x5773d0 | (global)
 * CALLEE: FUN_005738b0 @ 0x5738b0 | (global)
 * CALLEE: FUN_00573840 @ 0x573840 | (global)
 * CALLEE: FUN_0053fb70 @ 0x53fb70 | (global)
 * CALLEE: FUN_00573440 @ 0x573440 | (global)
 * CALLEE: thunk_FUN_015667a0 @ 0x4410e0 | (global)
 * CALLEE: FUN_005409b0 @ 0x5409b0 | (global)
 * CALLEE: FUN_005409e0 @ 0x5409e0 | (global)
 * CALLEE: FUN_0057c400 @ 0x57c400 | (global)
 * CALLEE: FUN_0057c420 @ 0x57c420 | (global)
 * CALLEE: FUN_0053fc90 @ 0x53fc90 | (global)
 * CALLEE: FUN_00573990 @ 0x573990 | (global)
 * CALLEE: FUN_00573920 @ 0x573920 | (global)
 * CALLEE: FUN_0057b480 @ 0x57b480 | (global)
 * TYPE: float10 | float10
 * TYPE: int | int
 * TYPE: char | char
 * TYPE: undefined4 | undefined4
 * TYPE: short | short
 * TYPE: byte | byte
 * TYPE: float | float
 * TYPE: uint | uint
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0057fd70(void)

{
  byte bVar1;
  char cVar2;
  short sVar3;
  undefined4 uVar4;
  int iVar5;
  int in_ECX;
  char cVar6;
  int iVar7;
  float10 fVar8;
  uint uStack_14;
  uint uStack_10;
  uint uStack_c;
  uint uStack_8;
  float fStack_4;
  
  if (*(char *)(in_ECX + 0x1aeb) != '\0') {
    return;
  }
  if (*(char *)(in_ECX + 0x1aea) != '\0') {
    return;
  }
  uStack_10 = uStack_10 & 0xffffff00;
  uStack_14 = uStack_14 & 0xffffff00;
  uStack_c = uStack_c & 0xffffff00;
  uStack_8 = uStack_8 & 0xffffff00;
  if ((((*(char *)(in_ECX + 0xb8) == '\0') && (*(int *)(in_ECX + 0x1af8) != 0)) &&
      (*(int *)(in_ECX + 0x1afc) != 0)) &&
     ((*(int *)(in_ECX + 0x1af8) != *(int *)(in_ECX + 0xbc) ||
      (*(int *)(in_ECX + 0x1afc) != *(int *)(in_ECX + 0xc0))))) {
    *(undefined1 *)(in_ECX + 0xb8) = 1;
  }
  DAT_008ce005 = *(char *)(in_ECX + 0x54);
  cVar6 = '\0';
  do {
    iVar7 = cVar6 * 0x12;
    iVar5 = *(char *)(in_ECX + 0x15d) * 0xe2 + iVar7;
    if (((&DAT_008ce012)[iVar5] != '\0') && ((&DAT_008ce012)[iVar5] != '\x01')) {
      uVar4 = FUN_006a0050(s_FES_PLA_008ce013 + iVar5,1,0);
      thunk_FUN_004016b9(uVar4);
      fStack_4 = (float)*(int *)(in_ECX + 0xc0);
      fVar8 = (float10)FUN_00573410((float)(int)*(short *)(&DAT_008ce020 +
                                                          iVar7 + *(char *)(in_ECX + 0x15d) * 0xe2))
      ;
      if (fVar8 < (float10)fStack_4) {
        iVar5 = *(int *)(in_ECX + 0xc0);
        fStack_4 = (float)(*(short *)(&DAT_008ce020 + iVar7 + *(char *)(in_ECX + 0x15d) * 0xe2) +
                          0x1a);
        fVar8 = (float10)FUN_00573410((float)(int)fStack_4);
        if ((float10)iVar5 < fVar8) {
          if ((DAT_00ba82bc & 1) == 0) {
            _DAT_00ba82b8 = (int)*(char *)(in_ECX + 0x15d);
            DAT_00ba82bc = DAT_00ba82bc | 1;
          }
          DAT_008ce004 = *(undefined1 *)(in_ECX + 0x1b04);
          iVar5 = (int)cVar6;
          *(int *)(in_ECX + 0x1b04) = iVar5;
          if (((*(int *)(in_ECX + 0x1af8) != 0) && (*(int *)(in_ECX + 0x1afc) != 0)) &&
             ((*(int *)(in_ECX + 0x1af8) != *(int *)(in_ECX + 0xbc) ||
              (*(int *)(in_ECX + 0x1afc) != *(int *)(in_ECX + 0xc0))))) {
            *(int *)(in_ECX + 0x54) = iVar5;
            *(undefined1 *)(in_ECX + 0xb8) = 1;
          }
          switch((&DAT_008ce012)[iVar5 * 0x12 + *(char *)(in_ECX + 0x15d) * 0xe2]) {
          case 0x1b:
          case 0x1c:
          case 0x1d:
          case 0x3d:
          case 0x3e:
            break;
          default:
            *(undefined4 *)(in_ECX + 0x1b00) = 2;
          }
          break;
        }
      }
      if (*(char *)(in_ECX + 0xb8) != '\0') {
        iVar5 = (int)DAT_008ce005;
        *(int *)(in_ECX + 0x1b04) = iVar5;
        *(int *)(in_ECX + 0x54) = iVar5;
      }
    }
    cVar6 = cVar6 + '\x01';
  } while (cVar6 < '\f');
  if ((*(char *)(in_ECX + 0xb8) != '\0') && (iVar5 = *(int *)(in_ECX + 0x54), DAT_008ce005 != iVar5)
     ) {
    if ((&DAT_008ce012)[iVar5 * 0x12 + *(char *)(in_ECX + 0x15d) * 0xe2] == '\x01') {
      *(int *)(in_ECX + 0x54) = iVar5 + 1;
      *(int *)(in_ECX + 0x1b04) = *(int *)(in_ECX + 0x1b04) + 1;
    }
    FUN_00506ea0(3,0,0x3f800000);
  }
  *(undefined4 *)(in_ECX + 0x1afc) = *(undefined4 *)(in_ECX + 0xc0);
  *(undefined4 *)(in_ECX + 0x1af8) = *(undefined4 *)(in_ECX + 0xbc);
  *(int *)(in_ECX + 0xbc) = *(int *)(in_ECX + 0xe0);
  *(int *)(in_ECX + 0xc0) = *(int *)(in_ECX + 0xe4);
  if (*(int *)(in_ECX + 0xe0) < 0) {
    *(undefined4 *)(in_ECX + 0xbc) = 0;
  }
  if (DAT_00c17044 < *(int *)(in_ECX + 0xbc)) {
    *(int *)(in_ECX + 0xbc) = DAT_00c17044;
  }
  if (*(int *)(in_ECX + 0xe4) < 0) {
    *(undefined4 *)(in_ECX + 0xc0) = 0;
  }
  if (DAT_00c17048 < *(int *)(in_ECX + 0xc0)) {
    *(int *)(in_ECX + 0xc0) = DAT_00c17048;
  }
  cVar6 = '\0';
  if (*(char *)(in_ECX + 0x15d) == '&') {
    if (*(char *)(in_ECX + 0x1aea) == '\0') {
      FUN_0057ef50(&uStack_14,&uStack_10);
    }
  }
  else {
    bVar1 = thunk_FUN_004022f1();
    if (1 < bVar1) {
      FUN_005773d0(&uStack_c,&uStack_8);
      cVar2 = FUN_005738b0();
      if (cVar2 == '\0') {
        cVar2 = FUN_00573840();
        if (cVar2 == '\0') goto LAB_005800bb;
        uStack_c = CONCAT31(uStack_c._1_3_,1);
      }
      else {
        uStack_8 = CONCAT31(uStack_8._1_3_,1);
      }
      *(undefined1 *)(in_ECX + 0xb8) = 0;
    }
LAB_005800bb:
    if ((*(int *)(in_ECX + 0x54) == 0) && (*(char *)(in_ECX + 0x15d) == ')')) {
      FUN_0053fb70(0);
      if (((((DAT_00b733cc == 0) && (DAT_00b7315c != 0)) ||
           ((DAT_00b733ea == 0 && (DAT_00b7317a != 0)))) && (*(char *)(in_ECX + 0x30) < '\0')) ||
         ((iVar5 = FUN_0053fb70(0), *(short *)(iVar5 + 0x20) == 0 && (*(short *)(iVar5 + 0x50) != 0)
          ))) {
LAB_0058016f:
        *(undefined1 *)(in_ECX + 0xb8) = 0;
        uStack_14 = CONCAT31(uStack_14._1_3_,1);
      }
    }
    else {
      FUN_0053fb70(0);
      if (((((DAT_00b733cc != 0) && (DAT_00b7315c == 0)) ||
           ((DAT_00b733ea != 0 && (DAT_00b7317a == 0)))) && (*(char *)(in_ECX + 0x30) < '\0')) ||
         ((iVar5 = FUN_0053fb70(0), *(short *)(iVar5 + 0x20) != 0 && (*(short *)(iVar5 + 0x50) == 0)
          ))) goto LAB_0058016f;
    }
    FUN_0053fb70(0);
    if (((DAT_00b73418 == '\0') && (DAT_00b7342c != '\0')) && (*(int *)(in_ECX + 0x1b00) == 2)) {
      if (*(char *)(in_ECX + 0x15d) == '\x05') {
        fStack_4 = (float)*(int *)(in_ECX + 0xc0);
        fVar8 = (float10)FUN_00573410(0x43c20000);
        if (fVar8 < (float10)fStack_4) {
LAB_005801d8:
          uStack_14 = CONCAT31(uStack_14._1_3_,1);
        }
      }
      else if (*(char *)(in_ECX + 0xb8) != '\0') goto LAB_005801d8;
    }
    cVar2 = DAT_00b73418;
    FUN_0053fb70(0);
    if (cVar2 != '\0') {
      switch(*(undefined4 *)(in_ECX + 0x1b00)) {
      case 6:
      case 8:
      case 10:
      case 0xc:
      case 0xe:
        uVar4 = 1;
        break;
      case 7:
      case 9:
      case 0xb:
      case 0xd:
      case 0xf:
        uVar4 = 0xffffffff;
        break;
      default:
        goto switchD_00580206_default;
      }
      FUN_00573440(uVar4);
    }
switchD_00580206_default:
    FUN_0053fb70(0);
    if (((((DAT_00b73418 == '\0') || (DAT_00b7342c != '\0')) &&
         ((FUN_0053fb70(0), DAT_00b733ba == 0 || (DAT_00b7314a != 0)))) &&
        ((FUN_0053fb70(0), DAT_00b733bc == 0 || (DAT_00b7314c != 0)))) &&
       ((iVar5 = FUN_0053fb70(0), *(short *)(iVar5 + 0x14) == 0 || (*(short *)(iVar5 + 0x44) != 0)))
       ) {
      FUN_0053fb70(0);
      cVar2 = thunk_FUN_015667a0();
      if (cVar2 != '\0') goto LAB_005802ff;
      FUN_0053fb70(0);
      cVar2 = FUN_005409b0();
      if (cVar2 != '\0') goto LAB_005802ff;
      FUN_0053fb70(0);
      cVar2 = FUN_005409e0();
      if (cVar2 != '\0') goto LAB_005802ff;
      FUN_0053fb70(0);
      cVar2 = FUN_0057c400();
      if (cVar2 != '\0') goto LAB_005802ff;
      FUN_0053fb70(0);
      cVar2 = FUN_0057c420();
      if (cVar2 != '\0') goto LAB_005802ff;
    }
    else {
LAB_005802ff:
      switch((&DAT_008ce012)[*(int *)(in_ECX + 0x54) * 0x12 + *(char *)(in_ECX + 0x15d) * 0xe2]) {
      case 0x1b:
      case 0x1c:
      case 0x3d:
      case 0x3e:
        uVar4 = 1;
        break;
      case 0x1d:
        uVar4 = 5;
        break;
      default:
        goto switchD_00580329_caseD_1e;
      }
      FUN_00506ea0(uVar4,0,0x3f800000);
    }
switchD_00580329_caseD_1e:
    iVar5 = FUN_0053fb70(0);
    if (((((*(short *)(iVar5 + 0x1e) != 0) && (*(short *)(iVar5 + 0x4e) == 0)) ||
         ((FUN_0053fb70(0), DAT_00b733a8 != 0 && (DAT_00b73138 == 0)))) &&
        ((((cVar2 = *(char *)(in_ECX + 0x15d), cVar2 != '\"' && (cVar2 != ')')) && (cVar2 != '\x10')
          ) && ((cVar2 != '\x16' && (cVar2 != '\x12')))))) && ((cVar2 != '\x0e' && (cVar2 != '+'))))
    {
      *(undefined1 *)(in_ECX + 0xb8) = 0;
      uStack_10 = CONCAT31(uStack_10._1_3_,1);
    }
    if ((((char)uStack_8 != '\0') || ((char)uStack_c != '\0')) || ((char)uStack_14 != '\0')) {
      uStack_10 = uStack_10 & 0xffffff00;
    }
  }
  FUN_0053fb70(0);
  if (DAT_00b733ba == 0) {
    FUN_0053fb70(0);
    FUN_0053fb70(0);
    sVar3 = FUN_0053fc90();
    if ((sVar3 < 0) || (iVar5 = FUN_0053fb70(0), *(short *)(iVar5 + 0x14) != 0)) goto LAB_005804bd;
    FUN_0053fb70(0);
    if (DAT_00b733bc == 0) {
      FUN_0053fb70(0);
      FUN_0053fb70(0);
      sVar3 = FUN_0053fc90();
      if ((0 < sVar3) || (iVar5 = FUN_0053fb70(0), *(short *)(iVar5 + 0x16) != 0))
      goto LAB_00580463;
    }
    else {
LAB_00580463:
      if (200 < (uint)(DAT_00b7cb7c - DAT_00ba82b4)) {
        switch((&DAT_008ce012)[*(int *)(in_ECX + 0x54) * 0x12 + *(char *)(in_ECX + 0x15d) * 0xe2]) {
        case 0x15:
        case 0x1b:
        case 0x1c:
        case 0x1d:
        case 0x3d:
        case 0x3e:
          cVar6 = '\x01';
        }
        DAT_00ba82b4 = DAT_00b7cb7c;
      }
    }
  }
  else {
LAB_005804bd:
    if (200 < (uint)(DAT_00b7cb7c - DAT_00ba82b0)) {
      switch((&DAT_008ce012)[*(int *)(in_ECX + 0x54) * 0x12 + *(char *)(in_ECX + 0x15d) * 0xe2]) {
      case 0x15:
      case 0x1b:
      case 0x1c:
      case 0x1d:
      case 0x3d:
      case 0x3e:
        cVar6 = -1;
      }
      DAT_00ba82b0 = DAT_00b7cb7c;
    }
  }
  FUN_0053fb70(0);
  if ((DAT_00b7341b == '\0') || (DAT_00b7342f != '\0')) {
    FUN_0053fb70(0);
    if ((DAT_00b7341c != '\0') && ((DAT_00b73430 == '\0' && (*(char *)(in_ECX + 0x15d) != '\x05'))))
    {
      cVar6 = -1;
    }
  }
  else if (*(char *)(in_ECX + 0x15d) != '\x05') {
    cVar6 = '\x01';
  }
  cVar2 = FUN_00573990();
  if (cVar2 == '\0') {
    cVar2 = FUN_00573920();
    if (cVar2 == '\0') {
      if (cVar6 == '\0') goto switchD_005805e6_caseD_2;
    }
    else {
      *(undefined1 *)(in_ECX + 0xb8) = 0;
      cVar6 = -1;
    }
  }
  else {
    *(undefined1 *)(in_ECX + 0xb8) = 0;
    cVar6 = '\x01';
  }
  cVar2 = *(char *)(in_ECX + 0x15d);
  if ((((cVar2 == '\x03') || (cVar2 == '\x1a')) || (cVar2 == '\x04')) ||
     (((cVar2 == '\x1b' || (cVar2 == '$')) || (cVar2 == '\'')))) {
    switch((&DAT_008ce012)[*(int *)(in_ECX + 0x54) * 0x12 + cVar2 * 0xe2]) {
    case 2:
    case 5:
    case 7:
    case 8:
    case 9:
    case 0x1b:
    case 0x1c:
    case 0x1d:
    case 0x20:
    case 0x39:
    case 0x3d:
    case 0x3e:
      break;
    default:
      FUN_00506ea0(1,0,0x3f800000);
    }
  }
switchD_005805e6_caseD_2:
  FUN_0057b480(uStack_8,uStack_c,uStack_14,uStack_10,cVar6);
  return;
}

