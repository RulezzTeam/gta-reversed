/*
 * Decompiled function
 * Entry address: 0x44aa50
 * Signature: undefined FUN_0044aa50(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0056e210 @ 0x56e210 | (global)
 * CALLEE: FUN_0056e0d0 @ 0x56e0d0 | (global)
 * CALLEE: FUN_00448be0 @ 0x448be0 | (global)
 * CALLEE: FUN_00448d30 @ 0x448d30 | (global)
 * CALLEE: FUN_0056e010 @ 0x56e010 | (global)
 * CALLEE: FUN_0044a830 @ 0x44a830 | (global)
 * CALLEE: thunk_FUN_0156b1c0 @ 0x4479a0 | (global)
 * CALLEE: thunk_FUN_0156cc60 @ 0x447b80 | (global)
 * CALLEE: FUN_0053fb70 @ 0x53fb70 | (global)
 * CALLEE: FUN_00506ea0 @ 0x506ea0 | (global)
 * CALLEE: FUN_0056e230 @ 0x56e230 | (global)
 * CALLEE: thunk_FUN_01569180 @ 0x448e50 | (global)
 * CALLEE: FUN_00447d80 @ 0x447d80 | (global)
 * CALLEE: FUN_00449220 @ 0x449220 | (global)
 * CALLEE: FUN_0044a750 @ 0x44a750 | (global)
 * CALLEE: FUN_00558e40 @ 0x558e40 | (global)
 * CALLEE: FUN_0055c180 @ 0x55c180 | (global)
 * CALLEE: FUN_0055a070 @ 0x55a070 | (global)
 * CALLEE: FUN_005625a0 @ 0x5625a0 | (global)
 * CALLEE: FUN_00420800 @ 0x420800 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_006d0b70 @ 0x6d0b70 | (global)
 * CALLEE: FUN_004c8500 @ 0x4c8500 | (global)
 * CALLEE: FUN_006d0c00 @ 0x6d0c00 | (global)
 * CALLEE: FUN_004ab290 @ 0x4ab290 | (global)
 * CALLEE: FUN_0041bd90 @ 0x41bd90 | (global)
 * CALLEE: FUN_004aa440 @ 0x4aa440 | (global)
 * CALLEE: _rand @ 0x821b1e | (global)
 * CALLEE: FUN_00566a60 @ 0x566a60 | (global)
 * CALLEE: FUN_004087e0 @ 0x4087e0 | (global)
 * CALLEE: thunk_FUN_01569b90 @ 0x448660 | (global)
 * CALLEE: FUN_006a0050 @ 0x6a0050 | (global)
 * TYPE: char | char
 * TYPE: float * | float
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: bool | bool
 * TYPE: float10 | float10
 * TYPE: byte | byte
 * TYPE: uint | uint
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0044aa50(int param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  float *pfVar5;
  byte *pbVar6;
  int *piVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  undefined4 *puVar11;
  float *pfVar12;
  byte bVar13;
  int in_ECX;
  float *pfVar14;
  bool bVar15;
  float10 fVar16;
  char *pcVar17;
  float *pfStack_1e8;
  char cStack_1e1;
  float *pfStack_1e0;
  char cStack_1dc;
  char cStack_1db;
  char cStack_1da;
  char cStack_1d9;
  float *pfStack_1d8;
  char cStack_1d1;
  float fStack_1d0;
  float fStack_1cc;
  float fStack_1c8;
  float fStack_1c4;
  undefined4 uStack_1c0;
  undefined4 uStack_1bc;
  float fStack_1b8;
  float fStack_1b4;
  float fStack_1b0;
  float fStack_1ac;
  undefined1 auStack_198 [12];
  undefined1 auStack_18c [12];
  undefined1 auStack_180 [12];
  undefined1 auStack_174 [12];
  undefined1 auStack_168 [12];
  undefined1 auStack_15c [12];
  undefined1 auStack_150 [12];
  undefined1 auStack_144 [12];
  undefined1 auStack_138 [12];
  undefined1 auStack_12c [12];
  undefined1 auStack_120 [12];
  undefined1 auStack_114 [12];
  undefined1 auStack_108 [12];
  undefined1 auStack_fc [12];
  undefined1 auStack_f0 [12];
  undefined1 auStack_e4 [12];
  undefined1 auStack_d8 [12];
  undefined1 auStack_cc [12];
  undefined1 auStack_c0 [12];
  undefined1 auStack_b4 [12];
  undefined1 auStack_a8 [12];
  undefined1 auStack_9c [12];
  undefined1 auStack_90 [12];
  undefined1 auStack_84 [12];
  undefined1 auStack_78 [12];
  undefined1 auStack_6c [12];
  undefined1 auStack_60 [12];
  undefined1 auStack_54 [12];
  undefined1 auStack_48 [12];
  undefined1 auStack_3c [12];
  undefined1 auStack_30 [12];
  undefined1 auStack_24 [12];
  undefined1 auStack_18 [12];
  undefined1 auStack_c [12];
  
  if ((((*(char *)(in_ECX + 0x4c) != '\r') && (*(byte *)(in_ECX + 0x4d) < 6)) &&
      (iVar2 = FUN_0056e210(0xffffffff), iVar2 != 0)) && ((*(byte *)(in_ECX + 0x4e) & 0x20) == 0)) {
    iVar2 = FUN_0056e0d0(0xffffffff,0);
    uVar3 = FUN_0056e210(0xffffffff);
    iVar4 = FUN_0056e210(0xffffffff);
    if ((((*(uint *)(iVar4 + 0x46c) & 0x100) != 0) &&
        (iVar4 = FUN_0056e210(0xffffffff), *(int *)(iVar4 + 0x58c) != 0)) &&
       (iVar4 = FUN_0056e210(0xffffffff), *(short *)(*(int *)(iVar4 + 0x58c) + 0x22) == 0x23b)) {
      iVar4 = FUN_0056e210(0xffffffff);
      uVar3 = *(undefined4 *)(iVar4 + 0x58c);
    }
    cVar1 = FUN_00448be0(uVar3,0x3e800000);
    if (cVar1 == '\x01') {
      DAT_0096bfe4 = 1;
      DAT_00b6f844 = in_ECX;
    }
    if (iVar2 != 0) {
      cVar1 = FUN_00448d30(iVar2,0);
      if (cVar1 == '\0') {
        _DAT_00b6f848 = in_ECX;
      }
      if (*(short *)(iVar2 + 0x22) == 0x1a7) {
        if (*(int *)(iVar2 + 0x14) == 0) {
          pfVar5 = (float *)(iVar2 + 4);
        }
        else {
          pfVar5 = (float *)(*(int *)(iVar2 + 0x14) + 0x30);
        }
        fStack_1cc = *pfVar5;
        fStack_1c8 = pfVar5[1];
        fStack_1c4 = pfVar5[2];
        if (((*(float *)(in_ECX + 0x28) - 0.5 < fStack_1cc) &&
            (fStack_1cc < *(float *)(in_ECX + 0x2c) + 0.5)) &&
           ((*(float *)(in_ECX + 0x30) - 0.5 < fStack_1c8 &&
            (fStack_1c8 < *(float *)(in_ECX + 0x34) + 0.5)))) {
          DAT_0096bfe4 = 1;
          DAT_00b6f844 = in_ECX;
        }
      }
    }
  }
  bVar13 = *(byte *)(in_ECX + 0x4e);
  if (((bVar13 & 2) != 0) && (*(char *)(in_ECX + 0x4d) == '\0')) {
    return;
  }
  if ((bVar13 & 8) != 0) {
    if (((*(char *)(in_ECX + 0x4d) == '\x03') && (0.4 < *(float *)(in_ECX + 0x38))) ||
       (*(char *)(in_ECX + 0x4d) == '\x01')) {
      bVar13 = bVar13 & 0xbf;
    }
    else {
      bVar13 = bVar13 | 0x40;
    }
    *(byte *)(in_ECX + 0x4e) = bVar13;
  }
  cVar1 = *(char *)(in_ECX + 0x4c);
  switch(cVar1) {
  case '\x01':
    switch(*(undefined1 *)(in_ECX + 0x4d)) {
    case 0:
switchD_0044c20c_caseD_0:
      iVar2 = *(int *)(in_ECX + 0x40);
      iVar4 = FUN_0056e0d0(0xffffffff,0);
      if (iVar4 != iVar2) {
        return;
      }
      bVar15 = iVar2 == 0;
LAB_0044b9c3:
      if (bVar15) {
        return;
      }
      iVar4 = FUN_0056e0d0(0xffffffff,0);
      iVar2 = *(int *)(iVar4 + 0x14) + 0x30;
      if (*(int *)(iVar4 + 0x14) == 0) {
        iVar2 = iVar4 + 4;
      }
      iVar4 = FUN_0056e0d0(0xffffffff,0);
      if (*(int *)(iVar4 + 0x14) == 0) {
        puVar11 = (undefined4 *)(iVar4 + 4);
      }
      else {
        puVar11 = (undefined4 *)(*(int *)(iVar4 + 0x14) + 0x30);
      }
      fVar16 = (float10)FUN_00447d80(*puVar11,*(undefined4 *)(iVar2 + 4));
      if ((float10)64.0 <= fVar16) {
        return;
      }
LAB_0044c6f9:
      *(undefined1 *)(in_ECX + 0x4d) = 3;
      return;
    case 1:
      pfVar5 = (float *)FUN_0056e010(auStack_c,0xffffffff);
      pfVar12 = (float *)FUN_0056e010(auStack_180,0xffffffff);
      iVar2 = FUN_0056e010(auStack_c0,0xffffffff);
      pfStack_1e8 = (float *)(*(float *)(iVar2 + 4) -
                             (*(float *)(in_ECX + 0x30) + *(float *)(in_ECX + 0x34)) * 0.5);
      iVar2 = FUN_0056e010(auStack_168,0xffffffff);
      if ((*pfVar5 - (*(float *)(in_ECX + 0x2c) + *(float *)(in_ECX + 0x28)) * 0.5) *
          (*pfVar12 - (*(float *)(in_ECX + 0x2c) + *(float *)(in_ECX + 0x28)) * 0.5) +
          (*(float *)(iVar2 + 4) - (*(float *)(in_ECX + 0x30) + *(float *)(in_ECX + 0x34)) * 0.5) *
          (float)pfStack_1e8 <= 900.0) {
        iVar2 = *(int *)(in_ECX + 0x40);
        iVar4 = FUN_0056e0d0(0xffffffff,0);
        if (iVar4 == iVar2) {
          return;
        }
        if (iVar2 == 0) {
          return;
        }
        cVar1 = FUN_00448be0(iVar2,0);
        if (cVar1 == '\0') {
          return;
        }
        iVar2 = FUN_0056e0d0(0xffffffff,0);
        if (iVar2 == 0) {
          uVar3 = FUN_0056e210(0xffffffff);
        }
        else {
          uVar3 = FUN_0056e0d0(0xffffffff,0);
        }
        cVar1 = FUN_00448d30(uVar3,0x40000000);
        if (cVar1 != '\0') {
          iVar2 = FUN_0053fb70(0);
          *(byte *)(iVar2 + 0x10e) = *(byte *)(iVar2 + 0x10e) | 4;
          iVar2 = FUN_0056e230(0xffffffff);
          *(byte *)(iVar2 + 0x1e) = *(byte *)(iVar2 + 0x1e) | 2;
          *(byte *)(in_ECX + 0x4e) = *(byte *)(in_ECX + 0x4e) & 0xfe;
          *(undefined1 *)(in_ECX + 0x4d) = 2;
          return;
        }
        return;
      }
      if (((byte)DAT_00b7cb4c & 0x1f) != 0) {
        return;
      }
      if (*(int *)(in_ECX + 0x40) == 0) goto LAB_0044c662;
      cVar1 = FUN_00448ee0(*(int *)(in_ECX + 0x40));
LAB_0044c65a:
      if (cVar1 != '\0') {
        return;
      }
LAB_0044c662:
      *(byte *)(in_ECX + 0x4e) = *(byte *)(in_ECX + 0x4e) | 1;
      *(undefined1 *)(in_ECX + 0x4d) = 2;
      return;
    case 2:
      if (*(int *)(in_ECX + 0x40) != 0) {
        FUN_00449220(*(int *)(in_ECX + 0x40));
      }
      cVar1 = FUN_0044a750();
      if (cVar1 == '\0') {
        return;
      }
      if ((*(byte *)(in_ECX + 0x4e) & 1) != 0) goto LAB_0044c6ac;
      if (*(int *)(in_ECX + 0x40) != 0) {
        *(undefined1 *)(in_ECX + 0x4d) = 5;
        FUN_006d2250(*(int *)(in_ECX + 0x40));
        *(undefined4 *)(in_ECX + 0x40) = 0;
        goto LAB_0044bbcc;
      }
LAB_0044bbc8:
      *(undefined1 *)(in_ECX + 0x4d) = 0;
LAB_0044bbcc:
      iVar2 = FUN_0053fb70(0);
      *(byte *)(iVar2 + 0x10e) = *(byte *)(iVar2 + 0x10e) & 0xfb;
      iVar2 = FUN_0056e230(0xffffffff);
      *(byte *)(iVar2 + 0x1e) = *(byte *)(iVar2 + 0x1e) & 0xfd;
      return;
    case 3:
      goto switchD_0044c20c_caseD_3;
    default:
      break;
    }
  case '\x02':
  case '\x03':
  case '\x04':
    switch(*(undefined1 *)(in_ECX + 0x4d)) {
    case 0:
      if (DAT_00b7cb84 <= *(uint *)(in_ECX + 0x3c)) {
        return;
      }
      if ((cVar1 == '\x04') && (DAT_008e6940 != '\x01')) {
LAB_0044b5ae:
        FUN_004087e0(0x16c,2);
        return;
      }
      if (cVar1 == '\x02') {
        uVar3 = 0x12;
      }
      else if (cVar1 == '\x03') {
        uVar3 = 0x13;
      }
      else {
        if (cVar1 != '\x04') goto LAB_0044b619;
        uVar3 = 0x14;
      }
      FUN_00506ea0(uVar3,0,0x3f800000);
LAB_0044b619:
      *(undefined1 *)(in_ECX + 0x4d) = 3;
      if (DAT_0096c00a == '\0') {
        if (0 < (int)(&DAT_00b7ce50)[(uint)DAT_00b7cd74 * 100]) {
          uVar8 = (&DAT_00b7ce50)[(uint)DAT_00b7cd74 * 100] - 500;
          (&DAT_00b7ce50)[(uint)DAT_00b7cd74 * 100] = uVar8 & ((int)uVar8 < 0) - 1;
        }
      }
      iVar2 = FUN_0056e0d0(0xffffffff,0);
      if ((iVar2 != 0) &&
         ((iVar2 = FUN_0056e0d0(0xffffffff,0), *(int *)(iVar2 + 0x590) == 0 ||
          (iVar2 = FUN_0056e0d0(0xffffffff,0), *(int *)(iVar2 + 0x590) == 9)))) {
        iVar2 = FUN_0056e0d0(0xffffffff,0);
        *(byte *)(iVar2 + 0x4a8) =
             *(byte *)(iVar2 + 0x4a8) ^
             (*(char *)(in_ECX + 0x4c) - 1U ^ *(byte *)(iVar2 + 0x4a8)) & 7;
        uVar3 = FUN_0056e210(0xffffffff);
        iVar2 = FUN_0056e0d0(0xffffffff,0);
        *(undefined4 *)(iVar2 + 0x4cc) = uVar3;
        if (*(char *)(in_ECX + 0x4c) == '\x04') {
          thunk_FUN_01569b90();
        }
        FUN_0055c180(0x7f,0x41200000);
      }
      cVar1 = *(char *)(in_ECX + 0x4c);
      if (cVar1 == '\x02') {
        iVar2 = FUN_0053fb70(0);
        if (*(ushort *)(iVar2 + 0x10a) < 3) {
          pcVar17 = "GA_6";
        }
        else {
          if (*(ushort *)(iVar2 + 0x10a) != 3) {
            return;
          }
          pcVar17 = "GA_6B";
        }
      }
      else if (cVar1 == '\x03') {
        iVar2 = FUN_0053fb70(0);
        if (*(ushort *)(iVar2 + 0x10a) < 3) {
          pcVar17 = "GA_7";
        }
        else {
          if (*(ushort *)(iVar2 + 0x10a) != 3) {
            return;
          }
          pcVar17 = "GA_7B";
        }
      }
      else {
        if (cVar1 != '\x04') {
          return;
        }
        pcVar17 = "GA_8";
      }
      uVar3 = FUN_006a0050(pcVar17,0,0,1);
      FUN_00588be0(uVar3);
      return;
    case 1:
      cVar1 = FUN_0044a830();
      if (((cVar1 != '\0') && (iVar2 = FUN_0056e0d0(0xffffffff,0), iVar2 != 0)) &&
         ((iVar2 = FUN_0056e0d0(0xffffffff,0), *(int *)(iVar2 + 0x594) != 9 &&
          (iVar2 = FUN_0056e0d0(0xffffffff,0), *(int *)(iVar2 + 0x594) != 10)))) {
        iVar2 = FUN_0056e0d0(0xffffffff,0);
        if ((*(byte *)(iVar2 + 0x4a8) & 7) != 0) {
          thunk_FUN_0156cc60(&DAT_00859a04,0xffffffff,4000,0xffffffff);
          *(undefined1 *)(in_ECX + 0x4d) = 4;
          FUN_00506ea0(0x11,0,0x3f800000);
          return;
        }
        if ((DAT_0096c00a == '\0') && ((int)(&DAT_00b7ce50)[(uint)DAT_00b7cd74 * 100] < 500)) {
          thunk_FUN_0156cc60(&DAT_00859a0c,0xffffffff,4000,0xffffffff);
          *(undefined1 *)(in_ECX + 0x4d) = 4;
          FUN_00506ea0(0xe,0,0x3f800000);
          return;
        }
        *(undefined1 *)(in_ECX + 0x4d) = 2;
        iVar2 = FUN_0053fb70(0);
        *(byte *)(iVar2 + 0x10e) = *(byte *)(iVar2 + 0x10e) | 4;
        iVar2 = FUN_0056e230(0xffffffff);
        *(byte *)(iVar2 + 0x1e) = *(byte *)(iVar2 + 0x1e) | 2;
        return;
      }
      break;
    case 2:
      iVar2 = FUN_0056e0d0(0xffffffff,0);
      if (iVar2 != 0) {
        uVar3 = FUN_0056e0d0(0xffffffff,0);
        FUN_00449220(uVar3);
      }
      cVar1 = FUN_0044a750();
      if (cVar1 != '\0') {
        *(undefined1 *)(in_ECX + 0x4d) = 0;
        *(uint *)(in_ECX + 0x3c) = DAT_00b7cb84 + 2000;
      }
      if (*(char *)(in_ECX + 0x4c) == '\x04') goto LAB_0044b5ae;
      break;
    case 3:
switchD_0044b426_caseD_3:
      cVar1 = FUN_0044a660();
      if (cVar1 != '\0') {
        *(undefined1 *)(in_ECX + 0x4d) = 4;
      }
      if (0.5 < *(float *)(in_ECX + 0x38)) {
        iVar2 = FUN_0053fb70(0);
        *(byte *)(iVar2 + 0x10e) = *(byte *)(iVar2 + 0x10e) & 0xfb;
        iVar2 = FUN_0056e230(0xffffffff);
        *(byte *)(iVar2 + 0x1e) = *(byte *)(iVar2 + 0x1e) & 0xfd;
        return;
      }
      break;
    case 4:
switchD_0044b426_caseD_4:
      cVar1 = thunk_FUN_01569180(0);
      goto LAB_0044bcc5;
    }
    break;
  case '\x05':
    iVar2 = FUN_0056e010(auStack_90,0xffffffff);
    if (950.0 <= *(float *)(iVar2 + 8)) {
      return;
    }
    switch(*(undefined1 *)(in_ECX + 0x4d)) {
    case 0:
      if (DAT_0096c008 != '\0') {
        return;
      }
      if (DAT_00b7cb84 <= *(uint *)(in_ECX + 0x3c)) goto LAB_0044b3c1;
      *(undefined1 *)(in_ECX + 0x4d) = 3;
      cStack_1e1 = '\0';
      iVar2 = FUN_0056e230(0xffffffff);
      cStack_1dc = *(int *)(iVar2 + 0x2c) != 0;
      if ((bool)cStack_1dc) {
        cStack_1e1 = '\x01';
        FUN_0056e230(0xffffffff);
        FUN_005625a0();
      }
      iVar2 = FUN_0056e0d0(0xffffffff,0);
      cVar1 = cStack_1dc;
      if ((iVar2 != 0) &&
         ((iVar2 = FUN_0056e0d0(0xffffffff,0), *(int *)(iVar2 + 0x590) == 0 ||
          (iVar2 = FUN_0056e0d0(0xffffffff,0), cVar1 = cStack_1dc, *(int *)(iVar2 + 0x590) == 9))))
      {
        iVar2 = FUN_0056e0d0(0xffffffff,0);
        if (*(float *)(iVar2 + 0x4c0) < 970.0) {
          cStack_1e1 = '\x01';
        }
        iVar2 = FUN_0056e0d0(0xffffffff,0);
        fVar16 = (float10)FUN_00420800(0x447a0000,*(undefined4 *)(iVar2 + 0x4c0));
        pfStack_1e8 = (float *)(float)fVar16;
        iVar2 = FUN_0056e0d0(0xffffffff,0);
        *(float **)(iVar2 + 0x4c0) = pfStack_1e8;
        iVar2 = FUN_0056e0d0(0xffffffff,0);
        if (*(int *)(iVar2 + 0x590) == 0) {
          iVar2 = FUN_0056e0d0(0xffffffff,0);
          *(undefined4 *)(iVar2 + 0x8e4) = 0;
        }
        else {
          iVar2 = FUN_0056e0d0(0xffffffff,0);
          *(undefined4 *)(iVar2 + 0x7bc) = 0;
        }
        piVar7 = (int *)FUN_0056e0d0(0xffffffff,0);
        (**(code **)(*piVar7 + 200))();
        FUN_0055c180(0x8a,0x3f800000);
        iVar2 = FUN_0056e0d0(0xffffffff,0);
        if (*(float *)(*(int *)(iVar2 + 0x14) + 0x28) < 0.0) {
          iVar2 = FUN_0056e0d0(0xffffffff,0);
          iVar2 = *(int *)(iVar2 + 0x14);
          iVar4 = FUN_0056e0d0(0xffffffff,0);
          *(float *)(*(int *)(iVar4 + 0x14) + 0x20) = -*(float *)(iVar2 + 0x20);
          iVar2 = FUN_0056e0d0(0xffffffff,0);
          iVar2 = *(int *)(iVar2 + 0x14);
          iVar4 = FUN_0056e0d0(0xffffffff,0);
          *(float *)(*(int *)(iVar4 + 0x14) + 0x24) = -*(float *)(iVar2 + 0x24);
          iVar2 = FUN_0056e0d0(0xffffffff,0);
          iVar2 = *(int *)(iVar2 + 0x14);
          iVar4 = FUN_0056e0d0(0xffffffff,0);
          *(float *)(*(int *)(iVar4 + 0x14) + 0x28) = -*(float *)(iVar2 + 0x28);
          iVar2 = FUN_0056e0d0(0xffffffff,0);
          pfVar5 = *(float **)(iVar2 + 0x14);
          iVar2 = FUN_0056e0d0(0xffffffff,0);
          **(float **)(iVar2 + 0x14) = -*pfVar5;
          iVar2 = FUN_0056e0d0(0xffffffff,0);
          iVar2 = *(int *)(iVar2 + 0x14);
          iVar4 = FUN_0056e0d0(0xffffffff,0);
          *(float *)(*(int *)(iVar4 + 0x14) + 4) = -*(float *)(iVar2 + 4);
          iVar2 = FUN_0056e0d0(0xffffffff,0);
          iVar2 = *(int *)(iVar2 + 0x14);
          iVar4 = FUN_0056e0d0(0xffffffff,0);
          *(float *)(*(int *)(iVar4 + 0x14) + 8) = -*(float *)(iVar2 + 8);
        }
        cVar1 = '\0';
        iVar2 = FUN_0056e0d0(0xffffffff,0);
        if (((*(byte *)(iVar2 + 0x868) & 2) == 0) && (iVar4 = FUN_006d0b70(), iVar4 < 0)) {
          FUN_004c8500(&cStack_1d1,&cStack_1d9,&cStack_1da,&cStack_1db,1);
          if ((*(char *)(iVar2 + 0x434) != cStack_1d1) ||
             (((*(char *)(iVar2 + 0x435) != cStack_1d9 || (*(char *)(iVar2 + 0x436) != cStack_1da))
              || (*(char *)(iVar2 + 0x437) != cStack_1db)))) {
            cVar1 = '\x01';
          }
          *(char *)(iVar2 + 0x434) = cStack_1d1;
          *(char *)(iVar2 + 0x435) = cStack_1d9;
          *(char *)(iVar2 + 0x436) = cStack_1da;
          *(char *)(iVar2 + 0x437) = cStack_1db;
          FUN_006d0c00(0xffffffff);
          if (cVar1 != '\0') {
            FUN_004ab290(0x3f800000,0,0,0x3f19999a,0x3f333333,0x3f800000,0x3ecccccd);
            pfStack_1d8 = *(float **)(&DAT_00b4e480 + (uint)*(byte *)(iVar2 + 0x434) * 4);
            fStack_1b4 = (float)((uint)pfStack_1d8 & 0xff) * 0.003921569;
            pfStack_1e8 = (float *)((uint)pfStack_1d8 >> 0x10 & 0xff);
            uStack_1c0 = 0;
            fStack_1b0 = (float)((uint)pfStack_1d8 >> 8 & 0xff) * 0.003921569;
            uStack_1bc = 0;
            fStack_1b8 = 0.0;
            iVar4 = 10;
            fStack_1ac = (float)(int)pfStack_1e8 * 0.003921569;
            do {
              if (*(int *)(iVar2 + 0x14) == 0) {
                pfVar5 = (float *)(iVar2 + 4);
              }
              else {
                pfVar5 = (float *)(*(int *)(iVar2 + 0x14) + 0x30);
              }
              fStack_1cc = *pfVar5;
              fStack_1c8 = pfVar5[1];
              fStack_1c4 = pfVar5[2];
              fVar16 = (float10)FUN_0041bd90(0xc0400000,0x40400000);
              fStack_1cc = (float)(fVar16 + (float10)fStack_1cc);
              fVar16 = (float10)FUN_0041bd90(0xc0400000,0x40400000);
              fStack_1c8 = (float)(fVar16 + (float10)fStack_1c8);
              fVar16 = (float10)FUN_0041bd90(0,0x3d4ccccd);
              fStack_1b8 = (float)fVar16;
              FUN_004aa440(&fStack_1cc,&uStack_1c0,0,&fStack_1b4,0xbf800000,0x3f99999a,0x3f19999a,0)
              ;
              iVar4 = iVar4 + -1;
            } while (iVar4 != 0);
          }
        }
        *(undefined4 *)(iVar2 + 0x4b0) = 0;
        *(byte *)(iVar2 + 0x42e) = *(byte *)(iVar2 + 0x42e) & 0x7f;
      }
      if (*(char *)(in_ECX + 0x4e) < '\0') {
        pcVar17 = "GA_22";
LAB_0044b385:
        thunk_FUN_0156cc60(pcVar17,0xffffffff,4000,0xffffffff);
      }
      else {
        if ((cStack_1e1 != '\0') && (DAT_0096c009 == '\0')) {
          if (0 < (int)(&DAT_00b7ce50)[(uint)DAT_00b7cd74 * 100]) {
            uVar8 = (&DAT_00b7ce50)[(uint)DAT_00b7cd74 * 100] - 100;
            (&DAT_00b7ce50)[(uint)DAT_00b7cd74 * 100] = uVar8 & ((int)uVar8 < 0) - 1;
          }
          FUN_0055c180(0x10,0x42c80000);
          if (cStack_1dc == '\0') {
            pcVar17 = "GA_XX";
          }
          else {
            pcVar17 = "GA_2";
          }
          goto LAB_0044b385;
        }
        if (cVar1 != '\0') {
          uVar8 = _rand();
          if ((uVar8 & 1) == 0) {
            pcVar17 = "GA_16";
          }
          else {
            pcVar17 = "GA_15";
          }
          goto LAB_0044b385;
        }
      }
      *(byte *)(in_ECX + 0x4e) = *(byte *)(in_ECX + 0x4e) | 4;
      iVar2 = FUN_0056e0d0(0xffffffff,0);
      if (iVar2 == 0) goto LAB_0044b3c1;
      iVar2 = FUN_0056e0d0(0xffffffff,0);
      pbVar6 = (byte *)(iVar2 + 0x42f);
      bVar13 = *(byte *)(iVar2 + 0x42f) | 1;
      break;
    case 1:
      if (DAT_0096c008 != '\0') {
        return;
      }
      cVar1 = FUN_0044a830();
      if (cVar1 == '\0') {
        cVar1 = thunk_FUN_01569180(0);
        if (cVar1 == '\0') {
          iVar2 = FUN_0056e230(0xffffffff);
          *(byte *)(iVar2 + 0x1e) = *(byte *)(iVar2 + 0x1e) | 2;
          DAT_0096bfdc = param_1;
        }
        else if (param_1 == DAT_0096bfdc) {
          iVar2 = FUN_0056e230(0xffffffff);
          *(byte *)(iVar2 + 0x1e) = *(byte *)(iVar2 + 0x1e) & 0xfd;
        }
      }
      else {
        uVar3 = FUN_0056e0d0(0xffffffff);
        cVar1 = thunk_FUN_0156b1c0(uVar3);
        if (cVar1 == '\0') {
          iVar2 = FUN_0056e0d0(0xffffffff,0);
          if (*(int *)(iVar2 + 0x594) == 10) {
            pcVar17 = "GA_1B";
          }
          else {
            pcVar17 = "GA_1";
          }
          thunk_FUN_0156cc60(pcVar17,0xffffffff,4000,0xffffffff);
          uVar3 = 0xf;
LAB_0044ad1f:
          *(undefined1 *)(in_ECX + 0x4d) = 4;
          FUN_00506ea0(uVar3,0,0x3f800000);
        }
        else {
          if (((int)(&DAT_00b7ce50)[(uint)DAT_00b7cd74 * 100] < 100) && (DAT_0096c009 == '\0')) {
            thunk_FUN_0156cc60(&DAT_00859a58,0xffffffff,4000,0xffffffff);
            uVar3 = 0xe;
            goto LAB_0044ad1f;
          }
          *(undefined1 *)(in_ECX + 0x4d) = 2;
          iVar2 = FUN_0053fb70(0);
          *(byte *)(iVar2 + 0x10e) = *(byte *)(iVar2 + 0x10e) | 4;
          iVar2 = FUN_0056e0d0(0xffffffff,0);
          *(undefined4 *)(iVar2 + 0x4b0) = 0;
        }
        iVar2 = FUN_0056e230(0xffffffff);
        *(byte *)(iVar2 + 0x1e) = *(byte *)(iVar2 + 0x1e) | 2;
        DAT_0096bfdc = param_1;
      }
      iVar2 = FUN_0056e0d0(0xffffffff,0);
      if (iVar2 == 0) {
        return;
      }
      iVar4 = FUN_0056e0d0(0xffffffff,0);
      iVar2 = *(int *)(iVar4 + 0x14) + 0x30;
      if (*(int *)(iVar4 + 0x14) == 0) {
        iVar2 = iVar4 + 4;
      }
      iVar4 = FUN_0056e0d0(0xffffffff,0);
      if (*(int *)(iVar4 + 0x14) == 0) {
        puVar11 = (undefined4 *)(iVar4 + 4);
      }
      else {
        puVar11 = (undefined4 *)(*(int *)(iVar4 + 0x14) + 0x30);
      }
      fVar16 = (float10)FUN_00447d80(*puVar11,*(undefined4 *)(iVar2 + 4));
      if ((float10)64.0 <= fVar16) {
        return;
      }
      goto LAB_0044b3c1;
    case 2:
      iVar2 = FUN_0056e0d0(0xffffffff,0);
      if (iVar2 != 0) {
        uVar3 = FUN_0056e0d0(0xffffffff,0);
        FUN_00449220(uVar3);
      }
      cVar1 = FUN_0044a750();
      if (cVar1 != '\0') {
        *(undefined1 *)(in_ECX + 0x4d) = 0;
        FUN_00506ea0(0x10,0,0x3f800000);
        *(uint *)(in_ECX + 0x3c) = DAT_00b7cb84 + 2000;
        fVar16 = (float10)FUN_00558e40(0xb0);
        FUN_0055c180(0xb1,(float)fVar16);
        FUN_0055a070(0xb0,0);
      }
      iVar2 = FUN_0056e0d0(0xffffffff,0);
      if (iVar2 == 0) goto LAB_0044b3c1;
      iVar2 = FUN_0056e0d0(0xffffffff,0);
      *(undefined4 *)(iVar2 + 0x8e4) = 0;
      iVar2 = FUN_0056e0d0(0xffffffff,0);
      pbVar6 = (byte *)(iVar2 + 0x42e);
      bVar13 = *(byte *)(iVar2 + 0x42e) | 0x80;
      break;
    case 3:
      goto switchD_0044b426_caseD_3;
    case 4:
      goto switchD_0044b426_caseD_4;
    default:
      goto switchD_0044b426_default;
    }
    *pbVar6 = bVar13;
LAB_0044b3c1:
    FUN_00566a60(*(float *)(in_ECX + 0x28) - 10.0,*(float *)(in_ECX + 0x30) - 10.0,
                 *(float *)(in_ECX + 0x2c) + 10.0,*(float *)(in_ECX + 0x34) + 10.0);
    return;
  case '\v':
    if (*(byte *)(in_ECX + 0x4d) == 1) {
      cVar1 = FUN_0044a9c0();
      if (cVar1 != '\0') {
        *(undefined1 *)(in_ECX + 0x4d) = 2;
        return;
      }
      return;
    }
    iVar2 = *(byte *)(in_ECX + 0x4d) - 2;
    if (iVar2 == 0) {
      cVar1 = FUN_0044a750();
      if (cVar1 != '\0') {
        *(undefined1 *)(in_ECX + 0x4d) = 0;
      }
      cVar1 = FUN_0044a9c0();
      if (cVar1 == '\0') {
        *(undefined1 *)(in_ECX + 0x4d) = 3;
        return;
      }
      return;
    }
    goto LAB_0044bcb7;
  case '\x0e':
  case '\x15':
    switch(*(undefined1 *)(in_ECX + 0x4d)) {
    case 0:
      iVar2 = *(int *)(in_ECX + 0x40);
      iVar4 = FUN_0056e0d0(0xffffffff,0);
      if ((iVar4 == iVar2) && (iVar2 != 0)) {
        iVar4 = FUN_0056e0d0(0xffffffff,0);
        iVar2 = *(int *)(iVar4 + 0x14) + 0x30;
        if (*(int *)(iVar4 + 0x14) == 0) {
          iVar2 = iVar4 + 4;
        }
        iVar4 = FUN_0056e0d0(0xffffffff,0);
        if (*(int *)(iVar4 + 0x14) == 0) {
          puVar11 = (undefined4 *)(iVar4 + 4);
        }
        else {
          puVar11 = (undefined4 *)(*(int *)(iVar4 + 0x14) + 0x30);
        }
        fVar16 = (float10)FUN_00447d80(*puVar11,*(undefined4 *)(iVar2 + 4));
        if (fVar16 < (float10)289.0) {
          *(undefined1 *)(in_ECX + 0x4d) = 3;
          return;
        }
      }
      break;
    case 1:
      pfVar5 = (float *)FUN_0056e010(auStack_60,0xffffffff);
      pfVar12 = (float *)FUN_0056e010(auStack_150,0xffffffff);
      iVar2 = FUN_0056e010(auStack_a8,0xffffffff);
      pfStack_1e8 = (float *)(*(float *)(iVar2 + 4) -
                             (*(float *)(in_ECX + 0x30) + *(float *)(in_ECX + 0x34)) * 0.5);
      iVar2 = FUN_0056e010(auStack_138,0xffffffff);
      if (((*pfVar5 - (*(float *)(in_ECX + 0x2c) + *(float *)(in_ECX + 0x28)) * 0.5) *
           (*pfVar12 - (*(float *)(in_ECX + 0x2c) + *(float *)(in_ECX + 0x28)) * 0.5) +
           (*(float *)(iVar2 + 4) - (*(float *)(in_ECX + 0x30) + *(float *)(in_ECX + 0x34)) * 0.5) *
           (float)pfStack_1e8 <= 900.0) && (*(int *)(in_ECX + 0x40) != 0)) {
        iVar2 = FUN_0056e0d0(0xffffffff,0);
        if (*(int *)(in_ECX + 0x40) != iVar2) {
          return;
        }
        cVar1 = FUN_0044a830();
        if (cVar1 != '\0') {
          cVar1 = thunk_FUN_0156d610();
          if (cVar1 == '\0') {
            iVar2 = FUN_0053fb70(0);
            *(byte *)(iVar2 + 0x10e) = *(byte *)(iVar2 + 0x10e) | 4;
            iVar2 = FUN_0056e230(0xffffffff);
            *(byte *)(iVar2 + 0x1e) = *(byte *)(iVar2 + 0x1e) | 2;
            *(byte *)(in_ECX + 0x4e) = *(byte *)(in_ECX + 0x4e) & 0xfe;
            *(undefined1 *)(in_ECX + 0x4d) = 2;
            return;
          }
          return;
        }
        return;
      }
      goto LAB_0044c662;
    case 2:
      if (*(int *)(in_ECX + 0x40) != 0) {
        FUN_00449220(*(int *)(in_ECX + 0x40));
      }
      cVar1 = FUN_0044a750();
      if (cVar1 == '\0') {
        return;
      }
      if ((*(byte *)(in_ECX + 0x4e) & 1) != 0) goto LAB_0044c6ac;
      if (*(int *)(in_ECX + 0x40) != 0) {
        *(undefined1 *)(in_ECX + 0x4d) = 5;
        *(uint *)(in_ECX + 0x3c) = DAT_00b7cb84 + 2000;
        *(undefined4 *)(in_ECX + 0x40) = 0;
        goto LAB_0044bbcc;
      }
      goto LAB_0044bbc8;
    case 3:
      goto switchD_0044c20c_caseD_3;
    case 5:
      if ((cVar1 == '\x0e') && (*(uint *)(in_ECX + 0x3c) < DAT_00b7cb84)) {
        *(undefined1 *)(in_ECX + 0x4d) = 3;
        return;
      }
    }
    break;
  case '\x0f':
    bVar15 = *(char *)(in_ECX + 0x4d) == '\x03';
    goto LAB_0044bcb8;
  case '\x10':
  case '\x11':
  case '\x12':
  case '\x18':
  case '\x19':
  case '\x1a':
  case '\x1b':
  case '\x1c':
  case '\x1d':
  case '\x1e':
  case '\x1f':
  case ' ':
  case '\'':
  case '(':
  case ')':
  case '*':
  case ',':
  case '-':
    switch(*(undefined1 *)(in_ECX + 0x4d)) {
    case 0:
      iVar2 = FUN_0056e010(auStack_198,0xffffffff);
      if (950.0 <= *(float *)(iVar2 + 8)) {
        return;
      }
      puVar11 = (undefined4 *)FUN_0056e010(auStack_108,0xffffffff);
      iVar2 = FUN_0056e010(auStack_48,0xffffffff);
      fVar16 = (float10)FUN_00447d80(*puVar11,*(undefined4 *)(iVar2 + 4));
      if ((float10)12.25 <= fVar16) {
        if ((float10)100.0 <= fVar16) {
          return;
        }
        iVar2 = FUN_0056e0d0(0xffffffff,0);
        if (iVar2 == 0) {
          return;
        }
        iVar2 = FUN_0056e0d0(0xffffffff,0);
        if (*(int *)(iVar2 + 0x594) == 10) {
          return;
        }
      }
      iVar2 = FUN_0056e0d0(0xffffffff,0);
      if (((iVar2 == 0) || (cVar1 = *(char *)(in_ECX + 0x4c), cVar1 == ',')) ||
         (iVar2 = thunk_FUN_01567330(cVar1), iVar2 < (int)((uint)(cVar1 != '\x10') * 2 + 2))) {
        if (*(char *)(in_ECX + 0x4c) != ',') {
          iVar2 = FUN_004489f0(*(char *)(in_ECX + 0x4c));
          cVar1 = thunk_FUN_0156d8d0(&DAT_0096abd8 + iVar2 * 0x100);
          if (cVar1 == '\0') {
            return;
          }
        }
        *(undefined1 *)(in_ECX + 0x4d) = 3;
        return;
      }
      FUN_00449ff0(&pfStack_1e8,&fStack_1d0);
      pfVar5 = pfStack_1e8;
      if (pfStack_1e8 != (float *)0x0) {
        if (pfStack_1e8[5] == 0.0) {
          pfStack_1d8 = pfStack_1e8 + 1;
        }
        else {
          pfStack_1d8 = (float *)((int)pfStack_1e8[5] + 0x30);
        }
        iVar2 = FUN_0056e0d0(0xffffffff,0);
        if (*(int *)(iVar2 + 0x14) == 0) {
          pfStack_1e8 = (float *)(iVar2 + 4);
        }
        else {
          pfStack_1e8 = (float *)(*(int *)(iVar2 + 0x14) + 0x30);
        }
        if (pfVar5[5] == 0.0) {
          pfStack_1e0 = pfVar5 + 1;
        }
        else {
          pfStack_1e0 = (float *)((int)pfVar5[5] + 0x30);
        }
        iVar2 = FUN_0056e0d0(0xffffffff,0);
        pfVar12 = (float *)(*(int *)(iVar2 + 0x14) + 0x30);
        if (*(int *)(iVar2 + 0x14) == 0) {
          pfVar12 = (float *)(iVar2 + 4);
        }
        pfVar14 = (float *)((int)pfVar5[5] + 0x30);
        if (pfVar5[5] == 0.0) {
          pfVar14 = pfVar5 + 1;
        }
        iVar4 = FUN_0056e0d0(0xffffffff,0);
        iVar2 = *(int *)(iVar4 + 0x14) + 0x30;
        if (*(int *)(iVar4 + 0x14) == 0) {
          iVar2 = iVar4 + 4;
        }
        if (pfVar5[5] == 0.0) {
          pfVar5 = pfVar5 + 1;
        }
        else {
          pfVar5 = (float *)((int)pfVar5[5] + 0x30);
        }
        iVar4 = FUN_0056e0d0(0xffffffff,0);
        if (*(int *)(iVar4 + 0x14) == 0) {
          iVar4 = iVar4 + 4;
        }
        else {
          iVar4 = *(int *)(iVar4 + 0x14) + 0x30;
        }
        if ((*pfStack_1d8 - *pfStack_1e8) * (*pfStack_1e0 - *pfVar12) +
            (pfVar14[1] - *(float *)(iVar2 + 4)) * (pfVar5[1] - *(float *)(iVar4 + 4)) < 25.0)
        goto LAB_0044c13e;
      }
      if (fStack_1d0 == 0.0) {
        return;
      }
      if (*(int *)((int)fStack_1d0 + 0x14) == 0) {
        pfStack_1d8 = (float *)((int)fStack_1d0 + 4);
      }
      else {
        pfStack_1d8 = (float *)(*(int *)((int)fStack_1d0 + 0x14) + 0x30);
      }
      iVar2 = FUN_0056e0d0(0xffffffff,0);
      if (*(int *)(iVar2 + 0x14) == 0) {
        pfStack_1e0 = (float *)(iVar2 + 4);
      }
      else {
        pfStack_1e0 = (float *)(*(int *)(iVar2 + 0x14) + 0x30);
      }
      if (*(int *)((int)fStack_1d0 + 0x14) == 0) {
        pfStack_1e8 = (float *)((int)fStack_1d0 + 4);
      }
      else {
        pfStack_1e8 = (float *)(*(int *)((int)fStack_1d0 + 0x14) + 0x30);
      }
      iVar2 = FUN_0056e0d0(0xffffffff,0);
      pfVar5 = (float *)(*(int *)(iVar2 + 0x14) + 0x30);
      if (*(int *)(iVar2 + 0x14) == 0) {
        pfVar5 = (float *)(iVar2 + 4);
      }
      iVar2 = *(int *)((int)fStack_1d0 + 0x14) + 0x30;
      if (*(int *)((int)fStack_1d0 + 0x14) == 0) {
        iVar2 = (int)fStack_1d0 + 4;
      }
      iVar9 = FUN_0056e0d0(0xffffffff,0);
      iVar4 = *(int *)(iVar9 + 0x14) + 0x30;
      if (*(int *)(iVar9 + 0x14) == 0) {
        iVar4 = iVar9 + 4;
      }
      if (*(int *)((int)fStack_1d0 + 0x14) == 0) {
        iVar9 = (int)fStack_1d0 + 4;
      }
      else {
        iVar9 = *(int *)((int)fStack_1d0 + 0x14) + 0x30;
      }
      iVar10 = FUN_0056e0d0(0xffffffff,0);
      if (*(int *)(iVar10 + 0x14) == 0) {
        iVar10 = iVar10 + 4;
      }
      else {
        iVar10 = *(int *)(iVar10 + 0x14) + 0x30;
      }
      if (25.0 <= (*pfStack_1d8 - *pfStack_1e0) * (*pfStack_1e8 - *pfVar5) +
                  (*(float *)(iVar2 + 4) - *(float *)(iVar4 + 4)) *
                  (*(float *)(iVar9 + 4) - *(float *)(iVar10 + 4))) {
        return;
      }
LAB_0044c13e:
      if (DAT_00b7cb84 - _DAT_0096bfe0 < 0x4651) {
        return;
      }
      FUN_0056e0d0(0xffffffff,0);
      iVar2 = FUN_006d1080();
      if (iVar2 != 3) {
        FUN_0056e0d0(0xffffffff,0);
        iVar2 = FUN_006d1080();
        if (iVar2 != 5) {
          uVar3 = FUN_006a0050("GA_21",0,0,1);
          FUN_00588be0(uVar3);
          _DAT_0096bfe0 = DAT_00b7cb84;
          return;
        }
        return;
      }
      return;
    case 1:
      puVar11 = (undefined4 *)FUN_0056e010(auStack_30,0xffffffff);
      iVar2 = FUN_0056e010(auStack_120,0xffffffff);
      fVar16 = (float10)FUN_00447d80(*puVar11,*(undefined4 *)(iVar2 + 4));
      pfStack_1e0 = (float *)(float)fVar16;
      if ((((float10)225.0 < fVar16) ||
          ((16.0 < (float)pfStack_1e0 &&
           ((iVar2 = FUN_0056e0d0(0xffffffff,0), iVar2 == 0 ||
            (iVar2 = FUN_0056e0d0(0xffffffff,0), *(int *)(iVar2 + 0x594) == 10)))))) &&
         (cVar1 = thunk_FUN_0156d610(), cVar1 == '\0')) {
LAB_0044c7c0:
        *(undefined1 *)(in_ECX + 0x4d) = 2;
        return;
      }
      iVar2 = FUN_0056e0d0(0xffffffff,0);
      if (iVar2 != 0) {
        cVar1 = *(char *)(in_ECX + 0x4c);
        uVar3 = FUN_0056e0d0(0xffffffff,0);
        iVar2 = thunk_FUN_01561400(uVar3);
        if (((int)((uint)(cVar1 != '\x10') * 2 + 2) <= iVar2) &&
           (cVar1 = thunk_FUN_01569180(0x3e800000), cVar1 != '\0')) goto LAB_0044c7c0;
      }
      if (4900.0 < (float)pfStack_1e0) {
        *(undefined1 *)(in_ECX + 0x4d) = 2;
        FUN_00449690();
        return;
      }
      return;
    case 2:
      FUN_0044a750();
      cVar1 = thunk_FUN_01569180(0);
      if (cVar1 != '\0') {
        if (*(float *)(in_ECX + 0x38) != 0.0) {
          return;
        }
        *(undefined1 *)(in_ECX + 0x4d) = 0;
        if (*(char *)(in_ECX + 0x4c) != ',') {
          uVar3 = 4;
          iVar2 = FUN_004489f0(*(char *)(in_ECX + 0x4c),4);
          FUN_00449900(&DAT_0096abd8 + iVar2 * 0x100,uVar3);
          return;
        }
        return;
      }
      goto LAB_0044c6f9;
    case 3:
      goto switchD_0044c20c_caseD_3;
    default:
      break;
    }
  case '\x13':
    iVar2 = *(byte *)(in_ECX + 0x4d) - 2;
    if (iVar2 == 0) {
LAB_0044c69d:
      cVar1 = FUN_0044a750();
      if (cVar1 == '\0') {
        return;
      }
LAB_0044c6ac:
      *(undefined1 *)(in_ECX + 0x4d) = 0;
      return;
    }
    goto LAB_0044bcb7;
  case '\x14':
    switch(*(undefined1 *)(in_ECX + 0x4d)) {
    case 0:
      goto switchD_0044c20c_caseD_0;
    case 1:
      pfVar5 = (float *)FUN_0056e010(auStack_f0,0xffffffff);
      pfVar12 = (float *)FUN_0056e010(auStack_78,0xffffffff);
      iVar2 = FUN_0056e010(auStack_d8,0xffffffff);
      fStack_1d0 = *(float *)(iVar2 + 4) -
                   (*(float *)(in_ECX + 0x30) + *(float *)(in_ECX + 0x34)) * 0.5;
      iVar2 = FUN_0056e010(auStack_18,0xffffffff);
      if (((900.0 < (*pfVar12 - (*(float *)(in_ECX + 0x2c) + *(float *)(in_ECX + 0x28)) * 0.5) *
                    (*pfVar5 - (*(float *)(in_ECX + 0x2c) + *(float *)(in_ECX + 0x28)) * 0.5) +
                    (*(float *)(iVar2 + 4) -
                    (*(float *)(in_ECX + 0x30) + *(float *)(in_ECX + 0x34)) * 0.5) * fStack_1d0) &&
          (*(int *)(in_ECX + 0x40) != 0)) &&
         (cVar1 = FUN_00448d30(*(int *)(in_ECX + 0x40),0), cVar1 != '\0')) {
        *(byte *)(in_ECX + 0x4e) = *(byte *)(in_ECX + 0x4e) | 1;
        *(undefined1 *)(in_ECX + 0x4d) = 2;
        return;
      }
      break;
    case 2:
      iVar2 = *(int *)(in_ECX + 0x40);
      if (iVar2 != 0) {
LAB_0044c695:
        FUN_00449220(iVar2);
      }
      goto LAB_0044c69d;
    case 3:
      goto switchD_0044c20c_caseD_3;
    }
    break;
  case '\x17':
    if (*(byte *)(in_ECX + 0x4d) == 1) {
      if (*(int *)(in_ECX + 0x40) == 0) {
        return;
      }
      cVar1 = FUN_00448be0(*(int *)(in_ECX + 0x40),0);
      if (cVar1 == '\0') {
        return;
      }
      cVar1 = thunk_FUN_0156d610();
      if (cVar1 != '\0') {
        return;
      }
      cVar1 = thunk_FUN_01569180(0);
      if (cVar1 != '\0') {
        iVar2 = FUN_0053fb70(0);
        *(byte *)(iVar2 + 0x10e) = *(byte *)(iVar2 + 0x10e) | 4;
        *(byte *)(in_ECX + 0x4e) = *(byte *)(in_ECX + 0x4e) & 0xfe;
        *(undefined1 *)(in_ECX + 0x4d) = 2;
        return;
      }
      return;
    }
    iVar2 = *(byte *)(in_ECX + 0x4d) - 2;
    if (iVar2 == 0) {
      cVar1 = FUN_0044a750();
      if (cVar1 != '\0') {
        *(undefined1 *)(in_ECX + 0x4d) = 0;
        iVar2 = FUN_0053fb70(0);
        *(byte *)(iVar2 + 0x10e) = *(byte *)(iVar2 + 0x10e) & 0xfb;
        return;
      }
      return;
    }
    goto LAB_0044bcb7;
  case '!':
  case '\"':
  case '#':
    if (*(byte *)(in_ECX + 0x4d) == 0) {
      puVar11 = (undefined4 *)FUN_0056e010(auStack_12c,0xffffffff);
      iVar2 = FUN_0056e010(auStack_114,0xffffffff);
      fVar16 = (float10)FUN_00447d80(*puVar11,*(undefined4 *)(iVar2 + 4));
      pfStack_1e0 = (float *)(float)fVar16;
      bVar15 = false;
      iVar2 = FUN_0056e010(auStack_fc,0xffffffff);
      if ((*(float *)(iVar2 + 8) < *(float *)(in_ECX + 0x1c) - _FUN_00858ca0) &&
         (iVar2 = FUN_0056e010(auStack_e4,0xffffffff),
         *(float *)(in_ECX + 8) < *(float *)(iVar2 + 8))) {
        bVar15 = true;
      }
      if (((float)pfStack_1e0 < 3600.0) && (bVar15)) {
        iVar2 = FUN_004489f0(*(undefined1 *)(in_ECX + 0x4c));
        FUN_00448330(&DAT_0096abd8 + iVar2 * 0x100);
        iVar2 = FUN_004489f0(*(undefined1 *)(in_ECX + 0x4c));
        cVar1 = thunk_FUN_01561490(&DAT_0096abd8 + iVar2 * 0x100);
        if (cVar1 != '\0') {
          *(undefined1 *)(in_ECX + 0x4d) = 1;
          return;
        }
      }
    }
    else if (*(byte *)(in_ECX + 0x4d) < 3) {
      puVar11 = (undefined4 *)FUN_0056e010(auStack_18c,0xffffffff);
      iVar2 = FUN_0056e010(auStack_174,0xffffffff);
      fVar16 = (float10)FUN_00447d80(*puVar11,*(undefined4 *)(iVar2 + 4));
      pfStack_1e0 = (float *)(float)fVar16;
      bVar15 = false;
      iVar2 = FUN_0056e010(auStack_15c,0xffffffff);
      if ((*(float *)(iVar2 + 8) < *(float *)(in_ECX + 0x1c) - _FUN_00858ca0) &&
         (iVar2 = FUN_0056e010(auStack_144,0xffffffff),
         *(float *)(in_ECX + 8) < *(float *)(iVar2 + 8))) {
        bVar15 = true;
      }
      if (((4225.0 < (float)pfStack_1e0) || (!bVar15)) || (*(char *)(in_ECX + 0x4d) == '\x02')) {
        uVar3 = 3;
        *(undefined1 *)(in_ECX + 0x4d) = 0;
        iVar2 = FUN_004489f0(*(undefined1 *)(in_ECX + 0x4c),3);
        FUN_00449a50(&DAT_0096abd8 + iVar2 * 0x100,uVar3);
        return;
      }
    }
    break;
  case '$':
  case '%':
  case '&':
    switch(*(undefined1 *)(in_ECX + 0x4d)) {
    case 0:
      uVar3 = FUN_0056e0d0(0xffffffff,0);
      cVar1 = thunk_FUN_01565260(uVar3);
      bVar15 = cVar1 == '\0';
      goto LAB_0044b9c3;
    case 1:
      pfVar5 = (float *)FUN_0056e010(auStack_cc,0xffffffff);
      pfVar12 = (float *)FUN_0056e010(auStack_b4,0xffffffff);
      iVar2 = FUN_0056e010(auStack_9c,0xffffffff);
      fStack_1d0 = *(float *)(iVar2 + 4) -
                   (*(float *)(in_ECX + 0x30) + *(float *)(in_ECX + 0x34)) * 0.5;
      iVar2 = FUN_0056e010(auStack_84,0xffffffff);
      if ((*pfVar5 - (*(float *)(in_ECX + 0x2c) + *(float *)(in_ECX + 0x28)) * 0.5) *
          (*pfVar12 - (*(float *)(in_ECX + 0x2c) + *(float *)(in_ECX + 0x28)) * 0.5) +
          (*(float *)(iVar2 + 4) - (*(float *)(in_ECX + 0x30) + *(float *)(in_ECX + 0x34)) * 0.5) *
          fStack_1d0 <= 900.0) {
        return;
      }
      if (((byte)DAT_00b7cb4c & 0x1f) != 0) {
        return;
      }
      uVar3 = FUN_0056e0d0(0xffffffff,0);
      cVar1 = thunk_FUN_01565260(uVar3);
      if (cVar1 != '\0') {
        uVar3 = FUN_0056e0d0(0xffffffff,0);
        cVar1 = FUN_00448ee0(uVar3);
        if (cVar1 != '\0') {
          return;
        }
      }
      cVar1 = thunk_FUN_01566680(0);
      goto LAB_0044c65a;
    case 2:
switchD_0044c571_caseD_2:
      iVar2 = FUN_0056e0d0(0xffffffff,0);
      if (iVar2 != 0) {
        iVar2 = FUN_0056e0d0(0xffffffff,0);
        goto LAB_0044c695;
      }
      goto LAB_0044c69d;
    case 3:
      goto switchD_0044c20c_caseD_3;
    default:
      break;
    }
  case '+':
    if (*(byte *)(in_ECX + 0x4d) == 1) {
      pfVar5 = (float *)FUN_0056e010(auStack_6c,0xffffffff);
      pfVar12 = (float *)FUN_0056e010(auStack_54,0xffffffff);
      iVar2 = FUN_0056e010(auStack_3c,0xffffffff);
      fStack_1d0 = *(float *)(iVar2 + 4) -
                   (*(float *)(in_ECX + 0x30) + *(float *)(in_ECX + 0x34)) * 0.5;
      iVar2 = FUN_0056e010(auStack_24,0xffffffff);
      if ((*pfVar5 - (*(float *)(in_ECX + 0x2c) + *(float *)(in_ECX + 0x28)) * 0.5) *
          (*pfVar12 - (*(float *)(in_ECX + 0x2c) + *(float *)(in_ECX + 0x28)) * 0.5) +
          (*(float *)(iVar2 + 4) - (*(float *)(in_ECX + 0x30) + *(float *)(in_ECX + 0x34)) * 0.5) *
          fStack_1d0 <= 900.0) {
        return;
      }
      cVar1 = thunk_FUN_01566680(0);
      if (cVar1 != '\0') {
        return;
      }
      goto LAB_0044c7c0;
    }
    iVar2 = *(byte *)(in_ECX + 0x4d) - 2;
    if (iVar2 == 0) goto switchD_0044c571_caseD_2;
LAB_0044bcb7:
    bVar15 = iVar2 == 1;
LAB_0044bcb8:
    if (bVar15) {
switchD_0044c20c_caseD_3:
      cVar1 = FUN_0044a660();
LAB_0044bcc5:
      if (cVar1 != '\0') {
        *(undefined1 *)(in_ECX + 0x4d) = 1;
        return;
      }
    }
  }
switchD_0044b426_default:
  return;
}

