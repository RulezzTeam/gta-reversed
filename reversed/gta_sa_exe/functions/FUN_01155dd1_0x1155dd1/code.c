/*
 * Decompiled function
 * Entry address: 0x1155dd1
 * Signature: undefined FUN_01155dd1(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_011561b2 @ 0x11561b2 | (global)
 * CALLEE: ? @ (unique, 0x1000042a, 4) | (global)
 * CALLEE: ? @ (unique, 0x100004a6, 4) | (global)
 * CALLEE: FUN_01155d70 @ 0x1155d70 | (global)
 * CALLEE: FUN_01166ae8 @ 0x1166ae8 | (global)
 * CALLEE: FUN_01166ad0 @ 0x1166ad0 | (global)
 * CALLEE: FUN_0115612c @ 0x115612c | (global)
 * CALLEE: FUN_01166b18 @ 0x1166b18 | (global)
 * CALLEE: FUN_01155d92 @ 0x1155d92 | (global)
 * CALLEE: FUN_01156144 @ 0x1156144 | (global)
 * CALLEE: FUN_0115615e @ 0x115615e | (global)
 * CALLEE: FUN_01155daf @ 0x1155daf | (global)
 * CALLEE: FUN_01166aee @ 0x1166aee | (global)
 * TYPE: short * | short
 * TYPE: undefined * * | undefined
 * TYPE: char * | char
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: undefined8 | undefined8
 * TYPE: bool | bool
 * TYPE: byte | byte
 * TYPE: undefined1 * | undefined1
 */

undefined8 FUN_01155dd1(void)

{
  short sVar1;
  undefined1 *puVar2;
  byte bVar3;
  char cVar4;
  char *pcVar5;
  int iVar6;
  char *pcVar7;
  undefined4 in_EDX;
  int iVar8;
  short *extraout_EDX;
  char *pcVar9;
  undefined **ppuVar10;
  short *psVar11;
  char *pcVar12;
  short *psVar13;
  bool bVar14;
  undefined8 uVar15;
  short *psStack_14;
  undefined4 uStack_10;
  int iStack_c;
  int iStack_8;
  
  ppuVar10 = &PTR_DAT_01420390;
  for (iVar6 = 0x10; iVar6 != 0; iVar6 = iVar6 + -1) {
    *ppuVar10 = (undefined *)0x0;
    ppuVar10 = ppuVar10 + 1;
  }
  psStack_14 = (short *)0x0;
  iStack_8 = 0;
  iStack_c = 0;
  bVar3 = FUN_011561b2();
  if ((bVar3 < 0x41) || (bVar14 = bVar3 < 0x5a, 0x5a < bVar3)) {
    iVar6 = -1;
    goto LAB_0115616e;
  }
  cVar4 = (*(code *)PTR_FUN_014bea95)();
  if (bVar14) {
    iVar6 = FUN_01155d70(0x80000002,s_System_MountedDevices_014becca,&iStack_8);
    if (iVar6 != 0) {
      iVar6 = -2;
      goto LAB_0115616e;
    }
    DAT_014becc7 = cVar4;
    psStack_14 = (short *)FUN_01166ae8(0,0x5000,0x1000,4);
    if (psStack_14 == (short *)0x0) {
      iVar6 = -3;
      goto LAB_0115616e;
    }
    uStack_10 = 0x5000;
    FUN_01166ad0(iStack_8,&DAT_014becbb,0,&DAT_01420590,psStack_14,&uStack_10);
    iVar6 = FUN_0115612c();
    psVar11 = psStack_14;
    psVar13 = psStack_14;
    if (iVar6 != 0) {
      iVar6 = -4;
      goto LAB_0115616e;
    }
    do {
      sVar1 = *psVar11;
      *(char *)psVar13 = (char)sVar1;
      psVar11 = psVar11 + 1;
      psVar13 = (short *)((int)psVar13 + 1);
    } while (sVar1 != 0);
    for (iVar6 = FUN_01166b18(psStack_14); *(char *)(iVar6 + (int)psStack_14) != '#';
        iVar6 = iVar6 + -1) {
      if (iVar6 == 0) goto LAB_01155eb5;
    }
    uVar15 = FUN_01155d70(0x80000002,s_System_CurrentControlSet_Control_014bece0,&iStack_8);
    if ((int)uVar15 == 0) {
      iVar6 = FUN_01155d70(iStack_8,(int)((ulonglong)uVar15 >> 0x20),&iStack_c);
      FUN_0115612c();
      iStack_8 = iStack_c;
      if ((iVar6 == 0) && (iVar6 = FUN_01166b18(psStack_14), iVar6 != 0)) {
        iVar6 = iVar6 + 1;
        iVar8 = 0;
        do {
          if ((*(char *)(iVar8 + (int)psStack_14) == '\\') ||
             (*(char *)(iVar8 + (int)psStack_14) == '/')) {
            *(char *)(iVar8 + (int)psStack_14) = '#';
          }
          iVar8 = iVar8 + 1;
          iVar6 = iVar6 + -1;
        } while (iVar6 != 0);
        *(char *)((int)psStack_14 + 1) = '#';
        iVar6 = FUN_01155d70(iStack_8,psStack_14,&iStack_c);
        FUN_0115612c();
        iStack_8 = iStack_c;
        if (iVar6 == 0) {
          uStack_10 = 0x5000;
          iVar6 = FUN_01166ad0(iStack_c,s_DeviceInstance_014bed0f,0,&DAT_01420590,psStack_14,
                               &uStack_10);
          if (iVar6 == 0) {
            FUN_0115612c();
            iVar6 = FUN_01155d70(0x80000002,s_System_CurrentControlSet_Enum__014bed1e,&iStack_8);
            if (iVar6 == 0) {
              iVar6 = FUN_01155d70(iStack_8,psStack_14,&iStack_c);
              FUN_0115612c();
              iStack_8 = iStack_c;
              if (iVar6 == 0) {
                uStack_10 = 0x5000;
                iVar6 = FUN_01166ad0(iStack_c,s_HardwareID_014becb0,0,&DAT_01420590,psStack_14,
                                     &uStack_10);
                psVar11 = psStack_14;
                if (iVar6 == 0) {
                  for (; (char)*psVar11 != '\0'; psVar11 = (short *)((int)psVar11 + 1)) {
                    if (((char)*psVar11 == '\\') || ((char)*psVar11 == '/')) {
                      iVar6 = FUN_01155d92();
                      iVar8 = 5;
                      if ((iVar6 != 0x4b534944) &&
                         ((iVar8 = 6, iVar6 != 0x4f524443 && (iVar8 = 7, iVar6 != 0x554c4f56)))) {
                        iVar8 = 1;
                      }
                      psVar11 = (short *)((int)psVar11 + iVar8);
                      iVar6 = FUN_01166b18(psVar11);
                      psVar13 = (short *)((int)psVar11 + iVar6 + -1);
                      FUN_01156144();
                      FUN_0115615e();
                      if (psVar13 != psStack_14) {
                        FUN_01156144(psVar13);
                      }
                      break;
                    }
                  }
                  PTR_DAT_01420390 = &DAT_0142039c;
                  pcVar9 = &DAT_0142039c;
                  puVar2 = &DAT_0142039c;
                  if ((char)*psVar11 == '_') {
                    DAT_0142039c = (char)*psVar11;
                    psVar11 = (short *)((int)psVar11 + 1);
                    pcVar9 = &DAT_0142039d;
                    puVar2 = PTR_DAT_01420390;
                  }
                  while( true ) {
                    PTR_DAT_01420390 = puVar2;
                    cVar4 = (char)*psVar11;
                    if ((cVar4 == '_') || (cVar4 == '\0')) break;
                    *pcVar9 = cVar4;
                    psVar11 = (short *)((int)psVar11 + 1);
                    pcVar9 = pcVar9 + 1;
                    puVar2 = PTR_DAT_01420390;
                  }
                  pcVar9[0] = '\0';
                  pcVar9[1] = '\0';
                  pcVar9[2] = '\0';
                  pcVar9[3] = '\0';
                  pcVar9 = pcVar9 + 1;
                  FUN_01155daf();
                  PTR_s_DVD_ROM_GDR8162B_01420394 = pcVar9;
                  pcVar9[0] = '\0';
                  pcVar9[1] = '\0';
                  pcVar9[2] = '\0';
                  pcVar9[3] = '\0';
                  psVar11 = (short *)((int)psVar11 + 1);
                  do {
                    pcVar5 = pcVar9;
                    sVar1 = *psVar11;
                    pcVar9 = pcVar5 + 1;
                    *pcVar5 = (char)sVar1;
                    psVar11 = (short *)((int)psVar11 + 1);
                  } while ((char)sVar1 != '\0');
                  pcVar9[0] = '\0';
                  pcVar9[1] = '\0';
                  pcVar9[2] = '\0';
                  pcVar9[3] = '\0';
                  pcVar5 = pcVar5 + 2;
                  FUN_01155daf();
                  PTR_DAT_01420398 = pcVar5;
                  if (extraout_EDX != psStack_14) {
                    iVar6 = FUN_01166b18(extraout_EDX);
                    psVar11 = extraout_EDX;
                    for (iVar6 = iVar6 + 1; iVar6 != 0; iVar6 = iVar6 + -1) {
                      *pcVar5 = (char)*psVar11;
                      psVar11 = (short *)((int)psVar11 + 1);
                      pcVar5 = pcVar5 + 1;
                    }
                    pcVar5[0] = '\0';
                    pcVar5[1] = '\0';
                    pcVar5[2] = '\0';
                    pcVar5[3] = '\0';
                  }
                  iVar6 = 1;
                  goto LAB_0115616e;
                }
              }
            }
          }
        }
      }
    }
  }
  else {
    if (DAT_0141c724 != 1) {
      (*(code *)PTR_FUN_014bea99)();
    }
    if (DAT_0141c724 == 1) {
      pcVar9 = &DAT_0141f389;
      do {
        if (cVar4 == *pcVar9) {
          ppuVar10 = &PTR_DAT_01420390;
          pcVar5 = &DAT_0142039c;
          bVar3 = 0;
          pcVar9 = pcVar9 + 1;
          do {
            pcVar7 = *(char **)pcVar9;
            *ppuVar10 = pcVar5;
            ppuVar10 = ppuVar10 + 1;
            do {
              pcVar12 = pcVar5;
              cVar4 = *pcVar7;
              *pcVar12 = cVar4;
              pcVar5 = pcVar12 + 1;
              pcVar7 = pcVar7 + 1;
            } while (cVar4 != '\0');
            pcVar12[2] = '\0';
            pcVar9 = pcVar9 + 4;
            bVar3 = bVar3 + 1;
          } while (bVar3 < 3);
          iVar6 = 1;
          goto LAB_0115616e;
        }
        pcVar9 = *(char **)(pcVar9 + 0xd);
      } while (pcVar9 != (char *)0x0);
    }
  }
LAB_01155eb5:
  iVar6 = -5;
LAB_0115616e:
  if (iStack_8 != 0) {
    FUN_0115612c();
  }
  if (psStack_14 != (short *)0x0) {
    FUN_01166aee(psStack_14,0,0x8000);
  }
  if (iVar6 != 1) {
    PTR_DAT_01420390 = (undefined *)&PTR_DAT_01420398;
    PTR_s_DVD_ROM_GDR8162B_01420394 = (undefined *)&PTR_DAT_01420398;
  }
  return CONCAT44(in_EDX,&PTR_DAT_01420390);
}

