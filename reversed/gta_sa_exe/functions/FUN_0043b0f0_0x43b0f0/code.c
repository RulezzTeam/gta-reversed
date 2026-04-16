/*
 * Decompiled function
 * Entry address: 0x43b0f0
 * Signature: undefined FUN_0043b0f0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0056e210 @ 0x56e210 | (global)
 * CALLEE: FUN_0056e0d0 @ 0x56e0d0 | (global)
 * CALLEE: FUN_00571b70 @ 0x571b70 | (global)
 * CALLEE: thunk_FUN_0156d300 @ 0x41be60 | (global)
 * CALLEE: thunk_FUN_01570080 @ 0x43aac0 | (global)
 * CALLEE: thunk_FUN_0156cae0 @ 0x43aba0 | (global)
 * CALLEE: thunk_FUN_01566860 @ 0x4082a0 | (global)
 * CALLEE: FUN_00534540 @ 0x534540 | (global)
 * CALLEE: FUN_0040fe60 @ 0x40fe60 | (global)
 * CALLEE: FUN_0041ccb0 @ 0x41ccb0 | (global)
 * CALLEE: FUN_0040fdb0 @ 0x40fdb0 | (global)
 * CALLEE: FUN_0056e010 @ 0x56e010 | (global)
 * CALLEE: FUN_004082c0 @ 0x4082c0 | (global)
 * CALLEE: FUN_00407180 @ 0x407180 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_004e38c0 @ 0x4e38c0 | (global)
 * CALLEE: FUN_005effe0 @ 0x5effe0 | (global)
 * CALLEE: FUN_00558e40 @ 0x558e40 | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: FUN_005a7970 @ 0x5a7970 | (global)
 * CALLEE: FUN_005a79d0 @ 0x5a79d0 | (global)
 * CALLEE: _rand @ 0x821b1e | (global)
 * CALLEE: FUN_00401a1d @ 0x401a1d | (global)
 * CALLEE: FUN_004e3960 @ 0x4e3960 | (global)
 * CALLEE: FUN_006181a0 @ 0x6181a0 | (global)
 * CALLEE: FUN_00618280 @ 0x618280 | (global)
 * CALLEE: FUN_005eff70 @ 0x5eff70 | (global)
 * CALLEE: FUN_0053fb70 @ 0x53fb70 | (global)
 * CALLEE: FUN_005411d0 @ 0x5411d0 | (global)
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_00632bd0 @ 0x632bd0 | (global)
 * CALLEE: FUN_0062f310 @ 0x62f310 | (global)
 * TYPE: int | int
 * TYPE: char | char
 * TYPE: uint | uint
 * TYPE: float * | float
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 * | undefined1
 * TYPE: void * | void
 * TYPE: int[6] | int[6
 * TYPE: float10 | float10
 */

void FUN_0043b0f0(void)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  float *pfVar7;
  uint uVar8;
  undefined4 uVar9;
  float10 fVar10;
  undefined4 uVar11;
  int iStack_98;
  int aiStack_90 [6];
  undefined1 auStack_78 [24];
  undefined1 auStack_60 [12];
  undefined1 auStack_54 [12];
  undefined1 auStack_48 [12];
  undefined1 auStack_3c [12];
  undefined1 auStack_30 [12];
  undefined1 auStack_24 [12];
  undefined1 auStack_18 [12];
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_008376bc;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  iVar2 = FUN_0056e210(0xffffffff);
  iVar3 = FUN_0056e0d0(0xffffffff,0);
  if (iVar3 != 0) {
    DAT_00969a40 = FUN_0056e0d0(0xffffffff,0);
    FUN_00571b70(&DAT_00969a40);
  }
  switch(DAT_00969a20) {
  case 0:
    if ((DAT_009691b4 + 30000U < DAT_00b7cb84) && (iVar3 = FUN_0056e0d0(0xffffffff,0), iVar3 == 0))
    {
      FUN_0056e210(0xffffffff);
      iVar3 = thunk_FUN_0156d300();
      if ((iVar3 == 0) &&
         ((cVar1 = thunk_FUN_01570080(), cVar1 == '\0' &&
          (cVar1 = thunk_FUN_0156cae0(1), cVar1 != '\0')))) {
        iStack_98 = DAT_00b74490;
        iVar3 = DAT_00969a3c;
        do {
          DAT_00969a3c = iVar3 + 1;
          if (*(int *)(aiStack_90[0] + 8) <= DAT_00969a3c) {
            DAT_00969a3c = 0;
          }
          iVar3 = DAT_00969a3c;
          iVar4 = thunk_FUN_01566860(DAT_00969a3c);
          if ((((iVar4 != 0) && (*(char *)(iVar4 + 0x484) == '\x01')) &&
              (cVar1 = thunk_FUN_0156cae0(1), iVar3 = DAT_00969a3c, cVar1 != '\0')) &&
             (((*(uint *)(iVar4 + 0x474) & 0x800000) == 0 &&
              (cVar1 = FUN_00534540(), iVar3 = DAT_00969a3c, cVar1 != '\0')))) {
            iVar3 = *(int *)(iVar4 + 0x14) + 0x30;
            if (*(int *)(iVar4 + 0x14) == 0) {
              iVar3 = iVar4 + 4;
            }
            if (*(int *)(iVar2 + 0x14) == 0) {
              iVar5 = iVar2 + 4;
            }
            else {
              iVar5 = *(int *)(iVar2 + 0x14) + 0x30;
            }
            uVar11 = FUN_0040fe60(auStack_18,iVar5,iVar3);
            uVar9 = FUN_0041ccb0(auStack_30);
            fVar10 = (float10)FUN_0040fdb0(uVar9,uVar11);
            iVar3 = DAT_00969a3c;
            if ((float10)0.0 < fVar10) {
              iVar3 = *(int *)(iVar2 + 0x14) + 0x30;
              if (*(int *)(iVar2 + 0x14) == 0) {
                iVar3 = iVar2 + 4;
              }
              if (*(int *)(iVar4 + 0x14) == 0) {
                iVar5 = iVar4 + 4;
              }
              else {
                iVar5 = *(int *)(iVar4 + 0x14) + 0x30;
              }
              uVar11 = FUN_0040fe60(auStack_60,iVar5,iVar3);
              uVar9 = FUN_0041ccb0(auStack_24);
              fVar10 = (float10)FUN_0040fdb0(uVar9,uVar11);
              iVar3 = DAT_00969a3c;
              if ((float10)0.0 < fVar10) {
                iVar3 = *(int *)(iVar4 + 0x14) + 0x30;
                if (*(int *)(iVar4 + 0x14) == 0) {
                  iVar3 = iVar4 + 4;
                }
                uVar11 = FUN_0056e010(auStack_3c,0xffffffff);
                FUN_0040fe60(auStack_54,iVar3,uVar11);
                fVar10 = (float10)FUN_004082c0();
                iVar3 = DAT_00969a3c;
                if (fVar10 < (float10)7.0) {
                  iVar3 = *(int *)(iVar4 + 0x598);
                  if ((iVar3 == 7) || ((8 < iVar3 && (iVar3 < 0x11)))) {
                    uVar9 = 10;
                    uVar11 = 8;
                  }
                  else {
                    uVar9 = 7;
                    uVar11 = 0;
                  }
                  DAT_009691bc = FUN_00407180(uVar11,uVar9);
                  cVar1 = (**(code **)(*(int *)(iVar4 + 0x294) + 0x14))(DAT_009691bc);
                  iVar5 = DAT_00969a40;
                  iVar3 = DAT_00969a3c;
                  if (cVar1 != '\0') {
                    switch(DAT_009691bc) {
                    case 0:
                      if (DAT_00969a40 != 0) {
                        iVar3 = *(int *)(iVar4 + 0x14) + 0x30;
                        if (*(int *)(iVar4 + 0x14) == 0) {
                          iVar3 = iVar4 + 4;
                        }
                        if (*(int *)(DAT_00969a40 + 0x14) == 0) {
                          iVar6 = DAT_00969a40 + 4;
                        }
                        else {
                          iVar6 = *(int *)(DAT_00969a40 + 0x14) + 0x30;
                        }
                        pfVar7 = (float *)FUN_0040fe60(auStack_48,iVar6,iVar3);
                        if (SQRT(pfVar7[1] * pfVar7[1] + *pfVar7 * *pfVar7) < 20.0) {
                          switch(*(undefined1 *)((&DAT_00a9b0c8)[*(short *)(iVar5 + 0x22)] + 0x4d))
                          {
                          case 1:
                          case 4:
                          case 5:
                          case 6:
                            cVar1 = FUN_004e38c0(iVar4);
                            if (cVar1 != '\0') {
                              DAT_009691b1 = 0;
                              FUN_005effe0(0x30,0,0x3f800000,1,0,0);
                              goto LAB_0043b99b;
                            }
                            break;
                          case 2:
                          case 3:
                          case 9:
                            if ((800.0 < *(float *)(iVar5 + 0x4c0)) &&
                               (cVar1 = FUN_004e38c0(iVar4), cVar1 != '\0')) {
                              DAT_009691b1 = 1;
                              FUN_005effe0(0x39,0,0x3f800000,1,0,0);
                              goto LAB_0043b99b;
                            }
                          }
                        }
                      }
                      break;
                    case 1:
                      FUN_00558e40(0x42);
                      iVar3 = FUN_00821b40();
                      if (iVar3 < 0x1f5) {
                        if ((iVar3 < 0x96) && (cVar1 = FUN_004e38c0(iVar4), cVar1 != '\0')) {
                          DAT_009691b1 = 0;
                          FUN_005effe0(0x31,0,0x3f800000,1,0,0);
                          goto LAB_0043b99b;
                        }
                      }
                      else {
                        cVar1 = FUN_004e38c0(iVar4);
                        if (cVar1 != '\0') {
                          DAT_009691b1 = 1;
                          FUN_005effe0(0x3a,0,0x3f800000,1,0,0);
                          goto LAB_0043b99b;
                        }
                      }
                      break;
                    case 2:
                      FUN_00558e40(0x42);
                      iVar3 = FUN_00821b40();
                      FUN_0056e210(0xffffffff);
                      cVar1 = FUN_005a7970(0);
                      if (cVar1 != '\0') {
                        if (iVar3 < 0x1f5) {
                          if (((iVar3 < 0x96) ||
                              (fVar10 = (float10)FUN_00558e40(0x1f), fVar10 < (float10)5.0)) &&
                             (cVar1 = FUN_004e38c0(iVar4), cVar1 != '\0')) {
                            DAT_009691b1 = 0;
                            FUN_005effe0(0x32,0,0x3f800000,1,0,0);
                            goto LAB_0043b99b;
                          }
                        }
                        else {
                          cVar1 = FUN_004e38c0(iVar4);
                          if (cVar1 != '\0') {
                            DAT_009691b1 = 1;
                            FUN_005effe0(0x3b,0,0x3f800000,1,0,0);
                            goto LAB_0043b99b;
                          }
                        }
                      }
                      break;
                    case 3:
                      FUN_00558e40(0x17);
                      iVar3 = FUN_00821b40();
                      FUN_00558e40(0x15);
                      iVar5 = FUN_00821b40();
                      if ((iVar3 < 0x191) || (0xf9 < iVar5)) {
                        if ((iVar3 - iVar5 < 200) &&
                           ((500 < iVar5 && (cVar1 = FUN_004e38c0(iVar4), cVar1 != '\0')))) {
                          DAT_009691b1 = 0;
                          FUN_005effe0(0x33,0,0x3f800000,1,0,0);
                          goto LAB_0043b99b;
                        }
                      }
                      else {
                        cVar1 = FUN_004e38c0(iVar4);
                        if (cVar1 != '\0') {
                          DAT_009691b1 = 1;
                          FUN_005effe0(0x3c,0,0x3f800000,1,0,0);
                          goto LAB_0043b99b;
                        }
                      }
                      break;
                    case 4:
                      FUN_00558e40(0x42);
                      iVar3 = FUN_00821b40();
                      if (iVar3 < 0x2bd) {
                        if ((iVar3 < 300) && (cVar1 = FUN_004e38c0(iVar4), cVar1 != '\0')) {
                          DAT_009691b1 = 0;
                          FUN_005effe0(0x34,0,0x3f800000,1,0,0);
                          goto LAB_0043b99b;
                        }
                      }
                      else {
                        cVar1 = FUN_004e38c0(iVar4);
                        if (cVar1 != '\0') {
                          DAT_009691b1 = 1;
                          FUN_005effe0(0x3d,0,0x3f800000,1,0,0);
                          goto LAB_0043b99b;
                        }
                      }
                      break;
                    case 5:
                      FUN_00558e40(0x19);
                      iVar3 = FUN_00821b40();
                      if (iVar3 < 0x2bd) {
                        if ((iVar3 < 300) && (cVar1 = FUN_004e38c0(iVar4), cVar1 != '\0')) {
                          DAT_009691b1 = 0;
                          FUN_005effe0(0x35,0,0x3f800000,1,0,0);
                          goto LAB_0043b99b;
                        }
                      }
                      else {
                        cVar1 = FUN_004e38c0(iVar4);
                        if (cVar1 != '\0') {
                          DAT_009691b1 = 1;
                          FUN_005effe0(0x3e,0,0x3f800000,1,0,0);
                          goto LAB_0043b99b;
                        }
                      }
                      break;
                    case 6:
                      FUN_0056e210(0xffffffff);
                      cVar1 = FUN_005a79d0();
                      if (cVar1 != '\0') {
                        iVar3 = FUN_00407180(0,1000);
                        if (iVar3 < 0x2bd) {
                          if ((iVar3 < 300) && (cVar1 = FUN_004e38c0(iVar4), cVar1 != '\0')) {
                            DAT_009691b1 = 0;
                            FUN_005effe0(0x36,0,0x3f800000,1,0,0);
                            goto LAB_0043b99b;
                          }
                        }
                        else {
                          cVar1 = FUN_004e38c0(iVar4);
                          if (cVar1 != '\0') {
                            DAT_009691b1 = 1;
                            FUN_005effe0(0x3f,0,0x3f800000,1,0,0);
                            goto LAB_0043b99b;
                          }
                        }
                      }
                      break;
                    case 7:
                      if (0.1 <= DAT_00c812f0) {
                        if ((0.5 < DAT_00c812f0) && (cVar1 = FUN_004e38c0(iVar4), cVar1 != '\0')) {
                          DAT_009691b1 = 0;
                          FUN_005effe0(0x37,0,0x3f800000,1,0,0);
                          goto LAB_0043b99b;
                        }
                      }
                      else if (((DAT_00b70153 < 0x14) && (6 < DAT_00b70153)) &&
                              (cVar1 = FUN_004e38c0(iVar4), cVar1 != '\0')) {
                        DAT_009691b1 = 1;
                        FUN_005effe0(0x40,0,0x3f800000,1,0,0);
                        goto LAB_0043b99b;
                      }
                      break;
                    case 8:
                      cVar1 = FUN_004e38c0(iVar4);
                      if (cVar1 != '\0') {
                        uVar11 = 0xfb;
LAB_0043b98d:
                        FUN_005effe0(uVar11,0,0x3f800000,1,0,0);
                        DAT_009691b1 = 1;
LAB_0043b99b:
                        FUN_00401a1d();
                        return;
                      }
                      break;
                    case 9:
                      cVar1 = FUN_004e38c0(iVar4);
                      if (cVar1 != '\0') {
                        uVar11 = 0xfc;
                        goto LAB_0043b98d;
                      }
                    }
                    uVar8 = _rand();
                    iVar3 = DAT_00969a3c;
                    if ((uVar8 & 0xfff) == 3) {
                      FUN_005effe0(0x58,0,0x3f800000,0,0,0);
                      ExceptionList = pvStack_c;
                      return;
                    }
                  }
                }
              }
            }
          }
          iStack_98 = iStack_98 + 1;
        } while (iStack_98 < 8);
      }
    }
    break;
  case 1:
    if (DAT_009691c0 == 0) goto LAB_0043ba40;
    if (DAT_009691b8 + 4000 < DAT_00b7cb84) {
      DAT_00969a20 = 0;
      FUN_004e3960();
      FUN_005eff70();
      cVar1 = FUN_006181a0(iVar2);
      if (cVar1 != '\0') {
        FUN_00618280(iVar2,0xfa);
      }
      cVar1 = FUN_006181a0(DAT_009691c0);
      if (cVar1 != '\0') {
        FUN_00618280(DAT_009691c0,0xfa);
        if (DAT_009691b1 != '\0') {
          FUN_005effe0(0x38,0,0x3f800000,0,0,0);
          ExceptionList = pvStack_c;
          return;
        }
        ExceptionList = pvStack_c;
        return;
      }
      ExceptionList = pvStack_c;
      return;
    }
    FUN_0053fb70(0);
    cVar1 = FUN_005411d0();
    if (cVar1 == '\0') {
      FUN_0053fb70(0);
      cVar1 = FUN_00541200();
      if (cVar1 == '\0') {
        ExceptionList = pvStack_c;
        return;
      }
      if (DAT_009691b1 == '\0') {
        cVar1 = thunk_FUN_015697d0(*(undefined4 *)(DAT_009691c0 + 0x598));
        if (cVar1 == '\0') {
          uVar11 = 0x88;
        }
        else {
          uVar11 = 0x87;
        }
        FUN_005effe0(uVar11,0,0x3f800000,1,0,0);
        if (*(int *)(DAT_009691c0 + 0x598) == 8) {
          DAT_009691b8 = DAT_00b7cb84;
          DAT_00969a20 = 3;
          ExceptionList = pvStack_c;
          return;
        }
        iVar3 = FUN_00407180(0,100);
        if (0x27 < iVar3) {
          DAT_009691b8 = DAT_00b7cb84;
          DAT_00969a20 = 3;
          ExceptionList = pvStack_c;
          return;
        }
        iVar3 = FUN_0061a5a0(0x40);
        uStack_4 = 8;
        if (iVar3 == 0) {
          uVar11 = 0;
        }
        else {
          uVar11 = FUN_00632bd0();
        }
        uStack_4 = 0xffffffff;
        iVar3 = FUN_0061a5a0(0x20);
        uStack_4 = 9;
        if (iVar3 == 0) {
          uVar9 = 0;
        }
        else {
          uVar9 = FUN_0062f310(2000,0,0,0x41000000);
        }
        uStack_4 = 0xffffffff;
        FUN_00632d10(uVar9);
        iVar3 = FUN_0061a5a0(0x38);
        uStack_4 = 10;
        if (iVar3 == 0) {
          uVar9 = 0;
        }
        else {
          uVar9 = FUN_00620e30(iVar2,0xffffffff,0,0,0,0);
        }
        uStack_4 = 0xffffffff;
        FUN_00632d10(uVar9);
        FUN_004b0a00(3,uVar11,0);
        uStack_4 = 0xb;
        FUN_004ab420(auStack_78,0);
        uStack_4 = 0xffffffff;
        FUN_004b0a50();
        DAT_009691b8 = DAT_00b7cb84;
        DAT_00969a20 = 3;
        ExceptionList = pvStack_c;
        return;
      }
      if (DAT_009691bc == 8) {
        FUN_005effe0(0xeb,0,0x3f800000,1,0,0);
      }
      else {
        if (DAT_009691bc != 9) {
          cVar1 = thunk_FUN_015697d0(*(undefined4 *)(DAT_009691c0 + 0x598));
          if (cVar1 == '\0') {
            uVar11 = 0x84;
          }
          else {
            uVar11 = 0x83;
          }
          FUN_005effe0(uVar11,0,0x3f800000,1,0,0);
          DAT_009691b8 = DAT_00b7cb84;
          DAT_00969a20 = 2;
          ExceptionList = pvStack_c;
          return;
        }
        FUN_005effe0(0x6a,0,0x3f800000,1,0,0);
      }
      goto LAB_0043c0eb;
    }
    if (DAT_009691b1 == '\0') {
      cVar1 = thunk_FUN_015697d0(*(undefined4 *)(DAT_009691c0 + 0x598));
      if (cVar1 == '\0') {
        uVar11 = 0x84;
      }
      else {
        uVar11 = 0x83;
      }
      goto LAB_0043be48;
    }
    switch(DAT_009691bc) {
    case 0:
      uVar11 = 0x81;
      break;
    case 1:
      uVar11 = 0x82;
      break;
    case 2:
      uVar11 = 0x86;
      break;
    case 3:
      uVar11 = 0x89;
      break;
    case 4:
      uVar11 = 0x8a;
      break;
    case 5:
      uVar11 = 0x8b;
      break;
    case 6:
      uVar11 = 0x8c;
      break;
    case 7:
      uVar11 = 0xea;
      break;
    case 8:
      FUN_005effe0(0xec,0,0x3f800000,1,0,0);
      iVar3 = FUN_00407180(0,100);
      if (0x4a < iVar3) goto LAB_0043c0eb;
      iVar3 = FUN_0061a5a0(0x40);
      uStack_4 = 0;
      if (iVar3 == 0) {
        uVar11 = 0;
      }
      else {
        uVar11 = FUN_00632bd0();
      }
      uStack_4 = 0xffffffff;
      iVar3 = FUN_0061a5a0(0x20);
      uStack_4 = 1;
      if (iVar3 == 0) {
        uVar9 = 0;
      }
      else {
        uVar9 = FUN_0062f310(2000,0,0,0x41000000);
      }
      uStack_4 = 0xffffffff;
      FUN_00632d10(uVar9);
      iVar3 = FUN_0061a5a0(0x38);
      uStack_4 = 2;
      if (iVar3 == 0) {
        uVar9 = 0;
      }
      else {
        uVar9 = FUN_00620e30(iVar2,0xffffffff,0,0,0,0);
      }
      uStack_4 = 0xffffffff;
      FUN_00632d10(uVar9);
      FUN_004b0a00(3,uVar11,0);
      uStack_4 = 3;
      goto LAB_0043bdfc;
    case 9:
      FUN_005effe0(0x6b,0,0x3f800000,1,0,0);
      iVar3 = FUN_00407180(0,100);
      if (0x4a < iVar3) goto LAB_0043c0eb;
      iVar3 = FUN_0061a5a0(0x40);
      uStack_4 = 4;
      if (iVar3 == 0) {
        uVar11 = 0;
      }
      else {
        uVar11 = FUN_00632bd0();
      }
      uStack_4 = 0xffffffff;
      iVar3 = FUN_0061a5a0(0x20);
      uStack_4 = 5;
      if (iVar3 == 0) {
        uVar9 = 0;
      }
      else {
        uVar9 = FUN_0062f310(2000,0,0,0x41000000);
      }
      uStack_4 = 0xffffffff;
      FUN_00632d10(uVar9);
      iVar3 = FUN_0061a5a0(0x38);
      uStack_4 = 6;
      if (iVar3 == 0) {
        uVar9 = 0;
      }
      else {
        uVar9 = FUN_00620e30(iVar2,0xffffffff,0,0,0,0);
      }
      uStack_4 = 0xffffffff;
      FUN_00632d10(uVar9);
      FUN_004b0a00(3,uVar11,0);
      uStack_4 = 7;
LAB_0043bdfc:
      FUN_004ab420(aiStack_90,0);
      uStack_4 = 0xffffffff;
      FUN_004b0a50();
LAB_0043c0eb:
      thunk_FUN_01566f50();
      ExceptionList = pvStack_c;
      return;
    default:
      goto switchD_0043bb48_default;
    }
LAB_0043be48:
    FUN_005effe0(uVar11,0,0x3f800000,1,0,0);
switchD_0043bb48_default:
    DAT_00969a20 = 3;
    DAT_009691b8 = DAT_00b7cb84;
    break;
  case 2:
    if (DAT_009691c0 != 0) {
      if (DAT_00b7cb84 <= DAT_009691b8 + 3000) {
        ExceptionList = pvStack_c;
        return;
      }
      cVar1 = FUN_005eff50();
      if (cVar1 == '\0') {
        FUN_005effe0(0x85,0,0x3f800000,1,0,0);
        DAT_009691b8 = DAT_00b7cb84;
        DAT_00969a20 = 3;
        ExceptionList = pvStack_c;
        return;
      }
      ExceptionList = pvStack_c;
      return;
    }
LAB_0043ba40:
    DAT_00969a20 = 0;
    FUN_004e3960();
    cVar1 = FUN_006181a0(iVar2);
    if (cVar1 != '\0') {
      FUN_00618280(iVar2,0xfa);
    }
    break;
  case 3:
    if ((DAT_00b7cb84 <= DAT_009691b8 + 0x9c4) && (DAT_009691c0 != 0)) {
      ExceptionList = pvStack_c;
      return;
    }
    goto LAB_0043c0eb;
  }
  ExceptionList = pvStack_c;
  return;
}

