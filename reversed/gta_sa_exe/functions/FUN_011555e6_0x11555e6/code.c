/*
 * Decompiled function
 * Entry address: 0x11555e6
 * Signature: undefined FUN_011555e6(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0115435f @ 0x115435f | (global)
 * CALLEE: FUN_01155601 @ 0x1155601 | (global)
 * CALLEE: FUN_01154f9e @ 0x1154f9e | (global)
 * CALLEE: FUN_01166ae2 @ 0x1166ae2 | (global)
 * CALLEE: FUN_01166adc @ 0x1166adc | (global)
 * CALLEE: FUN_01166a8e @ 0x1166a8e | (global)
 * CALLEE: FUN_01154320 @ 0x1154320 | (global)
 * CALLEE: FUN_011556a8 @ 0x11556a8 | (global)
 * CALLEE: FUN_01166ac4 @ 0x1166ac4 | (global)
 * CALLEE: FUN_01166ad0 @ 0x1166ad0 | (global)
 * CALLEE: FUN_01154342 @ 0x1154342 | (global)
 * CALLEE: FUN_01166b06 @ 0x1166b06 | (global)
 * TYPE: char * | char
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: bool | bool
 * TYPE: undefined1 * | undefined1
 */

undefined8 FUN_011555e6(void)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  char *pcVar4;
  char *pcVar5;
  int unaff_EBP;
  char *pcVar6;
  undefined4 unaff_ESI;
  char *pcVar7;
  undefined1 *puVar8;
  bool bVar9;
  undefined4 unaff_retaddr;
  undefined4 *puVar10;
  int iVar11;
  
  FUN_01166ac4(DAT_0141c752);
  *(undefined4 *)(unaff_EBP + -0x10c) = unaff_ESI;
  pcVar6 = &DAT_0141cb62;
  pcVar7 = pcVar6;
  while( true ) {
    *(char **)(unaff_EBP + -0x104) = pcVar7;
    pcVar4 = *(char **)(pcVar7 + 0xe);
    if ((pcVar4 == (char *)0x0) || (*pcVar4 == '\0')) break;
    pcVar7 = *(char **)(pcVar7 + 0xe);
  }
  if (pcVar4 != (char *)0x0) {
    pcVar7 = *(char **)(pcVar7 + 0xe);
  }
  FUN_0115435f();
  for (; bVar9 = false, *pcVar6 != '\0'; pcVar6 = *(char **)(pcVar6 + 0xe)) {
    pcVar6[0x12] = -1;
    pcVar6[0x13] = -1;
    pcVar6[0x14] = -1;
    pcVar6[0x15] = -1;
    FUN_01155601();
    if (((bVar9) && (*pcVar6 != -1)) && (iVar2 = FUN_01154f9e(), iVar2 != -1)) {
      iVar11 = iVar2;
      uVar3 = FUN_01166ae2(iVar2,0x41018,0,0,0x141e388,0x3fc,&DAT_0141e384,0);
      FUN_01166adc(iVar2,uVar3);
      if (iVar11 == 1) {
        DAT_014be98e = 0x5c;
        *(undefined4 *)(pcVar6 + 0x12) = s_urrentControlSet_Services_atapi_0141e38c._0_4_;
        FUN_01166a8e(&DAT_0141e384,&DAT_014be96a,pcVar6[0x12],pcVar6[0x13],pcVar6[0x14],pcVar6[0x15]
                    );
        iVar2 = FUN_01154320(0x80000002,&DAT_0141e384,&DAT_0141c752);
        if (iVar2 == 0) {
          if (*(int *)(pcVar6 + 0x16) == 0) {
            pcVar6[0x16] = '\0';
            pcVar6[0x17] = '\0';
            pcVar6[0x18] = '\0';
            pcVar6[0x19] = '\0';
            FUN_011556a8(s_DeviceName_014bea0c,0x16);
            FUN_011556a8(s_Identifier_014bea1e,0x1a);
          }
          DAT_014be98e = 0;
          FUN_01166ac4(DAT_0141c752);
          FUN_01166a8e(&DAT_0141e384,&DAT_014be96a,pcVar6[0x12]);
          iVar2 = FUN_01154320(0x80000002,&DAT_0141e384,&DAT_0141c752);
          if (iVar2 == 0) {
            iVar2 = FUN_011556a8(s_Driver_014bea17,0xffffffff);
            if (iVar2 == 0) {
              FUN_01166ac4(DAT_0141c752);
              FUN_01166a8e(&DAT_0141e384,s_System_CurrentControlSet_Service_014bea33,&DAT_0141eb89);
              iVar2 = FUN_01154320(0x80000002,&DAT_0141e384,&DAT_0141c752);
              if (iVar2 != 0) goto LAB_01154d7b;
              FUN_011556a8(s_ImagePath_014bea29,10);
            }
            FUN_01166ac4(DAT_0141c752);
          }
        }
      }
    }
LAB_01154d7b:
    if ((pcVar6[1] == '\x01') && (*(int *)(pcVar6 + 10) != 0)) {
      for (pcVar4 = *(char **)(pcVar6 + 10); *pcVar4 != '\0'; pcVar4 = pcVar4 + 1) {
      }
      do {
        if ((*pcVar4 == '\\') || (*pcVar4 == '/')) break;
        pcVar4 = pcVar4 + -1;
      } while (*(char **)(pcVar6 + 10) <= pcVar4);
      pcVar5 = &DAT_0141e384;
      while( true ) {
        pcVar4 = pcVar4 + 1;
        cVar1 = *pcVar4;
        if ((cVar1 == '\0') || (cVar1 == '.')) break;
        *pcVar5 = cVar1;
        pcVar5 = pcVar5 + 1;
      }
      pcVar5[0] = '\0';
      pcVar5[1] = '\0';
      pcVar5[2] = '\0';
      pcVar5[3] = '\0';
      pcVar5 = pcVar5 + 4;
      FUN_01166a8e(pcVar5,s_System_CurrentControlSet_Service_014bebcb,&DAT_0141e384,pcVar5);
      iVar2 = FUN_01154320(0x80000002,pcVar5,&DAT_0141c752);
      if (iVar2 == 0) {
        DAT_0141e36c = 4;
        iVar2 = FUN_01166ad0(DAT_0141c752,s_Count_014be9e8,0,&DAT_0141e370,&DAT_0141e380,
                             &DAT_0141e36c,pcVar5);
        uVar3 = DAT_0141e380;
        if (iVar2 == 0) {
          *(undefined4 *)(unaff_EBP + -0x51c) = 0;
          *(undefined4 *)(unaff_EBP + -0x520) = uVar3;
          do {
            FUN_01166a8e(&DAT_0141e384,&DAT_014bec1f,*(undefined4 *)(unaff_EBP + -0x51c));
            DAT_0141e36c = 0x400;
            iVar2 = FUN_01166ad0(DAT_0141c752,&DAT_0141e384,0,&DAT_0141e370,&DAT_0141e380,
                                 &DAT_0141e36c);
            if (iVar2 == 0) {
              FUN_01166a8e(s_System_CurrentControlSet_Enum_ID_0141e784,s__s__s_014bec13,
                           s_System_CurrentControlSet_Enum_014bebf5,&DAT_0141e380);
              iVar2 = FUN_01154320(0x80000002,s_System_CurrentControlSet_Enum_ID_0141e784,
                                   &DAT_0141c72c);
              if (iVar2 == 0) {
                DAT_0141e36c = 0x400;
                puVar10 = &DAT_0141e36c;
                uVar3 = FUN_01166ad0(DAT_0141c72c,s_DeviceDesc_014be902,0,&DAT_0141e370,
                                     &DAT_0141e380);
                FUN_01166ac4(DAT_0141c72c,uVar3);
                if (puVar10 == (undefined4 *)0x0) {
                  for (pcVar4 = (char *)&DAT_0141e380; *pcVar4 != '\0'; pcVar4 = pcVar4 + 1) {
                    iVar2 = FUN_01154342();
                    if ((((((iVar2 == 0x41544153) || (iVar2 == 0x44494152)) || (iVar2 == 0x20454449)
                          ) || ((iVar2 == 0x45444920 || (iVar2 == 0x4544492f)))) ||
                        ((iVar2 == 0x4544495c || ((iVar2 == 0x20415441 || (iVar2 == 0x41544120))))))
                       || ((iVar2 == 0x4154412f || (iVar2 == 0x4154415c)))) {
                      pcVar6[1] = '\0';
                      pcVar6[0x1e] = '\x10';
                      pcVar6[0x1f] = '\0';
                      pcVar6[0x20] = '\0';
                      pcVar6[0x21] = '\0';
                      break;
                    }
                  }
                }
              }
            }
            *(int *)(unaff_EBP + -0x51c) = *(int *)(unaff_EBP + -0x51c) + 1;
          } while (*(uint *)(unaff_EBP + -0x51c) < *(uint *)(unaff_EBP + -0x520));
        }
        FUN_01166ac4(DAT_0141c752);
      }
    }
    if (*(int *)(pcVar6 + 0xe) == 0) break;
  }
  *(char **)(unaff_EBP + -0x10c) = pcVar7 + 3;
  DAT_0141c73a = 1;
  if (*(int *)(unaff_EBP + -0x10c) != 0) {
    *(undefined4 *)(*(int *)(unaff_EBP + -0x104) + 0xe) = 0;
    puVar8 = *(undefined1 **)(unaff_EBP + -0x10c);
    for (iVar2 = 0x1800 - (int)(*(undefined1 **)(unaff_EBP + -0x10c) + -0x141cb62); iVar2 != 0;
        iVar2 = iVar2 + -1) {
      *puVar8 = 0;
      puVar8 = puVar8 + 1;
    }
  }
  uVar3 = DAT_0141c746;
  FUN_01166b06();
  return CONCAT44(unaff_retaddr,uVar3);
}

