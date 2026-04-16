/*
 * Decompiled function
 * Entry address: 0x496e00
 * Signature: undefined FUN_00496e00(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00464080 @ 0x464080 | (global)
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: thunk_FUN_01565a80 @ 0x492e20 | (global)
 * CALLEE: FUN_00409b0d @ 0x409b0d | (global)
 * CALLEE: FUN_004048e0 @ 0x4048e0 | (global)
 * CALLEE: FUN_00404910 @ 0x404910 | (global)
 * CALLEE: FUN_005e7e60 @ 0x5e7e60 | (global)
 * CALLEE: thunk_FUN_0156f640 @ 0x493730 | (global)
 * CALLEE: FUN_00465c20 @ 0x465c20 | (global)
 * CALLEE: FUN_00618970 @ 0x618970 | (global)
 * CALLEE: FUN_00634440 @ 0x634440 | (global)
 * CALLEE: FUN_00632d10 @ 0x632d10 | (global)
 * CALLEE: FUN_004859d0 @ 0x4859d0 | (global)
 * CALLEE: FUN_005e6530 @ 0x5e6530 | (global)
 * CALLEE: FUN_005e6550 @ 0x5e6550 | (global)
 * CALLEE: FUN_005e6370 @ 0x5e6370 | (global)
 * CALLEE: FUN_004082c0 @ 0x4082c0 | (global)
 * CALLEE: FUN_00464370 @ 0x464370 | (global)
 * CALLEE: FUN_004839a0 @ 0x4839a0 | (global)
 * CALLEE: FUN_005f7340 @ 0x5f7340 | (global)
 * CALLEE: FUN_00600880 @ 0x600880 | (global)
 * CALLEE: FUN_00464250 @ 0x464250 | (global)
 * CALLEE: thunk_FUN_0040168c @ 0x607d30 | (global)
 * CALLEE: FUN_00483720 @ 0x483720 | (global)
 * CALLEE: thunk_FUN_01565d40 @ 0x4637e0 | (global)
 * CALLEE: FUN_00631460 @ 0x631460 | (global)
 * CALLEE: thunk_FUN_015692c0 @ 0x493000 | (global)
 * CALLEE: caseD_3 @ 0x498c94 | switchD_004983d5
 * CALLEE: FUN_00493160 @ 0x493160 | (global)
 * CALLEE: thunk_FUN_0156e810 @ 0x4654b0 | (global)
 * CALLEE: FUN_00493360 @ 0x493360 | (global)
 * CALLEE: thunk_FUN_01562220 @ 0x493480 | (global)
 * TYPE: undefined * * | undefined
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: float | float
 * TYPE: char | char
 * TYPE: undefined1 | undefined1
 * TYPE: void * * | void
 * TYPE: uint3 | uint3
 * TYPE: short | short
 * TYPE: ushort | ushort
 * TYPE: byte | byte
 * TYPE: float10 | float10
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_00496e00(int param_1)

{
  float fVar1;
  float fVar2;
  uint3 uVar3;
  void **ppvVar4;
  undefined1 uVar5;
  char cVar6;
  char cVar7;
  byte bVar8;
  ushort uVar9;
  short sVar10;
  uint3 uVar20;
  int *piVar11;
  char *pcVar12;
  undefined4 *puVar13;
  int iVar14;
  float *pfVar15;
  int iVar16;
  int iVar17;
  undefined4 uVar18;
  uint uVar19;
  int in_ECX;
  undefined **ppuVar21;
  undefined4 unaff_ESI;
  undefined **ppuVar22;
  float10 fVar23;
  undefined **ppuVar24;
  undefined **ppuVar25;
  float fVar26;
  float fVar27;
  undefined4 uVar28;
  undefined4 uVar29;
  undefined **ppuStack_1c8;
  undefined **ppuStack_1c4;
  undefined **ppuStack_1c0;
  undefined **ppuStack_1bc;
  undefined4 uStack_1a4;
  undefined **ppuStack_1a0;
  undefined **ppuStack_19c;
  undefined **ppuStack_198;
  undefined **ppuStack_194;
  undefined **ppuStack_190;
  int iStack_18c;
  undefined4 uStack_188;
  undefined **ppuStack_184;
  undefined **ppuStack_180;
  undefined **ppuStack_17c;
  undefined **ppuStack_178;
  undefined **ppuStack_174;
  undefined **ppuStack_170;
  undefined **ppuStack_16c;
  undefined **ppuStack_168;
  undefined **ppuStack_164;
  undefined **ppuStack_160;
  undefined **ppuStack_15c;
  undefined **ppuStack_158;
  undefined **ppuStack_154;
  undefined **ppuStack_150;
  uint uStack_14c;
  undefined **ppuStack_148;
  undefined **ppuStack_144;
  undefined **ppuStack_140;
  undefined **ppuStack_13c;
  undefined **ppuStack_138;
  undefined **ppuStack_134;
  undefined **ppuStack_130;
  float fStack_12c;
  undefined1 auStack_124 [4];
  char acStack_120 [16];
  undefined1 auStack_110 [260];
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00838d7d;
  pvStack_c = ExceptionList;
  uVar19 = param_1 - 0x6a4;
  ppuStack_164 = (undefined **)0x49742400;
  ppuStack_158 = (undefined **)0x49742400;
  ppuStack_15c = (undefined **)0xc9742400;
  ppuStack_160 = (undefined **)0xc9742400;
  uVar20 = (uint3)(uVar19 >> 8);
  uVar3 = ppuStack_1c8._1_3_;
  switch(uVar19) {
  case 0:
  case 2:
  case 0x22:
  case 0x27:
  case 0x2a:
  case 0x50:
  case 0x52:
  case 0x53:
  case 0x55:
  case 0x57:
  case 0x5a:
  case 0x5c:
    goto switchD_00496e5a_caseD_498eed;
  case 1:
    ExceptionList = &pvStack_c;
    FUN_00464080(2);
    ppuVar21 = DAT_00a43c7c;
    iVar17 = FUN_0061a5a0(0x24);
    puStack_8 = (undefined1 *)0x0;
    if (iVar17 != 0) {
      uVar18 = thunk_FUN_01565a80(ppuVar21);
      goto LAB_00496e9f;
    }
    goto LAB_00496e9d;
  case 3:
    ExceptionList = &pvStack_c;
    FUN_00464080(9);
    fVar27 = DAT_00a43c94 * 0.017453292;
    uVar19 = _DAT_00a43c8c & 0xffff;
    fVar26 = DAT_00a43c90 * 0.017453292;
    ppuVar21 = DAT_00a43c80;
    ppuVar24 = DAT_00a43c84;
    ppuVar25 = DAT_00a43c88;
    iVar17 = DAT_00a43c98;
    uVar18 = FUN_004048e0(DAT_00a43c7c);
    FUN_00404910(DAT_00a43c78);
    uVar19 = FUN_005e7e60(uVar18,ppuVar21,ppuVar24,ppuVar25,uVar19,fVar26,fVar27,iVar17);
    uVar19 = uVar19 & 0xffffff00;
    break;
  case 4:
    ExceptionList = &pvStack_c;
    FUN_00464080(5);
    ppuVar25 = DAT_00a43c84;
    ppuVar24 = DAT_00a43c80;
    ppuVar21 = DAT_00a43c78;
    fVar27 = (float)DAT_00a43c88 * 0.017453292;
    uVar18 = FUN_00404910(DAT_00a43c7c);
    iVar17 = FUN_0061a5a0(0x54);
    if ((int)ppuVar24 < 0) {
      uStack_4 = 1;
      if (iVar17 == 0) {
LAB_00497027:
        iVar17 = 0;
      }
      else {
        iVar17 = thunk_FUN_0156f640(uVar18,50000,1000,0x3f800000,0x40000000,0x40000000,1,1);
      }
    }
    else {
      uStack_4 = 2;
      if (iVar17 == 0) goto LAB_00497027;
      iVar17 = thunk_FUN_0156f640(uVar18,ppuVar24,1000,0x3f800000,0x40000000,0x40000000,1,1);
    }
    ppuStack_184 = &PTR_LAB_0085a384;
    ppuStack_180 = ppuVar25;
    *(float *)(iVar17 + 0x48) = fVar27;
    *(undefined ***)(iVar17 + 0x44) = ppuVar25;
    *(undefined4 *)(iVar17 + 0x4c) = DAT_008d237c;
    uStack_4 = 3;
    DAT_008d237c = 6;
    ppuStack_17c = (undefined **)fVar27;
    uVar19 = FUN_00465c20(ppuVar21,iVar17,param_1);
    uVar19 = uVar19 & 0xffffff00;
    break;
  case 5:
    ExceptionList = &pvStack_c;
    FUN_00464080(5);
    ppuVar25 = DAT_00a43c84;
    ppuVar24 = DAT_00a43c80;
    ppuVar21 = DAT_00a43c7c;
    if (DAT_00a43c88 == (undefined **)0xffffffff) {
      ppuVar22 = (undefined **)0x4e20;
    }
    else {
      ppuVar22 = DAT_00a43c88;
      if (DAT_00a43c88 == (undefined **)0xfffffffe) {
        ppuVar22 = (undefined **)0xf423f;
      }
    }
    if (DAT_00a43c78 == (undefined **)0xffffffff) {
      iVar17 = FUN_0061a5a0(0x30);
      uStack_4 = 4;
      if (iVar17 == 0) {
        uVar18 = 0;
      }
      else {
        uVar18 = FUN_00634440(0,ppuVar22,0xffffffff,ppuVar21,ppuVar24,ppuVar25,1,0x3e800000,1000,3);
      }
      uStack_4 = 0xffffffff;
      uVar19 = FUN_00632d10(uVar18);
      uVar19 = uVar19 & 0xffffff00;
    }
    else {
      uVar18 = FUN_00404910(DAT_00a43c78);
      ppuStack_170 = ppuVar24;
      ppuStack_174 = ppuVar21;
      ppuStack_16c = ppuVar25;
      uVar19 = FUN_00618970("COMMAND_TASK_LOOK_AT_COORD",uVar18,0,ppuVar22,0xffffffff,&ppuStack_174,
                            0,0x3e800000,500,6,1);
      uVar19 = uVar19 & 0xffffff00;
    }
    break;
  case 6:
    ExceptionList = &pvStack_c;
    FUN_00464080(1);
    uVar19 = FUN_004859d0(0);
    uVar19 = uVar19 & 0xffffff00;
    break;
  case 7:
    ExceptionList = &pvStack_c;
    FUN_00464080(2);
    iVar17 = FUN_00404910(DAT_00a43c78);
    if (DAT_00a43c7c != (undefined **)0x0) {
      uVar19 = FUN_005e6530();
      ExceptionList = pvStack_c;
      return uVar19 & 0xffffff00;
    }
    FUN_005e6550();
    uVar19 = *(uint *)(iVar17 + 0x46c);
    if ((uVar19 & 0x100) != 0) {
      uVar19 = FUN_005e6370(0);
      ExceptionList = pvStack_c;
      return uVar19 & 0xffffff00;
    }
    goto LAB_00498c9d;
  case 8:
    ExceptionList = &pvStack_c;
    FUN_00464080(1);
    FUN_00404910(DAT_00a43c78);
    fVar23 = (float10)FUN_004082c0();
    DAT_00a43c78 = (undefined **)(float)(fVar23 * (float10)50.0);
    uVar19 = FUN_00464370(1);
    uVar19 = uVar19 & 0xffffff00;
    break;
  case 9:
    ExceptionList = &pvStack_c;
    FUN_00464080(2);
    uVar19 = FUN_004839a0(DAT_00a43c78,8);
    if ((-1 < (int)uVar19) && ((int)uVar19 < 8)) {
      uVar18 = 0xffffffff;
      if (DAT_00a43c7c != (undefined **)0xffffffff) {
        uVar18 = FUN_004839a0(DAT_00a43c7c,7);
      }
      uVar19 = FUN_005f7340(uVar18);
      ExceptionList = pvStack_c;
      return uVar19 & 0xffffff00;
    }
    goto LAB_00498c9d;
  case 10:
    ExceptionList = &pvStack_c;
    FUN_00464080(1);
    FUN_00600880(DAT_00a43c78,auStack_110);
    uVar18 = FUN_00464250();
    FUN_004839a0(uVar18,7);
    uVar18 = thunk_FUN_0040168c(auStack_110,1,*(undefined1 *)(in_ECX + 0xc6));
    DAT_00a43c78 = (undefined **)FUN_00483720(uVar18,7);
    uVar18 = FUN_00464370(1);
    uVar19 = CONCAT31((int3)((uint)uVar18 >> 8),*(char *)(in_ECX + 0xc6));
    if (*(char *)(in_ECX + 0xc6) != '\0') {
      uVar19 = thunk_FUN_01565d40(DAT_00a43c78,9);
      ExceptionList = pvStack_c;
      return uVar19 & 0xffffff00;
    }
    goto LAB_00498c9d;
  case 0xb:
    ExceptionList = &pvStack_c;
    FUN_00464080(2);
    piVar11 = &DAT_00b7cd98 + (int)DAT_00a43c78 * 100;
    if (DAT_00a43c7c == (undefined **)0x0) {
      *(undefined1 *)(*(int *)(*piVar11 + 0x480) + 0x84) = 0;
      uVar19 = (uint)piVar11 & 0xffffff00;
    }
    else {
      uVar19 = *(uint *)(*piVar11 + 0x480);
      *(undefined1 *)(uVar19 + 0x84) = 1;
      uVar19 = uVar19 & 0xffffff00;
    }
    break;
  case 0xc:
    ExceptionList = &pvStack_c;
    FUN_00464080(2);
    ppuVar24 = DAT_00a43c7c;
    ppuVar21 = DAT_00a43c78;
    iVar17 = FUN_0061a5a0(0x14);
    if (ppuVar24 == (undefined **)0xffffffff) {
      uStack_4 = 5;
      if (iVar17 == 0) {
LAB_00497423:
        uVar18 = 0;
      }
      else {
        uVar18 = FUN_00631460(20000,0,0);
      }
    }
    else {
      uStack_4 = 6;
      if (iVar17 == 0) goto LAB_00497423;
      uVar18 = FUN_00631460(ppuVar24,0,0);
    }
    uStack_4 = 0xffffffff;
    uVar19 = FUN_00465c20(ppuVar21,uVar18,param_1);
    uVar19 = uVar19 & 0xffffff00;
    break;
  case 0xd:
    ExceptionList = &pvStack_c;
    FUN_00464080(8);
    uVar18 = FUN_00464250();
    FUN_004839a0(uVar18,2);
    ppuStack_19c = DAT_00a43c80;
    ppuStack_1a0 = DAT_00a43c84;
    DAT_00a43c78 = (undefined **)
                   thunk_FUN_015692c0(DAT_00a43c78,DAT_00a43c7c,DAT_00a43c80,0,DAT_00a43c84,
                                      DAT_00a43c88,_DAT_00a43c8c,DAT_00a43c90,DAT_00a43c94);
    goto LAB_004974d5;
  case 0xe:
    ExceptionList = &pvStack_c;
    FUN_00464080(1);
    uVar19 = FUN_004839a0(DAT_00a43c78,2);
    if (-1 < (int)uVar19) {
      uVar18 = FUN_00493160(DAT_00a43c78);
      uVar19 = CONCAT31((int3)((uint)uVar18 >> 8),*(char *)(in_ECX + 0xc6));
      if (*(char *)(in_ECX + 0xc6) != '\0') {
        uVar19 = thunk_FUN_0156e810(DAT_00a43c78,0xb);
        ExceptionList = pvStack_c;
        return uVar19 & 0xffffff00;
      }
    }
    goto LAB_00498c9d;
  case 0xf:
    ExceptionList = &pvStack_c;
    FUN_00464080(1);
    ppuStack_1c8 = (undefined **)((uint)ppuStack_1c8._1_3_ << 8);
    iVar17 = FUN_004839a0(DAT_00a43c78,2);
    if (-1 < iVar17) {
LAB_00497580:
      ppuStack_1c8 = (undefined **)CONCAT31(ppuStack_1c8._1_3_,1);
    }
    goto LAB_00497585;
  case 0x10:
    ExceptionList = &pvStack_c;
    FUN_00464080(8);
    uVar19 = FUN_00493360(DAT_00a43c78,DAT_00a43c7c,DAT_00a43c80,DAT_00a43c84,DAT_00a43c88,
                          _DAT_00a43c8c,DAT_00a43c90,DAT_00a43c94);
    uVar19 = uVar19 & 0xffffff00;
    break;
  case 0x11:
    ExceptionList = &pvStack_c;
    FUN_00464080(5);
    uVar19 = thunk_FUN_01562220(DAT_00a43c78,DAT_00a43c7c,DAT_00a43c80,DAT_00a43c84,DAT_00a43c88);
    uVar19 = uVar19 & 0xffffff00;
    break;
  case 0x12:
    ExceptionList = &pvStack_c;
    FUN_00464080(3);
    ppuVar21 = DAT_00a43c80;
    uVar18 = FUN_00404910(DAT_00a43c7c);
    uVar19 = thunk_FUN_0156f000(DAT_00a43c78,uVar18,ppuVar21);
    uVar19 = uVar19 & 0xffffff00;
    break;
  case 0x13:
    ExceptionList = &pvStack_c;
    FUN_00464080(2);
    uVar18 = FUN_00404910(DAT_00a43c7c);
    ppuStack_1c8 = (undefined **)0x0;
    cVar6 = thunk_FUN_0156c000(DAT_00a43c78,uVar18);
    if (cVar6 != '\0') {
      ppuStack_1c8 = (undefined **)CONCAT31(uVar3,1);
    }
    uVar19 = FUN_004859d0(ppuStack_1c8);
    uVar19 = uVar19 & 0xffffff00;
    break;
  default:
    uVar19 = CONCAT31(uVar20,0xff);
    break;
  case 0x15:
    ppuStack_1c8 = (undefined **)((uint)ppuStack_1c8._1_3_ << 8);
    ExceptionList = &pvStack_c;
    ppvVar4 = &pvStack_c;
    if (DAT_00b5f84c == 2) {
LAB_004976b0:
      ExceptionList = ppvVar4;
      ppuStack_1c8 = (undefined **)CONCAT31(ppuStack_1c8._1_3_,1);
    }
    goto LAB_004976b5;
  case 0x16:
    ExceptionList = &pvStack_c;
    FUN_00464080(4);
    ppuVar25 = DAT_00a43c84;
    ppuVar24 = DAT_00a43c80;
    ppuVar21 = DAT_00a43c7c;
    iVar17 = FUN_0061a5a0(0x28);
    uStack_4 = 7;
    if (iVar17 == 0) {
      uVar18 = 0;
    }
    else {
      ppuStack_148 = ppuVar21;
      ppuStack_144 = ppuVar24;
      ppuStack_140 = ppuVar25;
      uVar18 = FUN_0066b910(&ppuStack_148,0x3f000000,0x3e4ccccd);
    }
    uStack_4 = 0xffffffff;
    uVar19 = FUN_00465c20(DAT_00a43c78,uVar18,param_1);
    uVar19 = uVar19 & 0xffffff00;
    break;
  case 0x17:
    ExceptionList = &pvStack_c;
    FUN_00464080(3);
    uVar18 = 0;
    if (-1 < (int)DAT_00a43c7c) {
      uVar18 = FUN_004048e0(DAT_00a43c7c);
    }
    ppuVar21 = DAT_00a43c80;
    iVar17 = FUN_0061a5a0(0x2c);
    puStack_8 = (undefined1 *)0x8;
    if (iVar17 != 0) {
      uVar18 = FUN_006433e0(uVar18,&DAT_00c18d50,ppuVar21,2,0xffffffff,0xbf800000,0);
      goto LAB_00496e9f;
    }
    goto LAB_00496e9d;
  case 0x18:
    ExceptionList = &pvStack_c;
    FUN_00464080(7);
    ppuStack_19c = DAT_00a43c78;
    ppuStack_198 = DAT_00a43c7c;
    ppuStack_194 = DAT_00a43c80;
    ppuStack_158 = DAT_00a43c84;
    ppuStack_154 = DAT_00a43c88;
    ppuStack_150 = (undefined **)_DAT_00a43c8c;
    uVar19 = FUN_0073af00(&ppuStack_19c,&ppuStack_158,DAT_00a43c90);
    uVar19 = uVar19 & 0xffffff00;
    break;
  case 0x19:
    ExceptionList = &pvStack_c;
    FUN_00464080(0xb);
    ppuStack_198 = DAT_00a43c78;
    ppuStack_194 = DAT_00a43c7c;
    ppuStack_154 = DAT_00a43c84;
    ppuStack_150 = DAT_00a43c88;
    ppuStack_190 = DAT_00a43c80;
    uStack_14c = _DAT_00a43c8c;
    uVar5 = FUN_0056a490(&ppuStack_198,&ppuStack_154,DAT_00a43c90 != 0.0,DAT_00a43c94 != 0.0,
                         DAT_00a43c98 != 0,DAT_00a43c9c != 0,DAT_00a43ca0 != 0,0,0);
    ppuStack_1c8 = (undefined **)CONCAT31(ppuStack_1c8._1_3_,uVar5);
    uVar19 = FUN_004859d0(ppuStack_1c8);
    uVar19 = uVar19 & 0xffffff00;
    break;
  case 0x1a:
    ExceptionList = &pvStack_c;
    FUN_00464080(1);
    FUN_004048e0(DAT_00a43c78);
    fVar23 = (float10)FUN_006a6010();
    DAT_00a43c78 = (undefined **)(float)fVar23;
    uVar19 = FUN_00464370(1);
    uVar19 = uVar19 & 0xffffff00;
    break;
  case 0x1b:
    ExceptionList = &pvStack_c;
    FUN_00464080(3);
    ppuVar21 = DAT_00a43c80;
    uVar18 = FUN_004048e0(DAT_00a43c7c);
    uVar19 = thunk_FUN_0156f000(DAT_00a43c78,uVar18,ppuVar21);
    uVar19 = uVar19 & 0xffffff00;
    break;
  case 0x1c:
    ExceptionList = &pvStack_c;
    FUN_00464080(2);
    uVar18 = FUN_004048e0(DAT_00a43c7c);
    ppuStack_1c8 = (undefined **)((uint)ppuStack_1c8._1_3_ << 8);
    cVar6 = thunk_FUN_0156c000(DAT_00a43c78,uVar18);
    ppvVar4 = ExceptionList;
    if (cVar6 != '\0') goto LAB_004976b0;
LAB_004976b5:
    uVar19 = FUN_004859d0(ppuStack_1c8);
    uVar19 = uVar19 & 0xffffff00;
    break;
  case 0x1d:
    ExceptionList = &pvStack_c;
    FUN_00464080(9);
    uVar18 = FUN_00464250();
    FUN_004839a0(uVar18,2);
    uVar18 = FUN_004048e0(DAT_00a43c78);
    ppuStack_19c = DAT_00a43c84;
    ppuStack_1a0 = DAT_00a43c88;
    DAT_00a43c78 = (undefined **)
                   thunk_FUN_015692c0(DAT_00a43c7c,DAT_00a43c80,DAT_00a43c84,uVar18,DAT_00a43c88,
                                      _DAT_00a43c8c,DAT_00a43c90,DAT_00a43c94,DAT_00a43c98);
LAB_004974d5:
    if (*(char *)(in_ECX + 0xc6) == '\0') {
      uVar19 = switchD_004983d5::caseD_3(unaff_ESI);
      return uVar19;
    }
    uVar18 = 0xb;
LAB_004974ea:
    thunk_FUN_01565d40(DAT_00a43c78,uVar18);
    uVar19 = FUN_00464370(1);
    uVar19 = uVar19 & 0xffffff00;
    break;
  case 0x1e:
    ExceptionList = &pvStack_c;
    FUN_00464080(0xb);
    ppuStack_1a0 = (undefined **)DAT_00a43c90;
    uStack_1a4 = _DAT_00a43c8c;
    if ((int)DAT_00a43c94 < 0) {
      uVar18 = 0;
    }
    else {
      uVar18 = FUN_00404910(DAT_00a43c94);
    }
    iVar16 = DAT_00a43ca0;
    iVar14 = DAT_00a43c9c;
    iVar17 = DAT_00a43c98;
    ppuVar25 = DAT_00a43c84;
    ppuVar24 = DAT_00a43c80;
    ppuVar21 = DAT_00a43c7c;
    ppuStack_190 = (undefined **)FUN_0061a5a0(0x38);
    puStack_8 = (undefined1 *)0x9;
    if (ppuStack_190 != (undefined **)0x0) {
      ppuStack_140 = ppuVar21;
      ppuStack_13c = ppuVar24;
      ppuStack_138 = ppuVar25;
      uVar18 = FUN_00668790(DAT_00a43c88,&ppuStack_140,uVar18,iVar17,iVar14,iVar16,uStack_1a4,
                            ppuStack_1a0);
      goto LAB_00496e9f;
    }
    goto LAB_00496e9d;
  case 0x1f:
    ExceptionList = &pvStack_c;
    FUN_00464080(4);
    ppuStack_19c = DAT_00a43c78;
    ppuStack_198 = DAT_00a43c7c;
    ppuStack_194 = DAT_00a43c80;
    FUN_005397f0(&ppuStack_19c,DAT_00a43c84);
    goto LAB_00498c8f;
  case 0x20:
    ExceptionList = &pvStack_c;
    FUN_00464080(1);
    FUN_004839a0(DAT_00a43c78,2);
    uVar18 = FUN_00464250();
    FUN_00582870(uVar18);
    ppuVar21 = (undefined **)FUN_005839a0(6,DAT_00a43c78,0,3,in_ECX + 8);
    FUN_00583cc0(ppuVar21,3);
    DAT_00a43c78 = ppuVar21;
    uVar19 = FUN_00464370(1);
    uVar19 = uVar19 & 0xffffff00;
    break;
  case 0x21:
    ExceptionList = &pvStack_c;
    FUN_00464080(1);
    uVar18 = FUN_004048e0(DAT_00a43c78);
    uVar19 = FUN_0045a4a0(uVar18);
    uVar19 = uVar19 & 0xffffff00;
    break;
  case 0x23:
    ExceptionList = &pvStack_c;
    FUN_00464080(4);
    ppuVar21 = DAT_00a43c78;
    uVar18 = 0;
    if (DAT_00a43c7c != (undefined **)0xffffffff) {
      uVar18 = FUN_004048e0(DAT_00a43c7c);
    }
    ppuVar25 = DAT_00a43c84;
    ppuVar24 = DAT_00a43c80;
    iStack_18c = FUN_0061a5a0(0x68);
    uStack_4 = 10;
    if (iStack_18c == 0) {
      uVar18 = 0;
    }
    else {
      uVar18 = FUN_0063d6f0(uVar18,ppuVar24,ppuVar25);
    }
    uStack_4 = 0xffffffff;
    uVar19 = FUN_00465c20(ppuVar21,uVar18,param_1);
    uVar19 = uVar19 & 0xffffff00;
    break;
  case 0x24:
    ExceptionList = &pvStack_c;
    FUN_00464080(1);
    DAT_00b72958 = DAT_00a43c78 != (undefined **)0x0;
    uVar19 = (uint)DAT_00a43c78 & 0xffffff00;
    break;
  case 0x25:
    ExceptionList = &pvStack_c;
    FUN_00464080(1);
    uVar18 = FUN_00404910(DAT_00a43c78);
    iVar17 = FUN_005f7e80(uVar18);
    uVar19 = 0;
    if ((iVar17 != 0) && (uVar19 = FUN_005f69c0(uVar18), (char)uVar19 == '\0')) {
      FUN_005fb210(uVar18);
      uVar19 = FUN_005fc7e0();
      ExceptionList = pvStack_c;
      return uVar19 & 0xffffff00;
    }
    goto LAB_00498c9d;
  case 0x26:
    ExceptionList = &pvStack_c;
    FUN_00464080(7);
    ppuVar21 = DAT_00a43c88;
    uVar19 = _DAT_00a43c8c;
    fVar27 = DAT_00a43c90;
    uVar18 = FUN_00465040(DAT_00a43c84);
    uVar28 = FUN_00465040(DAT_00a43c80);
    uVar29 = FUN_00465040(DAT_00a43c7c);
    uVar19 = thunk_FUN_01565770(DAT_00a43c78,uVar29,uVar28,uVar18,ppuVar21,uVar19,fVar27);
    uVar19 = uVar19 & 0xffffff00;
    break;
  case 0x2b:
    ExceptionList = &pvStack_c;
    uVar19 = FUN_00464080(1);
    uVar19 = uVar19 & 0xffffff00;
    break;
  case 0x2c:
    ExceptionList = &pvStack_c;
    FUN_00464080(1);
    DAT_008a5b28 = DAT_00a43c78 != (undefined **)0x0;
    uVar19 = (uint)DAT_00a43c78 & 0xffffff00;
    break;
  case 0x2d:
    ExceptionList = &pvStack_c;
    pcVar12 = (char *)FUN_00464790(2);
    FUN_00463d50(acStack_120,0x10);
    pcVar12 = _strncpy(pcVar12,acStack_120,0x10);
    uVar19 = (uint)pcVar12 & 0xffffff00;
    break;
  case 0x2e:
    ExceptionList = &pvStack_c;
    pcVar12 = (char *)FUN_00464790(1);
    FUN_00463d50(acStack_120,0x10);
    pcVar12 = _strncpy(pcVar12,acStack_120,0x10);
    uVar19 = (uint)pcVar12 & 0xffffff00;
    break;
  case 0x31:
    ExceptionList = &pvStack_c;
    FUN_00464080(8);
    uVar18 = FUN_00464250();
    FUN_004839a0(uVar18,3);
    ppuStack_19c = DAT_00a43c84;
    ppuStack_1a0 = DAT_00a43c88;
    DAT_00a43c78 = (undefined **)
                   FUN_004935a0(DAT_00a43c7c,DAT_00a43c80,DAT_00a43c84,DAT_00a43c88,_DAT_00a43c8c,
                                DAT_00a43c90,DAT_00a43c94,DAT_00a43c78);
    if (*(char *)(in_ECX + 0xc6) == '\0') {
      uVar19 = switchD_004983d5::caseD_3(unaff_ESI);
      return uVar19;
    }
    uVar18 = 0xc;
    goto LAB_004974ea;
  case 0x32:
    ExceptionList = &pvStack_c;
    FUN_00464080(1);
    uVar19 = FUN_004839a0(DAT_00a43c78,3);
    if (-1 < (int)uVar19) {
      uVar18 = thunk_FUN_0156b9f0(DAT_00a43c78);
      uVar19 = CONCAT31((int3)((uint)uVar18 >> 8),*(char *)(in_ECX + 0xc6));
      if (*(char *)(in_ECX + 0xc6) != '\0') {
        uVar19 = thunk_FUN_0156e810(DAT_00a43c78,0xc);
        ExceptionList = pvStack_c;
        return uVar19 & 0xffffff00;
      }
    }
    goto LAB_00498c9d;
  case 0x33:
    ExceptionList = &pvStack_c;
    FUN_00464080(1);
    if (DAT_00a43c78 == (undefined **)0x0) {
      uVar19 = FUN_006f5db0(1);
      uVar19 = uVar19 & 0xffffff00;
    }
    else {
      uVar19 = FUN_006f5db0(0);
      uVar19 = uVar19 & 0xffffff00;
    }
    break;
  case 0x34:
    ExceptionList = &pvStack_c;
    FUN_00464080(5);
    FUN_006f7550(DAT_00a43c7c,DAT_00a43c80,DAT_00a43c84,DAT_00a43c88 != (undefined **)0x0,
                 DAT_00a43c78,&iStack_18c,0,0xffffffff,0xffffffff,1);
    thunk_FUN_015667f0(iStack_18c);
    goto LAB_00498c8f;
  case 0x35:
    ExceptionList = &pvStack_c;
    uVar19 = FUN_006f6a20();
    uVar19 = uVar19 & 0xffffff00;
    break;
  case 0x36:
    ExceptionList = &pvStack_c;
    uVar19 = FUN_006f6b60();
    uVar19 = uVar19 & 0xffffff00;
    break;
  case 0x37:
    ExceptionList = &pvStack_c;
    uVar19 = FUN_006f6aa0();
    uVar19 = uVar19 & 0xffffff00;
    break;
  case 0x38:
    ExceptionList = &pvStack_c;
    FUN_00464080(2);
    uStack_188 = FUN_004048e0(DAT_00a43c78);
    uVar19 = FUN_006f5e20(uStack_188,DAT_00a43c7c);
    uVar19 = uVar19 & 0xffffff00;
    break;
  case 0x39:
    ExceptionList = &pvStack_c;
    FUN_00464080(2);
    uStack_188 = FUN_004048e0(DAT_00a43c78);
    uVar19 = FUN_006f5e50(uStack_188,DAT_00a43c7c);
    uVar19 = uVar19 & 0xffffff00;
    break;
  case 0x3a:
    ExceptionList = &pvStack_c;
    FUN_00464080(1);
    iStack_18c = FUN_004048e0(DAT_00a43c78);
    uVar18 = FUN_006f5e70(iStack_18c);
    thunk_FUN_015667f0(uVar18);
    goto LAB_00498c8f;
  case 0x3b:
    ExceptionList = &pvStack_c;
    FUN_00464080(1);
    uVar19 = FUN_006094a0(DAT_00a43c78);
    uVar19 = uVar19 & 0xffffff00;
    break;
  case 0x3c:
    ExceptionList = &pvStack_c;
    FUN_00464080(1);
    uVar19 = FUN_0050c260();
    uVar19 = uVar19 & 0xffffff00;
    break;
  case 0x3d:
    ExceptionList = &pvStack_c;
    FUN_00464080(6);
    ppuVar21 = DAT_00a43c78;
    ppuStack_1c0 = (undefined **)0x0;
    if (-1 < (int)DAT_00a43c7c) {
      ppuStack_1c0 = (undefined **)FUN_004048e0(DAT_00a43c7c);
    }
    uVar18 = 0;
    if (-1 < (int)DAT_00a43c80) {
      uVar18 = FUN_004048e0(DAT_00a43c80);
    }
    uVar19 = _DAT_00a43c8c;
    ppuVar25 = DAT_00a43c88;
    ppuVar24 = DAT_00a43c84;
    iStack_18c = FUN_0061a5a0(0x2c);
    uStack_4 = 0xb;
    if (iStack_18c == 0) {
      uVar18 = 0;
    }
    else {
      uVar18 = FUN_0063cc30(ppuStack_1c0,uVar18,ppuVar24,uVar19,ppuVar25);
    }
    uStack_4 = 0xffffffff;
    uVar19 = FUN_00465c20(ppuVar21,uVar18,param_1);
    uVar19 = uVar19 & 0xffffff00;
    break;
  case 0x3e:
    ExceptionList = &pvStack_c;
    FUN_00464080(4);
    ppuVar21 = DAT_00a43c78;
    uVar18 = FUN_00465040(DAT_00a43c7c);
    ppuVar25 = DAT_00a43c84;
    ppuVar24 = DAT_00a43c80;
    iStack_18c = FUN_0061a5a0(0x4c);
    uStack_4 = 0xc;
    if (iStack_18c == 0) {
      uVar18 = 0;
    }
    else {
      uVar18 = thunk_FUN_0156e100(uVar18,ppuVar24,1000,ppuVar25,0x40000000,0x40000000,1,1);
    }
    uStack_4 = 0xffffffff;
    uVar19 = FUN_00465c20(ppuVar21,uVar18,param_1);
    uVar19 = uVar19 & 0xffffff00;
    break;
  case 0x3f:
    ExceptionList = &pvStack_c;
    FUN_00464080(2);
    ppuVar21 = DAT_00a43c78;
    if (DAT_00a43c7c == (undefined **)0x0) {
      iStack_18c = FUN_0061a5a0(0x20);
      uStack_4 = 0xe;
      if (iStack_18c == 0) goto LAB_004982d1;
      uVar18 = FUN_0061a8b0(0,0x39,0x40800000,0);
    }
    else {
      iStack_18c = FUN_0061a5a0(0x20);
      uStack_4 = 0xd;
      if (iStack_18c == 0) {
LAB_004982d1:
        uVar18 = 0;
      }
      else {
        uVar18 = FUN_0061a8b0(0,0x3b,0x40800000,0);
      }
    }
    uStack_4 = 0xffffffff;
    uVar19 = FUN_00465c20(ppuVar21,uVar18,param_1);
    uVar19 = uVar19 & 0xffffff00;
    break;
  case 0x40:
    ExceptionList = &pvStack_c;
    FUN_00464080(2);
    uVar18 = FUN_00404910(DAT_00a43c7c);
    ppuStack_190 = (undefined **)FUN_0061a5a0(0x24);
    puStack_8 = (undefined1 *)0xf;
    if (ppuStack_190 != (undefined **)0x0) {
      uVar18 = FUN_0068b990(uVar18);
      goto LAB_00496e9f;
    }
LAB_00496e9d:
    uVar18 = 0;
LAB_00496e9f:
    uVar19 = FUN_00409b0d(uVar18,param_1);
    return uVar19;
  case 0x41:
    ExceptionList = &pvStack_c;
    FUN_00464080(2);
    iVar17 = FUN_004048e0(DAT_00a43c78);
    DAT_00a43c78 = (undefined **)
                   (int)*(short *)((&DAT_00a9b0c8)[*(short *)(iVar17 + 0x22)] + 0x2d6 +
                                  (int)DAT_00a43c7c * 2);
    uVar19 = FUN_00464370(1);
    uVar19 = uVar19 & 0xffffff00;
    break;
  case 0x42:
    ExceptionList = &pvStack_c;
    FUN_00464080(1);
    ppuVar21 = DAT_00a43c78;
    if ((int)DAT_00a43c78 < 0) {
      ppuVar21 = (undefined **)(&DAT_00a44b88)[(int)DAT_00a43c78 * -7];
    }
    uVar9 = *(ushort *)((&DAT_00a9b0c8)[(int)ppuVar21] + 0x12) >> 10 & 0x1f;
    if ((*(ushort *)((&DAT_00a9b0c8)[(int)ppuVar21] + 0x12) & 0x100) == 0) {
      switch(uVar9) {
      case 0:
        DAT_00a43c78 = (undefined **)0x0;
        uVar19 = FUN_00464370(1);
        ExceptionList = pvStack_c;
        return uVar19 & 0xffffff00;
      case 1:
      case 2:
        DAT_00a43c78 = (undefined **)0x1;
        uVar19 = FUN_00464370(1);
        ExceptionList = pvStack_c;
        return uVar19 & 0xffffff00;
      case 3:
      case 4:
      case 5:
      case 7:
      case 0xd:
        goto code_r0x00498c94;
      case 6:
        DAT_00a43c78 = (undefined **)0x2;
        uVar19 = FUN_00464370(1);
        ExceptionList = pvStack_c;
        return uVar19 & 0xffffff00;
      case 8:
      case 9:
        DAT_00a43c78 = (undefined **)0x3;
        uVar19 = FUN_00464370(1);
        ExceptionList = pvStack_c;
        return uVar19 & 0xffffff00;
      case 10:
        DAT_00a43c78 = (undefined **)0x4;
        uVar19 = FUN_00464370(1);
        ExceptionList = pvStack_c;
        return uVar19 & 0xffffff00;
      case 0xb:
        DAT_00a43c78 = (undefined **)0x5;
        uVar19 = FUN_00464370(1);
        ExceptionList = pvStack_c;
        return uVar19 & 0xffffff00;
      case 0xc:
        DAT_00a43c78 = (undefined **)0x6;
        uVar19 = FUN_00464370(1);
        ExceptionList = pvStack_c;
        return uVar19 & 0xffffff00;
      case 0xe:
        DAT_00a43c78 = (undefined **)0x7;
        uVar19 = FUN_00464370(1);
        ExceptionList = pvStack_c;
        return uVar19 & 0xffffff00;
      case 0xf:
        DAT_00a43c78 = (undefined **)0x8;
        uVar19 = FUN_00464370(1);
        ExceptionList = pvStack_c;
        return uVar19 & 0xffffff00;
      case 0x10:
        DAT_00a43c78 = (undefined **)0x9;
        uVar19 = FUN_00464370(1);
        ExceptionList = pvStack_c;
        return uVar19 & 0xffffff00;
      case 0x11:
        DAT_00a43c78 = (undefined **)0xa;
        uVar19 = FUN_00464370(1);
        ExceptionList = pvStack_c;
        return uVar19 & 0xffffff00;
      default:
        uVar19 = switchD_004983d5::caseD_3(unaff_ESI);
        return uVar19;
      }
    }
    switch(uVar9) {
    case 1:
      DAT_00a43c78 = (undefined **)0xb;
      uVar19 = FUN_00464370(1);
      uVar19 = uVar19 & 0xffffff00;
      break;
    case 2:
      DAT_00a43c78 = (undefined **)0xc;
      uVar19 = FUN_00464370(1);
      uVar19 = uVar19 & 0xffffff00;
      break;
    case 3:
    case 4:
    case 5:
    case 6:
    case 7:
    case 8:
    case 9:
    case 10:
    case 0xb:
    case 0xe:
    case 0xf:
    case 0x10:
    case 0x11:
    case 0x12:
code_r0x00498c94:
      uVar19 = FUN_00464370(1);
      goto LAB_00498c9d;
    case 0xc:
      DAT_00a43c78 = (undefined **)0xe;
      uVar19 = FUN_00464370(1);
      uVar19 = uVar19 & 0xffffff00;
      break;
    case 0xd:
      DAT_00a43c78 = (undefined **)0xf;
      uVar19 = FUN_00464370(1);
      uVar19 = uVar19 & 0xffffff00;
      break;
    case 0x13:
      DAT_00a43c78 = (undefined **)0xd;
      uVar19 = FUN_00464370(1);
      uVar19 = uVar19 & 0xffffff00;
      break;
    case 0x14:
    case 0x15:
    case 0x16:
      DAT_00a43c78 = (undefined **)0x10;
      uVar19 = FUN_00464370(1);
      uVar19 = uVar19 & 0xffffff00;
      break;
    default:
      uVar19 = switchD_004983d5::caseD_3(unaff_ESI);
      return uVar19;
    }
    break;
  case 0x43:
    ExceptionList = &pvStack_c;
    FUN_00464080(2);
    FUN_004048e0(DAT_00a43c78);
    ppuVar21 = DAT_00a43c7c;
    if ((int)DAT_00a43c7c < 0) {
      ppuVar21 = (undefined **)(&DAT_00a44b88)[(int)DAT_00a43c7c * -7];
    }
    FUN_006e3290(ppuVar21);
    goto LAB_00498c8f;
  case 0x44:
    ExceptionList = &pvStack_c;
    FUN_00464080(2);
    FUN_004048e0(DAT_00a43c78);
    ppuVar21 = DAT_00a43c7c;
    if ((int)DAT_00a43c7c < 0) {
      ppuVar21 = (undefined **)(&DAT_00a44b88)[(int)DAT_00a43c7c * -7];
    }
    uVar19 = FUN_006df930(ppuVar21);
    uVar19 = uVar19 & 0xffffff00;
    break;
  case 0x45:
    ExceptionList = &pvStack_c;
    FUN_00464080(1);
    ppuVar21 = DAT_00a43c78;
    if ((int)DAT_00a43c78 < 0) {
      ppuVar21 = (undefined **)(&DAT_00a44b88)[(int)DAT_00a43c78 * -7];
    }
    uVar19 = thunk_FUN_0156c970(ppuVar21,0xc);
    uVar19 = uVar19 & 0xffffff00;
    break;
  case 0x46:
    ExceptionList = &pvStack_c;
    FUN_00464080(1);
    ppuVar21 = DAT_00a43c78;
    if ((int)DAT_00a43c78 < 0) {
      ppuVar21 = (undefined **)(&DAT_00a44b88)[(int)DAT_00a43c78 * -7];
    }
    ppuStack_1c8 = (undefined **)((uint)ppuStack_1c8._1_3_ << 8);
    cVar6 = thunk_FUN_0156a100(ppuVar21);
    if (cVar6 != '\0') goto LAB_00497580;
LAB_00497585:
    uVar19 = FUN_004859d0(ppuStack_1c8);
    uVar19 = uVar19 & 0xffffff00;
    break;
  case 0x47:
    ExceptionList = &pvStack_c;
    FUN_00464080(1);
    ppuVar21 = DAT_00a43c78;
    if ((int)DAT_00a43c78 < 0) {
      ppuVar21 = (undefined **)(&DAT_00a44b88)[(int)DAT_00a43c78 * -7];
    }
    FUN_00409c90(ppuVar21);
    sVar10 = FUN_004c74d0(ppuVar21);
    uVar19 = (uint)sVar10;
    if (uVar19 != 0xffffffff) {
      uVar19 = FUN_00409c90(uVar19);
      ExceptionList = pvStack_c;
      return uVar19 & 0xffffff00;
    }
LAB_00498c9d:
    uVar19 = uVar19 & 0xffffff00;
    break;
  case 0x48:
    ExceptionList = &pvStack_c;
    FUN_00464080(1);
    FUN_004048e0(DAT_00a43c78);
    FUN_004c86b0();
    goto LAB_00498c8f;
  case 0x49:
    ExceptionList = &pvStack_c;
    FUN_00464080(2);
    ppuVar21 = DAT_00a43c7c;
    FUN_004048e0(DAT_00a43c78);
    uVar19 = FUN_006d0c00(ppuVar21);
    uVar19 = uVar19 & 0xffffff00;
    break;
  case 0x4a:
    ExceptionList = &pvStack_c;
    FUN_00464080(2);
    uVar18 = FUN_00404910(DAT_00a43c78);
    iVar17 = FUN_004839a0(DAT_00a43c7c,8);
    ppuStack_1c8 = (undefined **)((uint)ppuStack_1c8._1_3_ << 8);
    if (((-1 < iVar17) && (iVar17 < 8)) && ((&DAT_00c098e0)[iVar17] != '\0')) {
      cVar6 = FUN_005f6a10(uVar18);
LAB_004987e5:
      if (cVar6 != '\0') {
        ppuStack_1c8 = (undefined **)CONCAT31(ppuStack_1c8._1_3_,1);
      }
    }
    goto LAB_004987ee;
  case 0x4b:
    ExceptionList = &pvStack_c;
    FUN_00464080(2);
    uVar18 = FUN_00404910(DAT_00a43c78);
    iVar17 = FUN_004839a0(DAT_00a43c7c,8);
    ppuStack_1c8 = (undefined **)((uint)ppuStack_1c8._1_3_ << 8);
    if ((-1 < iVar17) && (iVar17 < 8)) {
      cVar6 = FUN_005f69c0(uVar18);
      goto LAB_004987e5;
    }
LAB_004987ee:
    uVar19 = FUN_004859d0(ppuStack_1c8);
    uVar19 = uVar19 & 0xffffff00;
    break;
  case 0x4c:
    ExceptionList = &pvStack_c;
    FUN_00464080(2);
    uVar19 = FUN_004839a0(DAT_00a43c78,8);
    if ((-1 < (int)uVar19) && ((int)uVar19 < 8)) {
      uVar19 = uVar19 * 0x2d4;
      *(undefined ***)(&DAT_00c0994c + uVar19) = DAT_00a43c7c;
    }
    uVar19 = uVar19 & 0xffffff00;
    break;
  case 0x4d:
    ExceptionList = &pvStack_c;
    uVar19 = FUN_00464080(1);
    DAT_008a5e4a = 1;
    _DAT_008a5e4c = DAT_00a43c78;
    uVar19 = uVar19 & 0xffffff00;
    break;
  case 0x4e:
    DAT_008a5e4a = 0;
    uVar19 = (uint)uVar20 << 8;
    break;
  case 0x4f:
    ExceptionList = &pvStack_c;
    FUN_00464080(1);
    DAT_0096a8b2 = DAT_00a43c78 == (undefined **)0x0;
    uVar19 = (uint)DAT_00a43c78 & 0xffffff00;
    break;
  case 0x51:
    ExceptionList = &pvStack_c;
    FUN_00464080(1);
    iVar17 = FUN_004839a0(DAT_00a43c78,5);
    ppuVar21 = (undefined **)0x0;
    if ((iVar17 < 0) || (0x3b < iVar17)) {
      DAT_00a43c7c = (undefined **)0x0;
      DAT_00a43c80 = (undefined **)0x0;
    }
    else {
      pfVar15 = (float *)FUN_005397e0(iVar17);
      ppuVar21 = (undefined **)*pfVar15;
      DAT_00a43c7c = (undefined **)pfVar15[1];
      DAT_00a43c80 = (undefined **)pfVar15[2];
      ppuStack_198 = ppuVar21;
      ppuStack_194 = DAT_00a43c7c;
      ppuStack_190 = DAT_00a43c80;
    }
    DAT_00a43c78 = ppuVar21;
    uVar19 = FUN_00464370(3);
    uVar19 = uVar19 & 0xffffff00;
    break;
  case 0x54:
    ExceptionList = &pvStack_c;
    FUN_00464080(4);
    ppuVar24 = DAT_00a43c7c;
    ppuVar21 = DAT_00a43c78;
    fVar23 = (float10)(float)DAT_00a43c80;
    if (fVar23 < (float10)-100.0 != (fVar23 == (float10)-100.0)) {
      fVar23 = (float10)FUN_00569660(DAT_00a43c78,DAT_00a43c7c);
    }
    puVar13 = (undefined4 *)
              FUN_0044f8c0(auStack_124,ppuVar21,ppuVar24,(float)fVar23,0,0x497423fe,0,1,
                           (int)DAT_00a43c84 + -1,0,0,0);
    uVar18 = *puVar13;
    FUN_004505e0(&ppuStack_184,uVar18,(int)&uStack_1a4 + 3);
    if (uStack_1a4._3_1_ == '\0') {
      DAT_00a43c78 = (undefined **)0x0;
      DAT_00a43c7c = (undefined **)0x0;
      DAT_00a43c80 = (undefined **)0x0;
      DAT_00a43c84 = (undefined **)0x0;
    }
    else {
      DAT_00a43c80 = ppuStack_17c;
      DAT_00a43c78 = ppuStack_184;
      DAT_00a43c7c = ppuStack_180;
      fVar23 = (float10)FUN_00450320(uVar18);
      DAT_00a43c84 = (undefined **)(float)fVar23;
    }
    FUN_00464370(4);
    uVar19 = FUN_004859d0(uStack_1a4._3_1_ != '\0');
    uVar19 = uVar19 & 0xffffff00;
    break;
  case 0x56:
    ExceptionList = &pvStack_c;
    FUN_00464080(1);
    DAT_0096a8b3 = DAT_00a43c78 != (undefined **)0x0;
    uVar19 = (uint)DAT_00a43c78 & 0xffffff00;
    break;
  case 0x58:
    ExceptionList = &pvStack_c;
    FUN_00464080(1);
    ppuStack_1c8 = (undefined **)0x0;
    cVar6 = thunk_FUN_0156a310(DAT_00a43c78);
    if (cVar6 != '\0') {
      ppuStack_1c8 = (undefined **)CONCAT31(uVar3,1);
    }
    uVar19 = FUN_004859d0(ppuStack_1c8);
    uVar19 = uVar19 & 0xffffff00;
    break;
  case 0x59:
    ExceptionList = &pvStack_c;
    FUN_00464080(2);
    ppuVar21 = DAT_00a43c7c;
    uVar18 = FUN_004048e0(DAT_00a43c78);
    uVar19 = FUN_00459660(uVar18,ppuVar21);
    uVar19 = uVar19 & 0xffffff00;
    break;
  case 0x5b:
    ExceptionList = &pvStack_c;
    FUN_00464080(2);
    iVar17 = DAT_00b74490;
    iVar14 = FUN_00404910(DAT_00a43c78);
    if (*(int *)(iVar14 + 0x14) == 0) {
      pfVar15 = (float *)(iVar14 + 4);
    }
    else {
      pfVar15 = (float *)(*(int *)(iVar14 + 0x14) + 0x30);
    }
    fVar27 = *pfVar15;
    fVar26 = pfVar15[1];
    iVar17 = *(int *)(iVar17 + 8);
    fVar2 = (float)DAT_00a43c7c * (float)DAT_00a43c7c;
    fVar1 = pfVar15[2];
    cVar6 = '\0';
    ppuStack_1c8 = (undefined **)0x0;
    if (iVar17 != 0) {
      do {
        iVar17 = iVar17 + -1;
        if (cVar6 != '\0') break;
        iVar16 = thunk_FUN_01566860(iVar17);
        if ((iVar16 != 0) && (iVar16 != iVar14)) {
          if (*(int *)(iVar16 + 0x14) == 0) {
            pfVar15 = (float *)(iVar16 + 4);
          }
          else {
            pfVar15 = (float *)(*(int *)(iVar16 + 0x14) + 0x30);
          }
          ppuStack_198 = (undefined **)*pfVar15;
          ppuStack_184 = (undefined **)((float)ppuStack_198 - fVar27);
          ppuStack_194 = (undefined **)pfVar15[1];
          ppuStack_190 = (undefined **)pfVar15[2];
          ppuStack_180 = (undefined **)((float)ppuStack_194 - fVar26);
          ppuStack_17c = (undefined **)((float)ppuStack_190 - fVar1);
          ppuStack_174 = ppuStack_184;
          ppuStack_170 = ppuStack_180;
          ppuStack_16c = ppuStack_17c;
          fVar23 = (float10)FUN_00406da0();
          if (fVar23 < (float10)fVar2) {
            cVar6 = '\x01';
          }
        }
      } while (iVar17 != 0);
      ppuStack_1c8 = (undefined **)CONCAT31(uVar3,cVar6);
    }
    uVar19 = FUN_004859d0(ppuStack_1c8);
    uVar19 = uVar19 & 0xffffff00;
    break;
  case 0x5d:
    *(undefined4 *)(in_ECX + 0xd8) = 0;
    uVar19 = (uint)uVar20 << 8;
    break;
  case 0x5e:
    ExceptionList = &pvStack_c;
    FUN_00464080(4);
    ppuStack_1c8 = DAT_00a43c78;
    ppuStack_1c0 = DAT_00a43c84;
    ppuStack_170 = DAT_00a43c80;
    if ((float)DAT_00a43c80 < (float)DAT_00a43c78) {
      ppuStack_1c8 = DAT_00a43c80;
      ppuStack_170 = DAT_00a43c78;
    }
    ppuStack_16c = DAT_00a43c7c;
    if ((float)DAT_00a43c84 < (float)DAT_00a43c7c) {
      ppuStack_1c0 = DAT_00a43c7c;
      ppuStack_16c = DAT_00a43c84;
    }
    ppuStack_164 = ppuStack_1c0;
    ppuStack_178 = ppuStack_1c8;
    ppuStack_174 = ppuStack_1c0;
    ppuStack_168 = ppuStack_1c8;
    ppuStack_160 = ppuStack_170;
    ppuStack_15c = ppuStack_16c;
    FUN_0049d0b0(&ppuStack_168);
LAB_00498c8f:
    uVar19 = FUN_004021a4();
    return uVar19;
  case 0x5f:
    ExceptionList = &pvStack_c;
    FUN_00464080(5);
    ppuStack_1c4 = DAT_00a43c78;
    ppuStack_1c8 = DAT_00a43c80;
    ppuStack_1bc = DAT_00a43c84;
    if ((float)DAT_00a43c80 < (float)DAT_00a43c78) {
      ppuStack_1c8 = DAT_00a43c78;
      ppuStack_1c4 = DAT_00a43c80;
    }
    ppuStack_178 = DAT_00a43c7c;
    if ((float)DAT_00a43c84 < (float)DAT_00a43c7c) {
      ppuStack_1bc = DAT_00a43c7c;
      ppuStack_178 = DAT_00a43c84;
    }
    ppuStack_17c = ppuStack_1c8;
    ppuStack_160 = ppuStack_1bc;
    ppuStack_184 = ppuStack_1c4;
    ppuStack_180 = ppuStack_1bc;
    ppuStack_164 = ppuStack_1c4;
    ppuStack_15c = ppuStack_1c8;
    ppuStack_158 = ppuStack_178;
    if (DAT_00a43c88 == (undefined **)0x0) {
      uVar19 = FUN_0049cfe0(&ppuStack_164,0);
      uVar19 = uVar19 & 0xffffff00;
    }
    else {
      uVar19 = FUN_0049cfe0(&ppuStack_164,0xff);
      uVar19 = uVar19 & 0xffffff00;
    }
    break;
  case 0x60:
    ExceptionList = &pvStack_c;
    FUN_00464080(4);
    iVar17 = FUN_004048e0(DAT_00a43c78);
    ppuVar24 = DAT_00a43c80;
    ppuVar21 = DAT_00a43c7c;
    ppuStack_1c0 = DAT_00a43c84;
    if ((float)DAT_00a43c84 < -100.0 != ((float)DAT_00a43c84 == -100.0)) {
      fVar23 = (float10)FUN_00569660(DAT_00a43c7c,DAT_00a43c80);
      ppuStack_1c0 = (undefined **)(float)fVar23;
    }
    fVar23 = (float10)FUN_00536be0();
    fStack_12c = (float)(fVar23 + (float10)(float)ppuStack_1c0);
    ppuStack_134 = ppuVar21;
    ppuStack_130 = ppuVar24;
    cVar7 = thunk_FUN_0156a4a0(iVar17,&ppuStack_134,0,0);
    cVar6 = *(char *)(iVar17 + 0x3ba);
    if (cVar7 == '\0') {
      if ((cVar6 != '9') && (cVar6 != ':')) {
        *(undefined1 *)(iVar17 + 0x3ba) = 0x21;
      }
    }
    else if ((cVar6 != '9') && (cVar6 != ':')) {
      *(undefined1 *)(iVar17 + 0x3ba) = 9;
    }
    *(byte *)(iVar17 + 0x36) = *(byte *)(iVar17 + 0x36) & 7 | 0x18;
    thunk_FUN_01567620(1);
    bVar8 = *(byte *)(iVar17 + 0x3d0);
    if (bVar8 < 2) {
      bVar8 = 1;
    }
    *(byte *)(iVar17 + 0x3d0) = bVar8;
    *(undefined4 *)(iVar17 + 0x3ac) = DAT_00b7cb84;
    uVar19 = 0;
    break;
  case 0x61:
    ExceptionList = &pvStack_c;
    FUN_00464080(2);
    uVar29 = 0;
    uVar28 = 1;
    ppuVar21 = DAT_00a43c7c;
    uVar18 = FUN_004048e0(DAT_00a43c78);
    uVar19 = thunk_FUN_01565f10(uVar18,ppuVar21,uVar28,uVar29);
    uVar19 = uVar19 & 0xffffff00;
    break;
  case 0x62:
    ExceptionList = &pvStack_c;
    FUN_00464080(2);
    ppuVar21 = DAT_00a43c7c;
    uVar18 = FUN_004048e0(DAT_00a43c78);
    uVar19 = FUN_00459d10(uVar18,ppuVar21);
    uVar19 = uVar19 & 0xffffff00;
    break;
  case 99:
    ExceptionList = &pvStack_c;
    uVar19 = FUN_00464080(1);
    *(undefined ***)(in_ECX + 0xd8) = DAT_00a43c78;
    goto switchD_00496e5a_caseD_498eed;
  }
  ExceptionList = pvStack_c;
  return uVar19;
switchD_00496e5a_caseD_498eed:
  ExceptionList = pvStack_c;
  return uVar19 & 0xffffff00;
}

