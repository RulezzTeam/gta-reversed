/*
 * Decompiled function
 * Entry address: 0x1154381
 * Signature: undefined FUN_01154381(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00cc32ce @ 0xcc32ce | (global)
 * CALLEE: FUN_01166b06 @ 0x1166b06 | (global)
 * CALLEE: FUN_01155601 @ 0x1155601 | (global)
 * CALLEE: FUN_01154320 @ 0x1154320 | (global)
 * CALLEE: FUN_01155d06 @ 0x1155d06 | (global)
 * CALLEE: FUN_01166ad0 @ 0x1166ad0 | (global)
 * CALLEE: FUN_01166b18 @ 0x1166b18 | (global)
 * CALLEE: FUN_01166a8e @ 0x1166a8e | (global)
 * CALLEE: FUN_01154342 @ 0x1154342 | (global)
 * CALLEE: FUN_0115435f @ 0x115435f | (global)
 * CALLEE: FUN_01166b0c @ 0x1166b0c | (global)
 * CALLEE: FUN_01166b00 @ 0x1166b00 | (global)
 * CALLEE: FUN_01166ac4 @ 0x1166ac4 | (global)
 * CALLEE: FUN_01154f9e @ 0x1154f9e | (global)
 * CALLEE: FUN_01166ae2 @ 0x1166ae2 | (global)
 * CALLEE: FUN_01166adc @ 0x1166adc | (global)
 * CALLEE: FUN_01154b81 @ 0x1154b81 | (global)
 * CALLEE: FUN_011556a8 @ 0x11556a8 | (global)
 * CALLEE: FUN_01166ad6 @ 0x1166ad6 | (global)
 * CALLEE: FUN_011555e6 @ 0x11555e6 | (global)
 * CALLEE: FUN_011555d4 @ 0x11555d4 | (global)
 * TYPE: char | char
 * TYPE: undefined3 | undefined3
 * TYPE: short | short
 * TYPE: int * | int
 * TYPE: undefined * | undefined
 * TYPE: byte | byte
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 * | undefined1
 * TYPE: uint | uint
 * TYPE: int[4] | int[4
 * TYPE: bool | bool
 * TYPE: undefined8 | undefined8
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0x141c728 | PTR_DAT_0141c728 | write | type:— | value:../../data/globals/PTR_DAT_0141c728/code.c | xrefs:../../data/globals/PTR_DAT_0141c728/references.md
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_01154381(void)

{
  short sVar1;
  char cVar2;
  char cVar3;
  undefined3 uVar4;
  undefined *puVar5;
  byte bVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  undefined1 *puVar11;
  uint uVar12;
  uint uVar13;
  int extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 in_EDX;
  char *pcVar14;
  int iVar15;
  int *unaff_EBX;
  byte *pbVar16;
  char *pcVar17;
  char *pcVar18;
  short *psVar19;
  undefined4 unaff_EDI;
  undefined4 *puVar20;
  byte *pbVar21;
  byte *pbVar22;
  byte *pbVar23;
  undefined1 uVar24;
  bool bVar25;
  undefined8 uVar26;
  undefined4 uVar27;
  undefined4 uVar28;
  byte *pbVar29;
  undefined4 *puVar30;
  uint uStack_520;
  int aiStack_51c [4];
  int iStack_50c;
  int iStack_508;
  undefined4 uStack_31c;
  undefined4 uStack_318;
  undefined4 uStack_314;
  undefined1 auStack_11c [4];
  int iStack_118;
  undefined4 uStack_114;
  byte *pbStack_110;
  undefined4 *puStack_10c;
  undefined1 *puStack_108;
  
  puStack_108 = (undefined1 *)0x0;
  pbStack_110 = (byte *)0x0;
  uStack_114 = 0;
  iStack_118 = 0;
  _DAT_014be8b8 = 0;
  _DAT_014be8bc = 0;
  uVar24 = DAT_0141c73a == 0;
  if (DAT_0141c73a == 1) {
    piVar7 = (int *)FUN_00cc32ce();
    if (DAT_0141c720 < piVar7) {
      piVar7 = (int *)((int)piVar7 - (int)DAT_0141c720);
      unaff_EBX = DAT_0141c720;
    }
    else {
      piVar7 = (int *)((-1 - (int)DAT_0141c720) + (int)piVar7);
      unaff_EBX = piVar7;
    }
    uVar24 = piVar7 < (int *)0x1d4c0;
    if (piVar7 < (int *)0x1d4c1) {
      return CONCAT44(in_EDX,&DAT_0141cb62);
    }
  }
  DAT_0141c720 = (int *)FUN_00cc32ce();
  DAT_0141c73e = 1;
  DAT_0141c73a = 0;
  PTR_DAT_0141c728 = &DAT_0141f389;
  DAT_0141c738 = 0;
  DAT_0141c739 = 0;
  DAT_0141c746 = FUN_01166b06(0x8000);
  DAT_0141c756 = 0;
  ram0x0141eb84 = 0x6d756e45;
  DAT_0141eb88 = 0x5c;
  FUN_01155601();
  if ((bool)uVar24) {
    iVar8 = FUN_01154320(0x80000002,s_System_CurrentControlSet_Service_014be9bb,&DAT_0141c752);
    if (iVar8 == 0) {
      FUN_01155d06();
      DAT_0141e36c = 4;
      iVar8 = FUN_01166ad0(DAT_0141c752,s_Count_014be9e8,0,&DAT_0141e370,&DAT_0141e380,&DAT_0141e36c
                          );
      if (iVar8 == 0) {
        DAT_0141c75e = DAT_0141e380;
      }
      else {
        DAT_0141c75e = 10;
      }
      DAT_014be9ee = '0';
      pbVar23 = &DAT_0141cb62;
LAB_011544d4:
      if (DAT_0141c75e != 0) {
        DAT_0141e36c = 0x400;
        iVar8 = FUN_01166ad0(DAT_0141c752,&DAT_014be9ee,0,&DAT_0141e370,&DAT_0141e380,&DAT_0141e36c)
        ;
        pbVar22 = pbVar23;
        if (iVar8 == 0) {
          iVar8 = FUN_01166b18(&DAT_0141e380);
          puVar30 = &DAT_0141e380;
          puVar20 = &DAT_0141ef89;
          for (iVar8 = iVar8 + 1; iVar8 != 0; iVar8 = iVar8 + -1) {
            *(undefined1 *)puVar20 = *(undefined1 *)puVar30;
            puVar30 = (undefined4 *)((int)puVar30 + 1);
            puVar20 = (undefined4 *)((int)puVar20 + 1);
          }
          FUN_01166a8e(s_System_CurrentControlSet_Enum_ID_0141e784,&DAT_014be9f0,
                       s_System_CurrentControlSet_Enum__014bec91,&DAT_0141e380);
          iVar8 = FUN_01154320(0x80000002,s_System_CurrentControlSet_Enum_ID_0141e784,&DAT_0141e374)
          ;
          if (iVar8 != 0) goto LAB_01154a78;
          DAT_0141e36c = 0x400;
          FUN_01155d06();
          FUN_01166ad0(DAT_0141e374,s_Service_014bea04,0,&DAT_01420389,&DAT_0141eb89,&DAT_0141e36c);
          if (((DAT_0141e36c == 6) && (iVar8 = FUN_01154342(), iVar8 == 0x4f524443)) &&
             (iVar8 = FUN_01154342(), iVar8 == 0x4d4f5244)) {
            for (iVar8 = 0x19; iVar8 != 0; iVar8 = iVar8 + -1) {
              pbVar22[0] = 0;
              pbVar22[1] = 0;
              pbVar22 = pbVar22 + 2;
            }
            FUN_0115435f();
            *(byte **)(pbVar23 + 2) = pbVar22;
            DAT_0141e36c = 0x400;
            FUN_01166ad0(DAT_0141e374,s_HardwareID_014bec23,0,&DAT_01420389,pbVar22,&DAT_0141e36c);
            iVar8 = FUN_01154342();
            uStack_114 = 1;
            if ((iVar8 != 0x2f454449) && (iVar8 != 0x5c454449)) {
              if ((iVar8 == 0x53425355) && (iVar9 = FUN_01154342(), iVar9 == 0x524f5453)) {
                uStack_114 = 2;
              }
              else {
                uStack_114 = 8;
                if ((iVar8 != 0x49534353) && (uStack_114 = 4, iVar8 != 0x32504253)) {
                  uStack_114 = 0xffffffff;
                }
              }
            }
            iVar9 = 5;
            if (((iVar8 != 0x32504253) && (iVar9 = 10, iVar8 != 0x49534353)) &&
               (iVar9 = 0xd, iVar8 != 0x53425355)) {
              iVar9 = 9;
            }
            pbVar16 = pbVar22 + iVar9;
            pbVar29 = pbVar16;
            iVar8 = FUN_01166b18(pbVar16,pbVar16);
            pbVar21 = pbVar22;
            for (; iVar8 != 0; iVar8 = iVar8 + -1) {
              *pbVar21 = *pbVar16;
              pbVar16 = pbVar16 + 1;
              pbVar21 = pbVar21 + 1;
            }
            pbVar21[0] = 0;
            pbVar21[1] = 0;
            pbVar21[2] = 0;
            pbVar21[3] = 0;
            iVar8 = FUN_01154342();
            bVar25 = iVar8 == 0x49534353;
            if (bVar25) {
              DAT_0141c738 = 1;
            }
            *pbVar23 = bVar25;
            if (!bVar25) {
              DAT_0141c739 = 1;
            }
            iVar8 = FUN_01166b18(pbVar22,pbVar29);
            iVar8 = iVar8 + 1;
            pbVar22 = pbVar22 + iVar8;
            pbVar16 = pbVar22;
            for (; iVar8 != 0; iVar8 = iVar8 + -1) {
              pbVar16[0] = 0;
              pbVar16[1] = 0;
              pbVar16[2] = 0;
              pbVar16[3] = 0;
              pbVar16 = pbVar16 + 4;
            }
            uVar10 = FUN_0115435f();
            FUN_01154342(uVar10);
            iStack_118 = 0;
            FUN_01154320(0x80000002,s_System_MountedDevices_014bec3d,&DAT_0141c75a);
            DAT_014bea01 = 0x43;
            pbVar23[1] = 0xff;
LAB_01154748:
            DAT_0141e36c = 0x400;
            FUN_01155d06();
            iVar8 = FUN_01166ad0(DAT_0141c75a,&DAT_014be9f5,0,&DAT_01420389,&DAT_0141eb89,
                                 &DAT_0141e36c);
            unaff_EBX = (int *)&DAT_0141eb89;
            if ((iVar8 == 0) && (DAT_0141eb89 == '\\')) {
              uVar12 = DAT_0141e36c >> 1;
              pcVar14 = &DAT_0141eb89;
              uVar13 = uVar12;
              do {
                *pcVar14 = (char)*unaff_EBX;
                unaff_EBX = (int *)((int)unaff_EBX + 2);
                pcVar14 = pcVar14 + 1;
                uVar13 = uVar13 - 1;
              } while (uVar13 != 0);
              unaff_EBX = (int *)&DAT_0141eb89;
              pcVar14[0] = '\0';
              pcVar14[1] = '\0';
              pcVar14[2] = '\0';
              pcVar14[3] = '\0';
              do {
                if ((char)*unaff_EBX == '#') {
                  uVar26 = FUN_01154342();
                  iVar15 = (int)((ulonglong)uVar26 >> 0x20);
                  iVar9 = (int)uVar26;
                  iVar8 = extraout_ECX;
                  if ((iVar9 != 0x4544495c) && (iVar9 != 0x4544492f)) {
                    if (iVar9 == 0x524f5453) {
                      uVar26 = FUN_01154342();
                      iVar8 = (int)uVar26;
                      if (iVar8 == 0x53425355) {
                        iVar15 = (int)((ulonglong)uVar26 >> 0x20) + 1;
                        goto LAB_0115480f;
                      }
                    }
                    iVar15 = 6;
                    if ((iVar9 != 0x49534353) && (iVar15 = 1, iVar9 != 0x32504253)) {
                      iVar15 = 6;
                    }
                  }
LAB_0115480f:
                  pcVar17 = (char *)((int)unaff_EBX + iVar15);
                  pcVar14 = pcVar17;
                  goto LAB_01154813;
                }
                unaff_EBX = (int *)((int)unaff_EBX + 1);
                uVar12 = uVar12 - 1;
              } while (uVar12 != 0);
            }
            goto LAB_01154854;
          }
          goto LAB_01154a56;
        }
        goto LAB_01154a78;
      }
      FUN_01166ac4(DAT_0141c752);
      DAT_0141c73a = 1;
      pbStack_110 = pbVar23;
      FUN_00cc32ce();
      puVar11 = &DAT_0141cb62;
      DAT_0141c720 = unaff_EBX;
      goto LAB_01154bc0;
    }
  }
  else {
    iVar8 = FUN_01154320(0x80000006,&DAT_014be8a4,&DAT_0141c752);
    if (iVar8 == 0) {
      DAT_0141c756 = 0;
      pbVar23 = &DAT_0141cb62;
      while( true ) {
        _DAT_0141e364 = 0x400;
        _DAT_0141e368 = 0x400;
        iVar8 = FUN_01166ad6(DAT_0141c752,DAT_0141c756,s_System_CurrentControlSet_Enum_ID_0141e784,
                             &DAT_0141e368,0,&DAT_0141e384,&DAT_0141e364,&DAT_0141e378);
        if (iVar8 == 0x103) {
          uVar26 = FUN_011555e6();
          return uVar26;
        }
        if (iVar8 != 0) break;
        iVar8 = FUN_01154320(DAT_0141c752,s_System_CurrentControlSet_Enum_ID_0141e784,&DAT_0141e374)
        ;
        pbVar22 = pbVar23;
        if (iVar8 == 0) {
          DAT_0141e36c = 4;
          FUN_01166ad0(DAT_0141e374,s_Parent_014be90d,0,&DAT_0141e370,&DAT_0141e380,&DAT_0141e36c);
          DAT_0141e36c = 0x400;
          FUN_01155d06();
          iVar8 = FUN_01166ad0(DAT_0141e374,s_HardwareKey_014be8c1,0,&DAT_0141e370,&DAT_0141eb89,
                               &DAT_0141e36c);
          if (((iVar8 == 0) && (iVar8 = FUN_01154342(), iVar8 == 0x49534353)) &&
             (iVar8 = FUN_01154320(0x80000002,0x141eb84,&DAT_0141c75a), iVar8 == 0)) {
            _DAT_0141eb89 = 0;
            DAT_0141e36c = 0x400;
            FUN_01155d06();
            iVar8 = FUN_01166ad0(DAT_0141c75a,s_Class_014be8cd,0,&DAT_01420389,&DAT_0141eb89,
                                 &DAT_0141e36c);
            if (((iVar8 == 0) && (DAT_0141e36c == 6)) &&
               ((iVar8 = FUN_01154342(), iVar8 == 0x4f524443 &&
                (iVar8 = FUN_01154342(), iVar8 == 0x4d4f5244)))) {
              _DAT_0141eb89 = 0;
              DAT_0141e36c = 0x400;
              FUN_01155d06();
              FUN_01166ad0(DAT_0141c75a,s_DeviceType_014be8f7,0,&DAT_01420389,&DAT_0141eb89,
                           &DAT_0141e36c);
              if (DAT_0141eb89 == '\x05') {
                DAT_0141e36c = 4;
                DAT_0141c74a = 0x473c334b;
                FUN_01166ad0(DAT_0141c75a,s_IDEMaster_014be955,0,&DAT_01420389,&DAT_0141c74a,
                             &DAT_0141e36c);
                DAT_0141e36c = 0x400;
                uVar26 = FUN_01166ad0(DAT_0141c75a,s_CurrentDriveLetterAssignment_014be8da,0,
                                      &DAT_01420389,pbVar23,&DAT_0141e36c);
                uVar10 = (undefined4)((ulonglong)uVar26 >> 0x20);
                if ((int)uVar26 == 0) {
                  pbVar23[1] = 0xff;
                  puVar5 = PTR_DAT_0141c728;
                  DAT_0141c724 = 1;
                  pbVar22 = pbVar23 + 0x2c;
                  *PTR_DAT_0141c728 = *pbVar23;
                  puStack_10c = (undefined4 *)(puVar5 + 1);
                  puVar30 = (undefined4 *)(puVar5 + 0x11);
                  *puStack_10c = puVar30;
                  *(undefined4 *)(puVar5 + 0xd) = 0;
                  pcVar14 = s_Manufacturer_014beb1d;
                  uVar27 = 0;
                  uVar28 = extraout_ECX_01;
                  do {
                    *puStack_10c = puVar30;
                    DAT_0141e36c = 0x400;
                    iVar8 = FUN_01166ad0(DAT_0141c75a,pcVar14,0,&DAT_01420389,pbVar22,&DAT_0141e36c,
                                         pcVar14,pbVar23,uVar27,uVar28,uVar10);
                    if (iVar8 == 0) {
                      iVar8 = 0;
                      do {
                        bVar6 = pbVar22[iVar8];
                        *(byte *)(iVar8 + (int)puVar30) = bVar6;
                        iVar8 = iVar8 + 1;
                      } while (bVar6 != 0);
                      puVar30 = (undefined4 *)((int)puVar30 + iVar8);
                    }
                    else {
                      *(undefined1 *)puVar30 = 0;
                      puVar30 = (undefined4 *)((int)puVar30 + 1);
                    }
                    puStack_10c = puStack_10c + 1;
                    *puStack_10c = puVar30;
                    for (; *pcVar14 != '\0'; pcVar14 = pcVar14 + 1) {
                    }
                    pcVar14 = pcVar14 + 1;
                  } while (*pcVar14 != '\0');
                  *puStack_10c = puVar30;
                  *puVar30 = 0;
                  puVar30[1] = 0;
                  puVar30[2] = 0;
                  puVar30[3] = 0;
                  puVar30[4] = 0;
                  PTR_DAT_0141c728 = (undefined *)puVar30;
                  *(byte **)(pbVar23 + 2) = pbVar22;
                  DAT_0141e36c = 0x400;
                  FUN_01166ad0(DAT_0141c75a,s_DeviceDesc_014be902,0,&DAT_01420389,pbVar22,
                               &DAT_0141e36c);
                  iVar8 = FUN_01154342();
                  iStack_118 = 0;
                  if ((iVar8 == 0x454e4547) && (iVar8 = FUN_01154342(), iVar8 == 0x43495245)) {
                    iStack_118 = 1;
                  }
                  pbVar22 = pbVar22 + DAT_0141e36c;
                  FUN_0115435f();
                  pbVar23[1] = 0xfe;
                }
                else {
                  pbVar23[0] = 0;
                  pbVar23[1] = 0;
                  pbVar23[2] = 0;
                  pbVar23[3] = 0;
                }
              }
            }
            FUN_01166ac4(DAT_0141c75a);
          }
          FUN_01166ac4(DAT_0141e374);
          if (pbVar23[1] == 0xfe) {
            FUN_01166a8e(&DAT_014be8b8,&DAT_014be94c,DAT_0141e380);
            iVar8 = FUN_01154320(0x80000006,&DAT_014be8a4,&DAT_0141c75a);
            if (iVar8 == 0) {
              DAT_0141e36c = 0x400;
              FUN_01155d06();
              iVar8 = FUN_01166ad0(DAT_0141c75a,s_HardwareKey_014be8c1,0,&DAT_0141e370,&DAT_0141eb89
                                   ,&DAT_0141e36c);
              if (iVar8 == 0) {
                FUN_011555d4();
                iVar8 = FUN_01154320(0x80000002,0x141eb84,&DAT_0141c75a);
                if (iVar8 == 0) {
                  DAT_0141e36c = 0x400;
                  FUN_01155d06();
                  FUN_01166ad0(DAT_0141c75a,s_Class_014be8cd,0,&DAT_01420389,&DAT_0141eb89,
                               &DAT_0141e36c);
                  DAT_0141c74e = (undefined *)FUN_01154342();
                  DAT_0141e36c = 0x400;
                  FUN_01166ad0(DAT_0141c75a,s_Driver_014be8d3,0,&DAT_01420389,&DAT_0141e384,
                               &DAT_0141e36c);
                  FUN_011555d4();
                  FUN_01166a8e(&DAT_0141eb89,s_System_CurrentControlSet_Service_014be921,
                               &DAT_0141e384);
                  iVar8 = FUN_01154320(0x80000002,&DAT_0141eb89,&DAT_0141c75a);
                  if (iVar8 == 0) {
                    DAT_0141e36c = 0x400;
                    *(byte **)(pbVar23 + 6) = pbVar22;
                    FUN_01166ad0(DAT_0141c75a,s_ProviderName_014be914,0,&DAT_01420389,pbVar22,
                                 &DAT_0141e36c);
                    pbVar16 = pbVar22 + DAT_0141e36c;
                    FUN_0115435f();
                    DAT_0141e36c = 0x400;
                    *(byte **)(pbVar23 + 10) = pbVar16;
                    FUN_01166ad0(DAT_0141c75a,s_PortDriver_014be95f,0,&DAT_01420389,pbVar16,
                                 &DAT_0141e36c,pbVar22);
                    FUN_011555d4();
                    pbVar22 = pbVar16 + DAT_0141e36c;
                    if (DAT_0141e36c == 0x400) {
                      pbVar22 = pbVar22 + -0x3ff;
                    }
                    FUN_0115435f();
                    iVar8 = FUN_01154342();
                    if ((iVar8 == 0x454e4547) && (iVar8 = FUN_01154342(), iVar8 == 0x43495245)) {
                      bVar6 = 2;
                    }
                    else if (DAT_0141c74a == 0x473c334b) {
                      bVar6 = 1;
                    }
                    else if (DAT_0141c74e == PTR_LAB_014be951) {
                      bVar6 = 0;
                    }
                    else {
                      bVar6 = 3;
                    }
                    pbVar23[1] = bVar6;
                    *(byte **)(pbVar23 + 0xe) = pbVar22;
                  }
                }
              }
            }
          }
        }
        DAT_0141c756 = DAT_0141c756 + 1;
        pbVar23 = pbVar22;
      }
      uVar26 = FUN_011555e6();
      return uVar26;
    }
  }
  puVar11 = (undefined1 *)0xffffffff;
LAB_01154bc0:
  if (puVar11 == &DAT_0141cb62) {
    for (puStack_108 = &DAT_0141cb62;
        (pcVar14 = *(char **)(puStack_108 + 0xe), pcVar14 != (char *)0x0 && (*pcVar14 != '\0'));
        puStack_108 = *(undefined1 **)(puStack_108 + 0xe)) {
    }
    puVar11 = puStack_108;
    if (pcVar14 != (char *)0x0) {
      puVar11 = *(undefined1 **)(puStack_108 + 0xe);
    }
    pbVar23 = puVar11 + 3;
    FUN_0115435f();
    for (pcVar14 = &DAT_0141cb62; bVar25 = false, *pcVar14 != '\0';
        pcVar14 = *(char **)(pcVar14 + 0xe)) {
      pcVar14[0x12] = -1;
      pcVar14[0x13] = -1;
      pcVar14[0x14] = -1;
      pcVar14[0x15] = -1;
      FUN_01155601();
      if (((bVar25) && (*pcVar14 != -1)) && (iVar8 = FUN_01154f9e(), iVar8 != -1)) {
        iVar9 = iVar8;
        uVar10 = FUN_01166ae2(iVar8,0x41018,0,0,0x141e388,0x3fc,&DAT_0141e384,0);
        FUN_01166adc(iVar8,uVar10);
        if (iVar9 == 1) {
          DAT_014be98e = 0x5c;
          *(undefined4 *)(pcVar14 + 0x12) = s_urrentControlSet_Services_atapi_0141e38c._0_4_;
          FUN_01166a8e(&DAT_0141e384,&DAT_014be96a,pcVar14[0x12],pcVar14[0x13],pcVar14[0x14],
                       pcVar14[0x15]);
          iVar8 = FUN_01154320(0x80000002,&DAT_0141e384,&DAT_0141c752);
          if (iVar8 == 0) {
            if (*(int *)(pcVar14 + 0x16) == 0) {
              pcVar14[0x16] = '\0';
              pcVar14[0x17] = '\0';
              pcVar14[0x18] = '\0';
              pcVar14[0x19] = '\0';
              FUN_011556a8(s_DeviceName_014bea0c,0x16);
              FUN_011556a8(s_Identifier_014bea1e,0x1a);
            }
            DAT_014be98e = 0;
            FUN_01166ac4(DAT_0141c752);
            FUN_01166a8e(&DAT_0141e384,&DAT_014be96a,pcVar14[0x12]);
            iVar8 = FUN_01154320(0x80000002,&DAT_0141e384,&DAT_0141c752);
            if (iVar8 == 0) {
              iVar8 = FUN_011556a8(s_Driver_014bea17,0xffffffff);
              if (iVar8 == 0) {
                FUN_01166ac4(DAT_0141c752);
                FUN_01166a8e(&DAT_0141e384,s_System_CurrentControlSet_Service_014bea33,&DAT_0141eb89
                            );
                iVar8 = FUN_01154320(0x80000002,&DAT_0141e384,&DAT_0141c752);
                if (iVar8 != 0) goto LAB_01154d7b;
                FUN_011556a8(s_ImagePath_014bea29,10);
              }
              FUN_01166ac4(DAT_0141c752);
            }
          }
        }
      }
LAB_01154d7b:
      if ((pcVar14[1] == '\x01') && (*(int *)(pcVar14 + 10) != 0)) {
        for (pcVar17 = *(char **)(pcVar14 + 10); *pcVar17 != '\0'; pcVar17 = pcVar17 + 1) {
        }
        do {
          if ((*pcVar17 == '\\') || (*pcVar17 == '/')) break;
          pcVar17 = pcVar17 + -1;
        } while (*(char **)(pcVar14 + 10) <= pcVar17);
        pcVar18 = &DAT_0141e384;
        while( true ) {
          pcVar17 = pcVar17 + 1;
          cVar3 = *pcVar17;
          if ((cVar3 == '\0') || (cVar3 == '.')) break;
          *pcVar18 = cVar3;
          pcVar18 = pcVar18 + 1;
        }
        pcVar18[0] = '\0';
        pcVar18[1] = '\0';
        pcVar18[2] = '\0';
        pcVar18[3] = '\0';
        pcVar18 = pcVar18 + 4;
        FUN_01166a8e(pcVar18,s_System_CurrentControlSet_Service_014bebcb,&DAT_0141e384,pcVar18);
        iVar8 = FUN_01154320(0x80000002,pcVar18,&DAT_0141c752);
        if (iVar8 == 0) {
          DAT_0141e36c = 4;
          iVar8 = FUN_01166ad0(DAT_0141c752,s_Count_014be9e8,0,&DAT_0141e370,&DAT_0141e380,
                               &DAT_0141e36c,pcVar18);
          uVar13 = DAT_0141e380;
          if (iVar8 == 0) {
            uStack_520 = 0;
            do {
              FUN_01166a8e(&DAT_0141e384,&DAT_014bec1f,uStack_520);
              DAT_0141e36c = 0x400;
              iVar8 = FUN_01166ad0(DAT_0141c752,&DAT_0141e384,0,&DAT_0141e370,&DAT_0141e380,
                                   &DAT_0141e36c);
              if (iVar8 == 0) {
                FUN_01166a8e(s_System_CurrentControlSet_Enum_ID_0141e784,s__s__s_014bec13,
                             s_System_CurrentControlSet_Enum_014bebf5,&DAT_0141e380);
                iVar8 = FUN_01154320(0x80000002,s_System_CurrentControlSet_Enum_ID_0141e784,
                                     &DAT_0141c72c);
                if (iVar8 == 0) {
                  DAT_0141e36c = 0x400;
                  puVar30 = &DAT_0141e36c;
                  uVar10 = FUN_01166ad0(DAT_0141c72c,s_DeviceDesc_014be902,0,&DAT_0141e370,
                                        &DAT_0141e380);
                  FUN_01166ac4(DAT_0141c72c,uVar10);
                  if (puVar30 == (undefined4 *)0x0) {
                    for (pcVar17 = (char *)&DAT_0141e380; *pcVar17 != '\0'; pcVar17 = pcVar17 + 1) {
                      iVar8 = FUN_01154342();
                      if (((((((iVar8 == 0x41544153) || (iVar8 == 0x44494152)) ||
                             (iVar8 == 0x20454449)) ||
                            ((iVar8 == 0x45444920 || (iVar8 == 0x4544492f)))) ||
                           ((iVar8 == 0x4544495c || ((iVar8 == 0x20415441 || (iVar8 == 0x41544120)))
                            ))) || (iVar8 == 0x4154412f)) || (iVar8 == 0x4154415c)) {
                        pcVar14[1] = '\0';
                        pcVar14[0x1e] = '\x10';
                        pcVar14[0x1f] = '\0';
                        pcVar14[0x20] = '\0';
                        pcVar14[0x21] = '\0';
                        break;
                      }
                    }
                  }
                }
              }
              uStack_520 = uStack_520 + 1;
            } while (uStack_520 < uVar13);
          }
          FUN_01166ac4(DAT_0141c752);
        }
      }
      if (*(int *)(pcVar14 + 0xe) == 0) break;
    }
    DAT_0141c73a = 1;
    pbStack_110 = pbVar23;
    if (pbVar23 != (byte *)0x0) {
      *(undefined4 *)(puStack_108 + 0xe) = 0;
      for (iVar8 = 0x1800 - (int)(puVar11 + -0x141cb5f); iVar8 != 0; iVar8 = iVar8 + -1) {
        *pbVar23 = 0;
        pbVar23 = pbVar23 + 1;
      }
    }
  }
  uVar10 = DAT_0141c746;
  FUN_01166b06();
  return CONCAT44(unaff_EDI,uVar10);
  while( true ) {
    pcVar14 = pcVar14 + 1;
    iVar8 = iVar8 + -1;
    if (iVar8 == 0) break;
LAB_01154813:
    if (*pcVar14 == '#') break;
  }
  *(undefined4 *)(pbVar23 + 0x1e) = uStack_114;
  *pcVar14 = '\0';
  unaff_EBX = *(int **)(pbVar23 + 2);
  while( true ) {
    cVar3 = (char)*unaff_EBX;
    cVar2 = *pcVar17;
    if ((cVar3 == '\0') || (cVar2 == '\0')) break;
    if (cVar3 != cVar2) goto LAB_01154854;
    unaff_EBX = (int *)((int)unaff_EBX + 1);
    pcVar17 = pcVar17 + 1;
  }
  if (CONCAT11(cVar2,cVar3) == 0) {
    *(ushort *)pbVar23 = CONCAT11(*pbVar23,DAT_014bea01);
    goto LAB_01154a42;
  }
LAB_01154854:
  DAT_014bea01 = DAT_014bea01 + 1;
  if (0x5a < DAT_014bea01) goto code_r0x01154867;
  goto LAB_01154748;
code_r0x01154867:
  if (pbVar23[1] == 0xff) {
    iVar8 = FUN_01154342();
    if (((iVar8 == 0x53425355) && (iVar8 = FUN_01154342(), iVar8 == 0x524f5453)) ||
       (iVar8 == 0x32504253)) {
      uVar4 = 0;
    }
    else {
      for (unaff_EBX = &DAT_0141ef89; iVar8 = *unaff_EBX, iVar8 != 0;
          unaff_EBX = (int *)((int)unaff_EBX + 1)) {
        if (((iVar8 == 0x442f4443) && (unaff_EBX[1] == 0x522d4456)) &&
           ((short)unaff_EBX[2] == 0x4d4f)) {
          uVar4 = 2;
          goto LAB_011548f6;
        }
        if ((iVar8 == 0x68636574) && (unaff_EBX[4] == 0x68636574)) {
          uVar4 = 2;
          goto LAB_011548f6;
        }
        if ((iVar8 == 0x2d467646) && (*(int *)((int)unaff_EBX + 3) == 0x636e492d)) {
          uVar4 = 2;
          goto LAB_011548f6;
        }
      }
      uVar4 = 1;
    }
LAB_011548f6:
    *(short *)pbVar23 = (short)CONCAT31(uVar4,pbVar23[1]);
    pcVar14 = (char *)&DAT_0141ef89;
    iVar8 = FUN_01166b18(&DAT_0141ef89);
    do {
      if ((*pcVar14 == '\\') || (*pcVar14 == '/')) {
        *pcVar14 = '#';
      }
      pcVar14 = pcVar14 + 1;
      iVar8 = iVar8 + -1;
    } while (iVar8 != 0);
    DAT_014bea01 = 0x43;
    uVar10 = 0;
    do {
      DAT_0141e36c = 0x400;
      FUN_01155d06(uVar10);
      iVar8 = FUN_01166ad0(DAT_0141c75a,&DAT_014be9f5,0,&DAT_01420389,&DAT_0141eb89,&DAT_0141e36c);
      if (iVar8 == 0) {
        psVar19 = (short *)&DAT_0141eb89;
        puVar11 = &DAT_0141eb89;
        do {
          sVar1 = *psVar19;
          *puVar11 = (char)sVar1;
          psVar19 = psVar19 + 1;
          puVar11 = puVar11 + 1;
        } while (sVar1 != 0);
        iVar8 = FUN_01166b18(&DAT_0141ef89);
        (&DAT_0141eb8d)[iVar8] = 0;
        iVar8 = FUN_01166b0c(&DAT_0141ef89,&DAT_0141eb8d);
        uVar10 = extraout_ECX_00;
        if (iVar8 == 0) {
          *pbVar23 = DAT_014bea01;
          bVar25 = false;
          if ((*(int *)(pbVar23 + 0x16) == 0) && (FUN_01155601(), bVar25)) {
            DAT_0141e36c = 0x400;
            FUN_01155d06();
            _DAT_0141eb89 = (uint)CONCAT11(0x3a,*pbVar23);
            iVar8 = FUN_01166b00(&DAT_0141eb89,&DAT_0141eb89,&DAT_0141e36c);
            if (iVar8 != 0) {
              pbVar16 = (byte *)&DAT_0141eb89;
              for (iVar8 = FUN_01166b18();
                  ((iVar8 != 0 && ((&DAT_0141eb89)[iVar8] != '\\')) &&
                  ((&DAT_0141eb89)[iVar8] != '/')); iVar8 = iVar8 + -1) {
              }
              iVar8 = FUN_0115435f();
              *(byte **)(pbVar23 + 0x16) = pbVar22 + 1;
              iVar9 = FUN_01166b18(&DAT_0141eb8a + iVar8,pbVar23);
              pbVar23 = pbVar16;
              pbVar16 = &DAT_0141eb8a + iVar8;
              pbVar22 = pbVar22 + 1;
              for (iVar9 = iVar9 + 1; iVar9 != 0; iVar9 = iVar9 + -1) {
                *pbVar22 = *pbVar16;
                pbVar16 = pbVar16 + 1;
                pbVar22 = pbVar22 + 1;
              }
            }
          }
          break;
        }
      }
      DAT_014bea01 = DAT_014bea01 + 1;
    } while (DAT_014bea01 < 0x5b);
  }
LAB_01154a42:
  FUN_01166ac4(DAT_0141c75a);
  pbVar22 = pbVar22 + 1;
  FUN_0115435f();
  *(byte **)(pbVar23 + 0xe) = pbVar22;
LAB_01154a56:
  uStack_114 = 0;
  FUN_01166ac4(DAT_0141e374);
  if (iStack_118 == 1) {
    pbVar23[1] = 2;
  }
LAB_01154a78:
  DAT_014be9ee = DAT_014be9ee + '\x01';
  DAT_0141c75e = DAT_0141c75e - 1;
  if ((*pbVar23 != 0xff) && (iVar8 = FUN_01154f9e(), iVar8 != -1)) {
    unaff_EBX = aiStack_51c;
    uStack_31c = 0;
    uStack_318 = 0;
    uStack_314 = 0;
    FUN_01166ae2(iVar8,0x2d1400,&uStack_31c,0xc,unaff_EBX,0x200,auStack_11c,0,iVar8);
    FUN_01166adc(iVar8);
    *(byte **)(pbVar23 + 0x22) = pbVar22;
    if (unaff_EBX[3] == 0) {
      pbVar22[0] = 0;
      pbVar22[1] = 0;
      pbVar22 = pbVar22 + 2;
    }
    else {
      unaff_EBX = (int *)((int)aiStack_51c + aiStack_51c[3]);
      FUN_01154b81();
    }
    *(byte **)(pbVar23 + 0x26) = pbVar22;
    if (unaff_EBX[4] == 0) {
      pbVar22[0] = 0;
      pbVar22[1] = 0;
      pbVar22 = pbVar22 + 2;
    }
    else {
      unaff_EBX = (int *)((int)aiStack_51c + iStack_50c);
      FUN_01154b81();
    }
    *(byte **)(pbVar23 + 0x2a) = pbVar22;
    if (unaff_EBX[4] == 0) {
      pbVar22[0] = 0;
      pbVar22[1] = 0;
      pbVar22 = pbVar22 + 2;
    }
    else {
      unaff_EBX = (int *)((int)aiStack_51c + iStack_508);
      FUN_01154b81();
    }
  }
  FUN_0115435f();
  *(byte **)(pbVar23 + 0xe) = pbVar22;
  pbVar23 = pbVar22;
  goto LAB_011544d4;
}

