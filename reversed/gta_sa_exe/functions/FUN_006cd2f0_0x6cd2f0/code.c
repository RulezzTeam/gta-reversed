/*
 * Decompiled function
 * Entry address: 0x6cd2f0
 * Signature: undefined FUN_006cd2f0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_006cca50 @ 0x6cca50 | (global)
 * CALLEE: FUN_004087e0 @ 0x4087e0 | (global)
 * CALLEE: FUN_006cd090 @ 0x6cd090 | (global)
 * CALLEE: FUN_006e2d50 @ 0x6e2d50 | (global)
 * CALLEE: FUN_006c4190 @ 0x6c4190 | (global)
 * CALLEE: FUN_004241c0 @ 0x4241c0 | (global)
 * CALLEE: FUN_006c4130 @ 0x6c4130 | (global)
 * CALLEE: FUN_0042f5a0 @ 0x42f5a0 | (global)
 * CALLEE: FUN_00563220 @ 0x563220 | (global)
 * CALLEE: ? @ (const, 0x63, 4) | (global)
 * CALLEE: ? @ (const, 0x69, 4) | (global)
 * CALLEE: thunk_FUN_0156c740 @ 0x441130 | (global)
 * CALLEE: thunk_FUN_01567620 @ 0x41bdd0 | (global)
 * CALLEE: _rand @ 0x821b1e | (global)
 * CALLEE: FUN_0056e010 @ 0x56e010 | (global)
 * CALLEE: FUN_00566da0 @ 0x566da0 | (global)
 * CALLEE: FUN_00571b70 @ 0x571b70 | (global)
 * CALLEE: FUN_005f7e80 @ 0x5f7e80 | (global)
 * CALLEE: FUN_004b2600 @ 0x4b2600 | (global)
 * CALLEE: FUN_005f7470 @ 0x5f7470 | (global)
 * CALLEE: FUN_005df8f0 @ 0x5df8f0 | (global)
 * CALLEE: FUN_004ab420 @ 0x4ab420 | (global)
 * CALLEE: FUN_004b26a0 @ 0x4b26a0 | (global)
 * CALLEE: FUN_00566c90 @ 0x566c90 | (global)
 * CALLEE: FUN_006c8e20 @ 0x6c8e20 | (global)
 * CALLEE: FUN_006cac20 @ 0x6cac20 | (global)
 * CALLEE: FUN_00409c10 @ 0x409c10 | (global)
 * CALLEE: FUN_00409c70 @ 0x409c70 | (global)
 * CALLEE: FUN_006ccaa0 @ 0x6ccaa0 | (global)
 * CALLEE: FUN_0056e210 @ 0x56e210 | (global)
 * CALLEE: thunk_FUN_0156d300 @ 0x41be60 | (global)
 * CALLEE: FUN_0056e0d0 @ 0x56e0d0 | (global)
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 * TYPE: undefined1 * | undefined1
 * TYPE: uint | uint
 * TYPE: char | char
 * TYPE: void * | void
 * TYPE: undefined2 | undefined2
 * TYPE: float | float
 * TYPE: float10 | float10
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_006cd2f0(void)

{
  char cVar1;
  uint uVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  float10 fVar8;
  float10 fVar9;
  float fStack_70;
  int iStack_6c;
  int iStack_68;
  undefined1 auStack_64 [12];
  undefined1 auStack_58 [12];
  undefined1 auStack_4c [12];
  undefined1 auStack_40 [12];
  undefined1 auStack_34 [12];
  undefined1 auStack_28 [14];
  undefined2 uStack_1a;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00848606;
  pvStack_c = ExceptionList;
  if (((byte)DAT_00b7cb4c & 0x1f) != 0x1e) {
    return;
  }
  if (DAT_008d33bc == '\0') {
    return;
  }
  ExceptionList = &pvStack_c;
  iStack_6c = FUN_006cca50();
  iVar6 = 0;
  if (DAT_00c1cadc != 0) {
    if (DAT_00c1cadc != 1) {
      ExceptionList = pvStack_c;
      return;
    }
    if ((&DAT_008e4cd0)[DAT_00c1cad8 * 0x14] != '\x01') {
      FUN_004087e0(DAT_00c1cad8,8);
      ExceptionList = pvStack_c;
      return;
    }
    if (DAT_00c1cad8 == 0x1f1) {
      FUN_006cd090(auStack_64,auStack_4c,&fStack_70,&iStack_6c,0);
      iStack_68 = FUN_006e2d50(0xa18);
      uStack_4 = 0;
      if (iStack_68 == 0) {
        iVar6 = 0;
      }
      else {
        iVar6 = FUN_006c4190(DAT_00c1cad8,1);
      }
      uStack_4 = 0xffffffff;
      FUN_004241c0(auStack_64);
      FUN_006c4130(fStack_70);
      FUN_0042f5a0(iVar6);
      *(undefined4 *)(iVar6 + 0x84c) = 0x3e6147ae;
      *(byte *)(iVar6 + 0x36) = *(byte *)(iVar6 + 0x36) & 7 | 0x18;
      FUN_00563220(iVar6);
      fVar8 = (float10)fcos((float10)fStack_70);
      *(int *)(iVar6 + 0x9b0) = iStack_6c;
      *(undefined1 *)(iVar6 + 0x3ba) = 0x26;
      *(float *)(iVar6 + 0x9b4) = fStack_70;
      *(int *)(iVar6 + 0x9a8) = iStack_6c;
      fVar9 = (float10)fsin((float10)fStack_70);
      thunk_FUN_0156c740((float)(fVar8 * (float10)0.6666667),(float)(fVar9 * (float10)0.6666667),0);
      *(byte *)(iVar6 + 0x42c) = *(byte *)(iVar6 + 0x42c) | 0x40;
      *(undefined2 *)(iVar6 + 0x4a6) = 0xff;
      *(undefined1 *)(iVar6 + 0x3d0) = 0x32;
      thunk_FUN_01567620(1);
      uVar2 = _rand();
      uVar2 = uVar2 & 0x80000001;
      if ((int)uVar2 < 0) {
        uVar2 = (uVar2 - 1 | 0xfffffffe) + 1;
      }
      if (uVar2 == 0) {
        puVar7 = (undefined4 *)(*(int *)(iVar6 + 0x14) + 0x30);
        if (*(int *)(iVar6 + 0x14) == 0) {
          puVar7 = (undefined4 *)(iVar6 + 4);
        }
        puVar3 = (undefined4 *)FUN_0056e010(auStack_34,0xffffffff);
        iVar4 = FUN_00566c90(*puVar7,puVar7[1],puVar7[2],*puVar3,puVar3[1],puVar3[2]);
        if (iVar4 != 0) {
          *(int *)(iVar6 + 0x41c) = iVar4;
          *(undefined1 *)(iVar6 + 0x3ba) = 0x27;
          FUN_00571b70((int *)(iVar6 + 0x41c));
          *(byte *)(iVar6 + 0x988) = *(byte *)(iVar6 + 0x988) | 2;
          *(byte *)(iVar6 + 0x3db) = *(byte *)(iVar6 + 0x3db) | 0xa0;
        }
      }
      else if (uVar2 == 1) {
        puVar7 = (undefined4 *)(*(int *)(iVar6 + 0x14) + 0x30);
        if (*(int *)(iVar6 + 0x14) == 0) {
          puVar7 = (undefined4 *)(iVar6 + 4);
        }
        puVar3 = (undefined4 *)FUN_0056e010(auStack_40,0xffffffff);
        iVar4 = FUN_00566da0(*puVar7,puVar7[1],puVar7[2],*puVar3,puVar3[1],puVar3[2]);
        if (iVar4 != 0) {
          *(undefined1 *)(iVar6 + 0x3ba) = 0x27;
          *(int *)(iVar6 + 0x41c) = iVar4;
          FUN_00571b70((int *)(iVar6 + 0x41c));
          *(byte *)(iVar6 + 0x988) = *(byte *)(iVar6 + 0x988) | 2;
          *(byte *)(iVar6 + 0x3db) = *(byte *)(iVar6 + 0x3db) | 0xa0;
          iVar5 = FUN_005f7e80(iVar4);
          if ((iVar5 == 0) || (*(char *)(iVar5 + 0x2d0) == '\x01')) {
            cVar1 = FUN_005df8f0();
            if (cVar1 != '\0') {
              DAT_00c1cadc = 0;
              DAT_00c1cae0 = DAT_00b7cb84;
              ExceptionList = pvStack_c;
              return;
            }
            if (*(char *)(iVar4 + 0x484) == '\x02') {
              DAT_00c1cadc = 0;
              DAT_00c1cae0 = DAT_00b7cb84;
              ExceptionList = pvStack_c;
              return;
            }
            if (*(int *)(iVar4 + 0x598) == 6) {
              DAT_00c1cadc = 0;
              DAT_00c1cae0 = DAT_00b7cb84;
              ExceptionList = pvStack_c;
              return;
            }
            FUN_004b2600(iVar6,0x43480000);
            uStack_4 = 2;
            uStack_1a = 0x38f;
            FUN_004ab420(auStack_28,0);
          }
          else {
            FUN_004b2600(iVar6,0x43480000);
            uStack_4 = 1;
            uStack_1a = 0x5e1;
            FUN_005f7470(auStack_28);
          }
          uStack_4 = 0xffffffff;
          FUN_004b26a0();
        }
      }
    }
    else {
      if ((DAT_00c1cad8 == 0x241) || (DAT_00c1cad8 == 0x250)) {
        cVar1 = '\x01';
      }
      else {
        cVar1 = '\0';
      }
      uVar2 = (uint)iStack_6c >> 8;
      iStack_6c = CONCAT31((int3)uVar2,cVar1);
      FUN_006cd090(auStack_58,auStack_4c,&fStack_70,&iStack_6c,iStack_6c);
      iStack_68 = FUN_006e2d50(0xa04);
      uStack_4 = 3;
      if (iStack_68 == 0) {
        iVar6 = 0;
      }
      else {
        iVar6 = FUN_006c8e20(DAT_00c1cad8,1);
      }
      uStack_4 = 0xffffffff;
      FUN_004241c0(auStack_58);
      *(float *)(iVar6 + 0x9a4) = fStack_70;
      FUN_006c4130(fStack_70);
      FUN_0042f5a0(iVar6);
      *(byte *)(iVar6 + 0x36) = *(byte *)(iVar6 + 0x36) & 7 | 0x18;
      FUN_00563220(iVar6);
      fVar8 = (float10)fsin((float10)fStack_70);
      *(float *)(iVar6 + 0x9b4) = fStack_70;
      *(int *)(iVar6 + 0x9b0) = iStack_6c;
      *(undefined1 *)(iVar6 + 0x3ba) = 0x24;
      *(float *)(iVar6 + 0x9b8) = fStack_70;
      *(int *)(iVar6 + 0x9a8) = iStack_6c;
      fVar9 = (float10)fcos((float10)fStack_70);
      thunk_FUN_0156c740((float)(fVar9 * (float10)0.6666667),(float)(fVar8 * (float10)0.6666667),0);
      *(byte *)(iVar6 + 0x42c) = *(byte *)(iVar6 + 0x42c) | 0x40;
      if ((cVar1 == '\0') && (DAT_00c1cad8 != 0x208)) {
        *(undefined2 *)(iVar6 + 0x4a6) = 0x96;
      }
      else {
        *(undefined2 *)(iVar6 + 0x4a6) = 0x168;
        if (cVar1 != '\0') {
          *(uint *)(iVar6 + 0x1c) = *(uint *)(iVar6 + 0x1c) & 0xfffffffe;
        }
      }
      if (DAT_00c1cad8 == 0x208) {
        *(undefined1 *)(iVar6 + 0x3ba) = 0x3b;
        *(undefined2 *)(iVar6 + 0x86c) = 0;
      }
      FUN_006cac20();
      thunk_FUN_01567620(1);
      FUN_00409c10(DAT_00c1cad8);
      FUN_00409c70(DAT_00c1cad8);
    }
    DAT_00c1cae0 = DAT_00b7cb84;
    DAT_00c1cadc = 0;
    ExceptionList = pvStack_c;
    return;
  }
  if ((((DAT_00b72914 != 0) || (4 < iStack_6c)) || (cVar1 = FUN_006ccaa0(), cVar1 != '\0')) ||
     (DAT_00b5f852 != '\0')) {
    DAT_00c1cae0 = DAT_00b7cb84;
    ExceptionList = pvStack_c;
    return;
  }
  FUN_0056e210(0xffffffff);
  iVar4 = thunk_FUN_0156d300();
  if ((((iVar4 < 4) || (iVar4 = FUN_0056e0d0(0xffffffff,0), iVar4 == 0)) ||
      ((iVar4 = FUN_0056e0d0(0xffffffff,0), *(int *)(iVar4 + 0x594) != 4 &&
       (iVar4 = FUN_0056e0d0(0xffffffff,0), *(int *)(iVar4 + 0x594) != 3)))) ||
     (((iVar4 = FUN_0056e0d0(0xffffffff,0), *(short *)(iVar4 + 0x22) == 0x241 ||
       (iVar4 = FUN_0056e0d0(0xffffffff,0), *(short *)(iVar4 + 0x22) == 0x250)) ||
      (DAT_00b7cb84 <= DAT_00c1cae0 + 60000)))) goto LAB_006cd953;
  iVar4 = *(int *)(DAT_00b74494 + 8);
  if (iVar4 == 0) {
LAB_006cd93c:
    DAT_00c1cad8 = 0x208;
    DAT_00c1cadc = 1;
  }
  else {
    do {
      iVar4 = iVar4 + -1;
      iVar5 = thunk_FUN_015638f0(iVar4);
      if ((iVar5 != 0) && (*(char *)(iVar5 + 0x3ba) == ';')) {
        iVar6 = iVar6 + 1;
      }
    } while (iVar4 != 0);
    if (iVar6 < 1) goto LAB_006cd93c;
    if (iVar6 < 2) {
      FUN_0056e210(0xffffffff);
      iVar6 = thunk_FUN_0156d300();
      if (4 < iVar6) goto LAB_006cd93c;
    }
  }
LAB_006cd953:
  if (0 < iStack_6c) {
    ExceptionList = pvStack_c;
    return;
  }
  if (DAT_00c1cadc != 0) {
    ExceptionList = pvStack_c;
    return;
  }
  if ((((DAT_00c81314 == 0) || (DAT_00c81314 == 4)) && (_DAT_00c81320 != 0x13)) &&
     (_DAT_00c8131c != 0x13)) {
    iVar6 = FUN_0056e0d0(0xffffffff,0);
    if (iVar6 == 0) {
LAB_006cd9e6:
      if (DAT_00c1cae0 + 120000 < DAT_00b7cb84) {
        uVar2 = _rand();
        switch(uVar2 & 7) {
        case 0:
        case 1:
        case 2:
        case 7:
          DAT_00c1cad8 = 0x1dc;
          DAT_00c1cadc = 1;
          ExceptionList = pvStack_c;
          return;
        case 3:
        case 4:
          DAT_00c1cad8 = 0x200;
          DAT_00c1cadc = 1;
          ExceptionList = pvStack_c;
          return;
        case 5:
        case 6:
          DAT_00c1cad8 = 0x1ff;
        }
        DAT_00c1cadc = 1;
        ExceptionList = pvStack_c;
        return;
      }
    }
    else {
      FUN_0056e0d0(0xffffffff,0);
      iVar6 = FUN_006d1080();
      if (iVar6 != 3) {
        FUN_0056e0d0(0xffffffff,0);
        iVar6 = FUN_006d1080();
        if (iVar6 != 5) goto LAB_006cd9e6;
      }
    }
    if (DAT_00c1cadc != 0) {
      ExceptionList = pvStack_c;
      return;
    }
  }
  if (DAT_00c0bc5c != '\0') {
    cVar1 = thunk_FUN_0156aa10();
    if ((cVar1 == '\0') && (DAT_00c1cae0 + 350000 < DAT_00b7cb84)) {
      DAT_00c1cad8 = 0x1f1;
      DAT_00c1cadc = 1;
      ExceptionList = pvStack_c;
      return;
    }
    if (DAT_00c1cadc != 0) {
      ExceptionList = pvStack_c;
      return;
    }
  }
  cVar1 = FUN_00441c10();
  if (cVar1 != '\0') {
    DAT_00c1cadc = 1;
    DAT_00c1cad8 = 0x1f1;
    ExceptionList = pvStack_c;
    return;
  }
  if ((((DAT_00c1cadc == 0) && (DAT_00c81314 != 0)) &&
      ((DAT_00c81314 != 4 &&
       (((DAT_00c0bc5c == '\0' && (_DAT_00c81320 != 0x13)) && (_DAT_00c8131c != 0x13)))))) &&
     ((DAT_00c1cae0 + 200000 < DAT_00b7cb84 && (cVar1 = FUN_006ccbb0(), cVar1 == '\0')))) {
    iVar6 = FUN_0056e0d0(0xffffffff,0);
    if (iVar6 == 0) {
LAB_006cdb97:
      uVar2 = _rand();
      if ((uVar2 & 1) == 0) {
        DAT_00c1cad8 = 0x241;
      }
      else if ((uVar2 & 1) == 1) {
        DAT_00c1cad8 = 0x250;
        DAT_00c1cadc = 1;
        ExceptionList = pvStack_c;
        return;
      }
      DAT_00c1cadc = 1;
      ExceptionList = pvStack_c;
      return;
    }
    FUN_0056e0d0(0xffffffff,0);
    iVar6 = FUN_006d1080();
    if (iVar6 != 3) {
      FUN_0056e0d0(0xffffffff,0);
      iVar6 = FUN_006d1080();
      if (iVar6 != 5) goto LAB_006cdb97;
    }
  }
  ExceptionList = pvStack_c;
  return;
}

