/*
 * Decompiled function
 * Entry address: 0x5794a0
 * Signature: undefined FUN_005794a0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007195c0 @ 0x7195c0 | (global)
 * CALLEE: FUN_007195b0 @ 0x7195b0 | (global)
 * CALLEE: FUN_00719610 @ 0x719610 | (global)
 * CALLEE: FUN_007194d0 @ 0x7194d0 | (global)
 * CALLEE: FUN_007194f0 @ 0x7194f0 | (global)
 * CALLEE: FUN_007194e0 @ 0x7194e0 | (global)
 * CALLEE: FUN_005746f0 @ 0x5746f0 | (global)
 * CALLEE: FUN_00576320 @ 0x576320 | (global)
 * CALLEE: FUN_00574900 @ 0x574900 | (global)
 * CALLEE: FUN_00719490 @ 0x719490 | (global)
 * CALLEE: FUN_00719380 @ 0x719380 | (global)
 * CALLEE: FUN_00719590 @ 0x719590 | (global)
 * CALLEE: FUN_0058fea0 @ 0x58fea0 | (global)
 * CALLEE: FUN_00719430 @ 0x719430 | (global)
 * CALLEE: FUN_00719510 @ 0x719510 | (global)
 * CALLEE: FUN_006a0050 @ 0x6a0050 | (global)
 * CALLEE: FUN_0071a700 @ 0x71a700 | (global)
 * CALLEE: FUN_007193a0 @ 0x7193a0 | (global)
 * CALLEE: FUN_007170c0 @ 0x7170c0 | (global)
 * CALLEE: FUN_0057d8d0 @ 0x57d8d0 | (global)
 * CALLEE: FUN_005d0f40 @ 0x5d0f40 | (global)
 * CALLEE: FUN_00718690 @ 0x718690 | (global)
 * CALLEE: FUN_00718600 @ 0x718600 | (global)
 * CALLEE: FUN_00718630 @ 0x718630 | (global)
 * CALLEE: FUN_00618d00 @ 0x618d00 | (global)
 * CALLEE: FUN_00821bb5 @ 0x821bb5 | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: FUN_00507000 @ 0x507000 | (global)
 * CALLEE: FUN_0049ea50 @ 0x49ea50 | (global)
 * CALLEE: FUN_00403a5c @ 0x403a5c | (global)
 * CALLEE: thunk_FUN_00402012 @ 0x745af0 | (global)
 * CALLEE: FUN_0072f460 @ 0x72f460 | (global)
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: char * | char
 * TYPE: void * | void
 * TYPE: bool | bool
 * TYPE: undefined4 | undefined4
 * TYPE: char[65] | char[65
 * TYPE: ushort | ushort
 * TYPE: float10 | float10
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005794a0(char param_1)

{
  int iVar1;
  char cVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  char *pcVar5;
  int iVar6;
  uint uVar7;
  void *_Memory;
  int in_ECX;
  int iVar8;
  bool bVar9;
  bool bVar10;
  ushort uVar11;
  float10 fVar12;
  float fVar13;
  char *pcVar14;
  float fVar15;
  float fStack_11c;
  char *pcStack_114;
  float fStack_110;
  int iStack_10c;
  float fStack_108;
  uint uStack_100;
  float fStack_fc;
  float fStack_f8;
  float fStack_f4;
  float fStack_f0;
  float fStack_ec;
  float fStack_e8;
  float fStack_e4;
  float fStack_e0;
  float fStack_dc;
  float fStack_d8;
  float fStack_d4;
  float fStack_d0;
  float fStack_cc;
  float fStack_c8;
  float fStack_c4;
  float fStack_c0;
  float fStack_bc;
  float fStack_b8;
  float fStack_b4;
  float fStack_b0;
  float fStack_ac;
  float fStack_a8;
  float fStack_a4;
  float fStack_a0;
  float fStack_9c;
  float fStack_98;
  float fStack_94;
  float fStack_90;
  float fStack_8c;
  float fStack_88;
  float fStack_84;
  float fStack_80;
  float fStack_7c;
  float fStack_78;
  float fStack_74;
  float fStack_70;
  float fStack_6c;
  float fStack_68;
  float fStack_64;
  char acStack_41 [65];
  
  bVar9 = true;
  FUN_007195c0(0,0);
  FUN_007195b0(1);
  FUN_00719610(1);
  FUN_007194d0((float)(DAT_00c17044 + -10));
  FUN_007194f0(0x41200000);
  FUN_007194e0((float)DAT_00c17044);
  cVar2 = *(char *)(in_ECX + 0x15d);
  if (cVar2 == '\0') {
    FUN_00574900();
LAB_0057954f:
    if (((param_1 != '\0') && (s_FEP_STA_008ce008[*(char *)(in_ECX + 0x15d) * 0xe2] != '\0')) &&
       ((*(char *)(in_ECX + 0x15d) != '\x05' || (*(char *)(in_ECX + 0x78) == '\0')))) {
      FUN_00719610(1);
      FUN_00719490(0);
      if (DAT_00c17048 == 0x1c0) {
        fStack_110 = 2.1;
      }
      else {
        fStack_110 = (float)DAT_00c17048 * 0.0046874997;
      }
      if (DAT_00c17044 == 0x280) {
        pcStack_114 = (char *)0x3fa66666;
      }
      else {
        pcStack_114 = (char *)((float)DAT_00c17044 * 0.00203125);
      }
      FUN_00719380(pcStack_114,fStack_110);
      FUN_00719590(1);
      puVar3 = (undefined4 *)FUN_0058fea0(&uStack_100,3);
      FUN_00719430(*puVar3);
      puVar3 = (undefined4 *)FUN_0058fea0(&uStack_100,5);
      FUN_00719510(*puVar3);
      if (DAT_00c17048 == 0x1c0) {
        fStack_110 = 28.0;
      }
      else {
        fStack_110 = (float)DAT_00c17048 * 0.0625;
      }
      if (DAT_00c17044 == 0x280) {
        pcStack_114 = (char *)0x42200000;
      }
      else {
        pcStack_114 = (char *)((float)DAT_00c17044 * 0.0625);
      }
      uVar4 = FUN_006a0050(s_FEP_STA_008ce008 + *(char *)(in_ECX + 0x15d) * 0xe2);
      FUN_0071a700(pcStack_114,fStack_110,uVar4);
    }
  }
  else {
    if (cVar2 == '\x02') {
      FUN_00576320();
      goto LAB_0057954f;
    }
    if (cVar2 != '\x03') goto LAB_0057954f;
    if (param_1 != '\0') {
      FUN_005746f0();
      goto LAB_0057954f;
    }
  }
  if ((&DAT_008ce012)[*(char *)(in_ECX + 0x15d) * 0xe2] != '\x01') goto LAB_005798a6;
  FUN_007194d0((float)(DAT_00c17044 + -0x28));
  FUN_00719490(1);
  if (DAT_00c17048 == 0x1c0) {
    fStack_110 = 1.2;
  }
  else {
    fStack_110 = (float)DAT_00c17048 * 0.0026785715;
  }
  if (DAT_00c17044 == 0x280) {
    pcStack_114 = (char *)0x3efae147;
  }
  else {
    pcStack_114 = (char *)((float)DAT_00c17044 * 0.000765625);
  }
  FUN_007193a0(pcStack_114,fStack_110);
  FUN_00719610(1);
  FUN_00719590(2);
  puVar3 = (undefined4 *)FUN_007170c0(0,0,0,0xff);
  FUN_00719510(*puVar3);
  puVar3 = (undefined4 *)FUN_007170c0(0x4a,0x5a,0x6b,0xff);
  FUN_00719430(*puVar3);
  switch((int)*(char *)(in_ECX + 0x15d)) {
  case 6:
    if (*(char *)(in_ECX + 0xe9) == '\0') goto LAB_00579818;
    pcVar5 = "FESZ_QQ";
    break;
  default:
LAB_00579818:
    pcVar5 = s_FES_PLA_008ce013 + *(char *)(in_ECX + 0x15d) * 0xe2;
    break;
  case 0xb:
    if (*(char *)(in_ECX + 0xe9) == '\0') goto LAB_00579818;
    pcVar5 = "FES_LCG";
    break;
  case 0x11:
    if ((&DAT_00c16ebc)[*(char *)(in_ECX + 0x15f)] == 0) {
      pcVar5 = "FESZ_QO";
    }
    else {
      if ((&DAT_00c16ebc)[*(char *)(in_ECX + 0x15f)] != 2) goto LAB_00579818;
      pcVar5 = "FESZ_QC";
    }
    break;
  case 0x23:
    if (*(char *)(in_ECX + 0xe9) == '\0') goto LAB_00579818;
    pcVar5 = "FEQ_SRW";
  }
  uVar4 = FUN_006a0050(pcVar5);
  if (DAT_00c17048 == 0x1c0) {
    fStack_110 = 97.0;
  }
  else {
    fStack_110 = (float)DAT_00c17048 * 0.21651785;
  }
  if (DAT_00c17044 == 0x280) {
    pcStack_114 = (char *)0x42700000;
  }
  else {
    pcStack_114 = (char *)((float)DAT_00c17044 * 0.09375);
  }
  FUN_0071a700(pcStack_114,fStack_110,uVar4);
  FUN_007194d0((float)(DAT_00c17044 + -10));
  FUN_007194f0(0x41200000);
LAB_005798a6:
  if (*(char *)(in_ECX + 0x15d) == '&') {
    bVar9 = *(char *)(in_ECX + 0x1b09) == '\0';
    FUN_0057d8d0(0xfffffff8);
  }
  iVar6 = *(char *)(in_ECX + 0x15d) * 0xe2;
  uStack_100 = (uint)((&DAT_008ce012)[iVar6] == '\x01');
  iStack_10c = 0;
LAB_005798f0:
  iVar8 = iStack_10c * 0x12;
  cVar2 = (&DAT_008ce01b)[iVar6 + iVar8];
  pcVar5 = (char *)0x0;
  fStack_11c._0_2_ = ((cVar2 == '\t') - 1 & 10) + 0x14;
  if ((cVar2 < '\x01') || ('\b' < cVar2)) {
    FUN_00719490(2);
    if (DAT_00c17048 == 0x1c0) {
      fStack_94 = 1.0;
    }
    else {
      fStack_94 = (float)DAT_00c17048 * 0.002232143;
    }
    if (DAT_00c17044 == 0x280) {
      fStack_a4 = 0.7;
    }
    else {
      fStack_a4 = (float)DAT_00c17044 * 0.00109375;
    }
    FUN_00719380(fStack_a4,fStack_94);
    FUN_00719590(2);
  }
  else {
    FUN_00719490(2);
    FUN_00719590(1);
    if (DAT_00c17048 == 0x1c0) {
      fStack_9c = 0.95;
    }
    else {
      fStack_9c = (float)DAT_00c17048 * 0.0021205356;
    }
    if (DAT_00c17044 == 0x280) {
      fStack_f0 = 0.42000002;
    }
    else {
      fStack_f0 = (float)DAT_00c17044 * 0.00065625005;
    }
    FUN_00719380(fStack_f0,fStack_9c);
  }
  puVar3 = (undefined4 *)FUN_007170c0(0,0,0,0xff);
  FUN_00719510(*puVar3);
  if ((iStack_10c == *(int *)(in_ECX + 0x54)) && (*(char *)(in_ECX + 0x78) != '\0')) {
    puVar3 = (undefined4 *)FUN_007170c0(0xac,0xcb,0xf1,0xff);
    uVar4 = *puVar3;
  }
  else {
    puVar3 = (undefined4 *)FUN_007170c0(0x4a,0x5a,0x6b,0xff);
    uVar4 = *puVar3;
  }
  FUN_00719430(uVar4);
  if ((&DAT_008ce022)[iVar8 + *(char *)(in_ECX + 0x15d) * 0xe2] == '\x01') {
    uVar4 = 1;
  }
  else if ((&DAT_008ce022)[iVar8 + *(char *)(in_ECX + 0x15d) * 0xe2] == '\x02') {
    uVar4 = 2;
  }
  else {
    uVar4 = 0;
  }
  FUN_00719610(uVar4);
  iVar6 = *(char *)(in_ECX + 0x15d) * 0xe2 + iVar8;
  if (((*(short *)(&DAT_008ce01e + iVar6) == 0) && (*(short *)(&DAT_008ce020 + iVar6) == 0)) ||
     ((&DAT_008ce01b)[iVar6] == '\t')) {
    if ((iStack_10c == 0) || ((iStack_10c == 1 && (uStack_100 == 1)))) {
      *(undefined2 *)(&DAT_008ce01e + iVar6) = 0x140;
      *(undefined2 *)(&DAT_008ce020 + iVar8 + *(char *)(in_ECX + 0x15d) * 0xe2) = 0x82;
    }
    else {
      *(undefined2 *)(&DAT_008ce01e + iVar6) = *(undefined2 *)(s_FEP_STA_008ce008 + iVar6 + 4);
      iVar6 = *(char *)(in_ECX + 0x15d) * 0xe2 + iVar8;
      *(short *)(&DAT_008ce020 + iVar6) =
           *(short *)(s_FEP_STA_008ce008 + iVar6 + 6) + fStack_11c._0_2_;
    }
  }
  iVar6 = *(char *)(in_ECX + 0x15d) * 0xe2;
  if (((&DAT_008ce012)[iVar6 + iVar8] == '\x01') ||
     (pcVar14 = s_FES_PLA_008ce013 + iVar6 + iVar8, *pcVar14 == '\0')) goto LAB_0057b293;
  cVar2 = (&DAT_008ce01b)[iVar6 + iVar8];
  fStack_110._0_2_ = 0;
  if ((cVar2 < '\x01') || ('\b' < cVar2)) {
    if (cVar2 == '\t') {
      if (*(char *)(iStack_10c * 0x105 + -0xa9 + in_ECX) == '\0') {
        (&DAT_008ce012)[iVar6 + iVar8] = 0x14;
        iVar6 = *(char *)(in_ECX + 0x15d) * 0xe2;
        pcStack_114 = (char *)0x0;
        *(undefined2 *)(&DAT_008ce020 + iVar6 + iVar8) =
             *(undefined2 *)(s_FEP_STA_008ce008 + iVar8 + iVar6 + 6);
      }
      else {
        FUN_00718600(iStack_10c * 0x105 + in_ECX + -0xa8,&DAT_00c1b100);
        pcStack_114 = &DAT_00c1b100;
        (&DAT_008ce012)[iVar8 + *(char *)(in_ECX + 0x15d) * 0xe2] = 0xb;
      }
    }
    else {
      if (cVar2 == '\n') {
        if (*(char *)(in_ECX + 0xd0) == '\0') {
          pcVar14 = "FEC_MOU";
        }
        else {
          pcVar14 = "FEJ_TIT";
        }
      }
      pcStack_114 = (char *)FUN_006a0050(pcVar14);
    }
  }
  else {
    *(undefined2 *)(&DAT_008ce01e + iVar6 + iVar8) = 0x50;
    FUN_00719610(1);
    if (*(int *)(&DAT_00c16eb8 + iStack_10c * 4) == 0) {
      pcStack_114 = (char *)FUN_005d0f40(iStack_10c + -1);
      uVar7 = FUN_00718690(pcStack_114);
      if (0xfd < uVar7) {
        FUN_00718600("...",&DAT_00c1aed8);
        FUN_00718630(pcStack_114,&DAT_00c1aed8);
      }
      pcVar5 = (char *)FUN_00618d00(iStack_10c + -1);
LAB_00579c43:
      if ((pcStack_114 != (char *)0x0) && (*pcStack_114 != '\0')) goto LAB_00579d7e;
    }
    else if (*(int *)(&DAT_00c16eb8 + iStack_10c * 4) == 2) {
      pcStack_114 = (char *)FUN_006a0050("FESZ_CS");
      goto LAB_00579c43;
    }
    FUN_00821bb5(s__00b71670,"FEM_SL%d",iStack_10c);
    FUN_00719610(0);
    *(undefined2 *)(&DAT_008ce01e + iVar8 + *(char *)(in_ECX + 0x15d) * 0xe2) = 0x140;
    pcStack_114 = (char *)FUN_006a0050(s__00b71670);
    if (DAT_00c17044 == 0x280) {
      fStack_110._0_2_ = FUN_00821b40();
    }
    else {
      fStack_110._0_2_ = FUN_00821b40();
    }
  }
LAB_00579d7e:
  switch((&DAT_008ce012)[iVar8 + *(char *)(in_ECX + 0x15d) * 0xe2]) {
  case 0x18:
    break;
  case 0x19:
    break;
  case 0x1a:
    break;
  default:
    goto switchD_00579daa_caseD_1b;
  case 0x1e:
    break;
  case 0x1f:
    break;
  case 0x20:
    pcVar5 = (char *)FUN_00507000(*(undefined1 *)(in_ECX + 0x52));
    goto switchD_00579daa_caseD_1b;
  case 0x21:
    break;
  case 0x22:
    iVar6 = *(int *)(in_ECX + 0x24);
    if (iVar6 == 0) {
      pcVar5 = "FED_RDM";
    }
    else if (iVar6 == 1) {
      pcVar5 = "FED_RDB";
    }
    else {
      if (iVar6 != 2) goto switchD_00579daa_caseD_1b;
      pcVar5 = "FEM_OFF";
    }
    goto LAB_0057a161;
  case 0x23:
    break;
  case 0x24:
    switch(*(undefined1 *)(in_ECX + 0x84)) {
    case 0:
      pcVar5 = "FEL_ENG";
      break;
    case 1:
      pcVar5 = "FEL_FRE";
      break;
    case 2:
      pcVar5 = "FEL_GER";
      break;
    case 3:
      pcVar5 = "FEL_ITA";
      break;
    case 4:
      pcVar5 = "FEL_SPA";
      break;
    default:
      goto switchD_00579daa_caseD_1b;
    }
    goto LAB_0057a161;
  case 0x2a:
    uVar4 = FUN_0049ea50();
    switch(uVar4) {
    case 0:
      pcVar5 = "FED_FXL";
      break;
    case 1:
      pcVar5 = "FED_FXM";
      break;
    case 2:
      pcVar5 = "FED_FXH";
      break;
    case 3:
      pcVar5 = "FED_FXV";
      break;
    default:
      goto switchD_00579daa_caseD_1b;
    }
    goto LAB_0057a161;
  case 0x2b:
    if (*(char *)(in_ECX + 0xc4) == '\0') {
      puVar3 = &DAT_008653a4;
    }
    else {
      puVar3 = &DAT_0086539c;
    }
    pcVar5 = (char *)FUN_006a0050(puVar3);
    if (*(char *)(in_ECX + 0xe9) == '\0') {
      puVar3 = (undefined4 *)FUN_007170c0(0xe,0x1e,0x2f,0xff);
      FUN_00719430(*puVar3);
    }
    goto switchD_00579daa_caseD_1b;
  case 0x2c:
    _Memory = (void *)FUN_0072f460(100,1,0);
    if (*(int *)(in_ECX + 0xcc) < 2) {
      FUN_006a0050(&DAT_008653a4);
                    /* WARNING: Subroutine does not return */
      _free(_Memory);
    }
    (**(code **)(DAT_00c97b24 + 0xf0))(_Memory,&DAT_00859508,*(int *)(in_ECX + 0xcc) + -1);
    FUN_00718600(_Memory,acStack_41 + 1);
                    /* WARNING: Subroutine does not return */
    _free(_Memory);
  case 0x2e:
    if (DAT_00ba6744._1_1_ == '\0') {
      pcVar5 = "FEM_ON";
    }
    else {
      pcVar5 = "FEM_OFF";
    }
    goto LAB_0057a161;
  case 0x2f:
    break;
  case 0x30:
    break;
  case 0x31:
    break;
  case 0x32:
    break;
  case 0x33:
    break;
  case 0x34:
    break;
  case 0x38:
    iVar6 = thunk_FUN_00402012();
    FUN_00718600(*(undefined4 *)(iVar6 + *(int *)(in_ECX + 0xd8) * 4),acStack_41 + 1);
    iVar6 = 0;
    if (acStack_41[1] != '\0') {
      do {
        if (acStack_41[iVar6 + 1] == '(') goto joined_r0x0057a0aa;
        iVar1 = iVar6 + 2;
        iVar6 = iVar6 + 1;
      } while (acStack_41[iVar1] != '\0');
      pcVar5 = acStack_41 + 1;
      goto switchD_00579daa_caseD_1b;
    }
    goto LAB_0057a0c7;
  case 0x3a:
    if (*(char *)(in_ECX + 0xd0) == '\0') {
      pcVar5 = "FET_SCN";
    }
    else {
      if (*(char *)(in_ECX + 0xd0) != '\x01') goto switchD_00579daa_caseD_1b;
      pcVar5 = "FET_CCN";
    }
    goto LAB_0057a161;
  case 0x3b:
    if (DAT_00c1cc02 == '\0') {
      puVar3 = &DAT_008653a4;
    }
    else {
      puVar3 = &DAT_0086539c;
    }
    pcVar5 = (char *)FUN_006a0050(puVar3);
    if (*(char *)(in_ECX + 0xd0) == '\x01') {
      puVar3 = (undefined4 *)FUN_007170c0(0xe,0x1e,0x2f,0xff);
      FUN_00719430(*puVar3);
    }
    goto switchD_00579daa_caseD_1b;
  case 0x3c:
    if (DAT_00c1cc03 == '\0') {
      puVar3 = &DAT_008653a4;
    }
    else {
      puVar3 = &DAT_0086539c;
    }
    pcVar5 = (char *)FUN_006a0050(puVar3);
    if (*(char *)(in_ECX + 0xd0) == '\x01') {
      puVar3 = (undefined4 *)FUN_007170c0(0xe,0x1e,0x2f,0xff);
      FUN_00719430(*puVar3);
    }
    goto switchD_00579daa_caseD_1b;
  case 0x3f:
    cVar2 = *(char *)(in_ECX + 0xb0);
    if (cVar2 == '\0') {
      pcVar5 = "FEA_PR1";
    }
    else if (cVar2 == '\x01') {
      pcVar5 = "FEA_PR2";
    }
    else {
      if (cVar2 != '\x02') goto switchD_00579daa_caseD_1b;
      pcVar5 = "FEA_PR3";
    }
LAB_0057a161:
    pcVar5 = (char *)FUN_006a0050(pcVar5);
    goto switchD_00579daa_caseD_1b;
  case 0x40:
    break;
  case 0x41:
  }
  FUN_00403a5c();
  return;
joined_r0x0057a0aa:
  for (; (0 < iVar6 && (acStack_41[iVar6] == ' ')); iVar6 = iVar6 + -1) {
  }
  acStack_41[iVar6 + 1] = '\0';
LAB_0057a0c7:
  pcVar5 = acStack_41 + 1;
switchD_00579daa_caseD_1b:
  if (pcStack_114 != (char *)0x0) {
    iVar6 = *(char *)(in_ECX + 0x15d) * 0xe2;
    if (DAT_00c17048 == 0x1c0) {
      fStack_fc = (float)(int)*(short *)(&DAT_008ce020 + iVar8 + iVar6);
    }
    else {
      fStack_fc = (float)DAT_00c17048 * (float)(int)*(short *)(&DAT_008ce020 + iVar8 + iVar6) *
                  0.002232143;
    }
    if (DAT_00c17044 == 0x280) {
      fStack_11c = (float)(int)*(short *)(&DAT_008ce01e + iVar6 + iVar8);
    }
    else {
      fStack_11c = (float)DAT_00c17044 * (float)(int)*(short *)(&DAT_008ce01e + iVar6 + iVar8) *
                   0.0015625;
    }
    FUN_0071a700(fStack_11c,fStack_fc,pcStack_114);
  }
  if (pcVar5 != (char *)0x0) {
    FUN_00719490(2);
    FUN_00719590(1);
    FUN_00719610(2);
    if (((char)(&DAT_008ce01b)[iVar8 + *(char *)(in_ECX + 0x15d) * 0xe2] < '\x01') ||
       ('\b' < (char)(&DAT_008ce01b)[iVar8 + *(char *)(in_ECX + 0x15d) * 0xe2])) {
      if ((*(char *)(in_ECX + 0x15d) == '\x03') && (iStack_10c == 5)) {
        if (DAT_00c17048 == 0x1c0) {
          fStack_98 = 1.0;
        }
        else {
          fStack_98 = (float)DAT_00c17048 * 0.002232143;
        }
        fVar15 = fStack_98;
        if (DAT_00c17044 == 0x280) {
          fStack_e0 = 0.56;
          fVar13 = 0.56;
        }
        else {
          fStack_e0 = (float)DAT_00c17044 * 0.000875;
          fVar13 = fStack_e0;
        }
      }
      else {
        if (DAT_00c17048 == 0x1c0) {
          fStack_78 = 1.0;
        }
        else {
          fStack_78 = (float)DAT_00c17048 * 0.002232143;
        }
        fVar15 = fStack_78;
        if (DAT_00c17044 == 0x280) {
          fStack_d8 = 0.7;
          fVar13 = fStack_d8;
        }
        else {
          fVar13 = (float)DAT_00c17044 * 0.00109375;
          fStack_d8 = fVar13;
        }
      }
    }
    else {
      if (DAT_00c17048 == 0x1c0) {
        fStack_80 = 0.95;
      }
      else {
        fStack_80 = (float)DAT_00c17048 * 0.0021205356;
      }
      fVar15 = fStack_80;
      if (DAT_00c17044 == 0x280) {
        fStack_e8 = 0.35;
        fVar13 = 0.35;
      }
      else {
        fStack_e8 = (float)DAT_00c17044 * 0.000546875;
        fVar13 = fStack_e8;
      }
    }
    FUN_00719380(fVar13,fVar15);
    if (DAT_00c17048 == 0x1c0) {
      fStack_11c = (float)(int)*(short *)(&DAT_008ce020 + iVar8 + *(char *)(in_ECX + 0x15d) * 0xe2);
    }
    else {
      fStack_11c = (float)DAT_00c17048 *
                   (float)(int)*(short *)(&DAT_008ce020 + iVar8 + *(char *)(in_ECX + 0x15d) * 0xe2)
                   * 0.002232143;
    }
    if (DAT_00c17044 == 0x280) {
      fVar15 = 40.0;
    }
    else {
      fVar15 = (float)DAT_00c17044 * 0.0625;
    }
    FUN_0071a700((float)DAT_00c17044 - fVar15,fStack_11c,pcVar5);
  }
  if ((((pcStack_114 != (char *)0x0) && (iStack_10c == *(int *)(in_ECX + 0x54))) &&
      (cVar2 = *(char *)(in_ECX + 0x15d), cVar2 != '\x05')) && (cVar2 != '\x02')) {
    if (fStack_110._0_2_ == 0) {
      if ((&DAT_008ce022)[cVar2 * 0xe2 + iVar8] == '\x01') {
        thunk_FUN_005733ea(0x42200000);
      }
      else if ((&DAT_008ce022)[cVar2 * 0xe2 + iVar8] == '\x02') {
        thunk_FUN_005733ea(0x42200000);
      }
      else {
        thunk_FUN_005733ea(0x42200000);
        thunk_FUN_004016b9(pcStack_114,1,0);
      }
      fStack_110._0_2_ = FUN_00821b40();
    }
    if (((*(char *)(in_ECX + 0x78) != '\0') && (cVar2 = *(char *)(in_ECX + 0x15d), cVar2 != '\r'))
       && ((cVar2 != '\x0e' && (cVar2 != '\x12')))) {
      fStack_fc = (float)(int)fStack_110._0_2_;
      fVar15 = (float)DAT_00c17048 * 0.002232143 *
               (float)(int)*(short *)(&DAT_008ce020 + iVar8 + cVar2 * 0xe2);
      fStack_70 = fStack_fc;
      fVar12 = (float10)thunk_FUN_005733ea(0x40a00000);
      fStack_64 = (float)((float10)fVar15 - fVar12);
      fVar12 = (float10)thunk_FUN_005733ea(0x42000000);
      fStack_68 = (float)(fVar12 + (float10)fStack_fc);
      fVar12 = (float10)thunk_FUN_005733ea(0x423c0000);
      fStack_6c = (float)(fVar12 + (float10)fVar15);
      uVar4 = FUN_007170c0(0xff,0xff,0xff,0xff);
      FUN_00728350(&fStack_70,uVar4);
    }
  }
  if (*(int *)(in_ECX + 0xd8) == *(int *)(in_ECX + 0xd4)) {
    iVar6 = 8;
    bVar10 = true;
    pcVar5 = s_FES_PLA_008ce013 + *(int *)(in_ECX + 0x54) * 0x12 + *(char *)(in_ECX + 0x15d) * 0xe2;
    pcVar14 = "FED_RES";
    do {
      if (iVar6 == 0) break;
      iVar6 = iVar6 + -1;
      bVar10 = *pcVar5 == *pcVar14;
      pcVar5 = pcVar5 + 1;
      pcVar14 = pcVar14 + 1;
    } while (bVar10);
    if ((bVar10) && (*(int *)(in_ECX + 0x1b18) == 1)) {
      FUN_0057cd30();
    }
  }
  if (*(int *)(in_ECX + 0xcc) == *(int *)(in_ECX + 200)) {
    iVar6 = 8;
    bVar10 = true;
    pcVar5 = s_FES_PLA_008ce013 + *(int *)(in_ECX + 0x54) * 0x12 + *(char *)(in_ECX + 0x15d) * 0xe2;
    pcVar14 = "FED_AAS";
    do {
      if (iVar6 == 0) break;
      iVar6 = iVar6 + -1;
      bVar10 = *pcVar5 == *pcVar14;
      pcVar5 = pcVar5 + 1;
      pcVar14 = pcVar14 + 1;
    } while (bVar10);
    if ((bVar10) && (*(int *)(in_ECX + 0x1b18) == 1)) {
      FUN_0057cd30();
    }
  }
  if (*(int *)(in_ECX + 0xd8) != *(int *)(in_ECX + 0xd4)) {
    iVar6 = 8;
    bVar10 = true;
    pcVar5 = s_FES_PLA_008ce013 + *(int *)(in_ECX + 0x54) * 0x12 + *(char *)(in_ECX + 0x15d) * 0xe2;
    pcVar14 = "FED_RES";
    do {
      if (iVar6 == 0) break;
      iVar6 = iVar6 + -1;
      bVar10 = *pcVar5 == *pcVar14;
      pcVar5 = pcVar5 + 1;
      pcVar14 = pcVar14 + 1;
    } while (bVar10);
    if (bVar10) {
      FUN_0057cd10(1);
    }
  }
  if (*(int *)(in_ECX + 0xcc) != *(int *)(in_ECX + 200)) {
    iVar6 = 8;
    bVar10 = true;
    pcVar5 = s_FES_PLA_008ce013 + *(int *)(in_ECX + 0x54) * 0x12 + *(char *)(in_ECX + 0x15d) * 0xe2;
    pcVar14 = "FED_AAS";
    do {
      if (iVar6 == 0) break;
      iVar6 = iVar6 + -1;
      bVar10 = *pcVar5 == *pcVar14;
      pcVar5 = pcVar5 + 1;
      pcVar14 = pcVar14 + 1;
    } while (bVar10);
    if (bVar10) {
      FUN_0057cd10(1);
    }
  }
  if (*(int *)(in_ECX + 0xcc) != *(int *)(in_ECX + 200)) {
    cVar2 = *(char *)(in_ECX + 0x15d);
    iVar6 = 8;
    bVar10 = true;
    pcVar5 = s_FES_PLA_008ce013 + *(int *)(in_ECX + 0x54) * 0x12 + cVar2 * 0xe2;
    pcVar14 = "FED_AAS";
    do {
      if (iVar6 == 0) break;
      iVar6 = iVar6 + -1;
      bVar10 = *pcVar5 == *pcVar14;
      pcVar5 = pcVar5 + 1;
      pcVar14 = pcVar14 + 1;
    } while (bVar10);
    if ((!bVar10) && ((cVar2 == '\x04' || (cVar2 == '\x1b')))) {
      *(int *)(in_ECX + 0xcc) = *(int *)(in_ECX + 200);
      FUN_0057cd10(3);
    }
  }
  if (*(int *)(in_ECX + 0xd8) != *(int *)(in_ECX + 0xd4)) {
    cVar2 = *(char *)(in_ECX + 0x15d);
    iVar6 = 8;
    bVar10 = true;
    pcVar5 = s_FES_PLA_008ce013 + *(int *)(in_ECX + 0x54) * 0x12 + cVar2 * 0xe2;
    pcVar14 = "FED_RES";
    do {
      if (iVar6 == 0) break;
      iVar6 = iVar6 + -1;
      bVar10 = *pcVar5 == *pcVar14;
      pcVar5 = pcVar5 + 1;
      pcVar14 = pcVar14 + 1;
    } while (bVar10);
    if ((!bVar10) && ((cVar2 == '\x04' || (cVar2 == '\x1b')))) {
      *(int *)(in_ECX + 0xd8) = *(int *)(in_ECX + 0xd4);
      FUN_0057cd10(3);
    }
  }
  switch((&DAT_008ce012)[iVar8 + *(char *)(in_ECX + 0x15d) * 0xe2]) {
  case 0x1b:
    if (DAT_00c17044 == 0x280) {
      fStack_74 = 100.0;
    }
    else {
      fStack_74 = (float)DAT_00c17044 * 0.15625;
    }
    if (DAT_00c17048 == 0x1c0) {
      fStack_d0 = 20.0;
      fStack_8c = 4.0;
      fStack_c8 = 125.0;
    }
    else {
      fStack_c8 = (float)DAT_00c17048;
      fStack_d0 = fStack_c8 * 0.04464286;
      fStack_8c = fStack_c8 * 0.008928572;
      fStack_c8 = fStack_c8 * 0.27901787;
    }
    if (DAT_00c17044 == 0x280) {
      fStack_7c = 500.0;
    }
    else {
      fStack_7c = (float)DAT_00c17044 * 0.78125;
    }
    uVar4 = FUN_00821b40();
    FUN_00576860(fStack_7c,fStack_c8,fStack_8c,fStack_d0,fStack_74,
                 (float)*(int *)(in_ECX + 0x3c) * 0.0026041667,uVar4);
    if ((iStack_10c != *(int *)(in_ECX + 0x54)) || (!bVar9)) goto switchD_0057a7db_caseD_1e;
    FUN_00573410(0x43160000);
    uVar4 = FUN_00821b40();
    FUN_00573410(0x42fa0000);
    uVar4 = FUN_00821b40(uVar4);
    thunk_FUN_005733ea(0x40400000);
    uVar4 = FUN_00821b40(uVar4);
    cVar2 = thunk_FUN_0040178c(0,uVar4);
    if (cVar2 != '\0') {
      *(undefined4 *)(in_ECX + 0x1b00) = 7;
      goto switchD_0057a7db_caseD_1e;
    }
    FUN_00573410(0x43160000);
    uVar4 = FUN_00821b40();
    FUN_00573410(0x42fa0000);
    uVar4 = FUN_00821b40(uVar4);
    thunk_FUN_005733ea((float)DAT_00c17044);
    uVar4 = FUN_00821b40(uVar4);
    thunk_FUN_005733ea(0x40400000);
    uVar4 = FUN_00821b40(uVar4);
    cVar2 = thunk_FUN_0040178c(uVar4);
    if (cVar2 != '\0') {
      iVar6 = *(int *)(in_ECX + 0xbc);
      *(undefined4 *)(in_ECX + 0x1b00) = 6;
      fVar12 = (float10)thunk_FUN_005733ea(0x43fa0000);
      uVar11 = (ushort)(fVar12 < (float10)iVar6) << 8 | (ushort)(fVar12 == (float10)iVar6) << 0xe;
LAB_0057aff2:
      if (uVar11 != 0) {
        iVar6 = *(int *)(in_ECX + 0xc0);
        fVar12 = (float10)FUN_00573410(0x42fa0000);
        if (fVar12 <= (float10)iVar6) {
          uVar4 = 0x43160000;
LAB_0057b027:
          fVar12 = (float10)FUN_00573410(uVar4);
          if ((float10)iVar6 <= fVar12) goto switchD_0057a7db_caseD_1e;
        }
      }
    }
    break;
  case 0x1c:
    if (DAT_00c17044 == 0x280) {
      fStack_c0 = 100.0;
    }
    else {
      fStack_c0 = (float)DAT_00c17044 * 0.15625;
    }
    if (DAT_00c17048 == 0x1c0) {
      fStack_84 = 20.0;
      fStack_b8 = 4.0;
      fStack_f8 = 95.0;
    }
    else {
      fStack_f8 = (float)DAT_00c17048;
      fStack_84 = fStack_f8 * 0.04464286;
      fStack_b8 = fStack_f8 * 0.008928572;
      fStack_f8 = fStack_f8 * 0.21205357;
    }
    if (DAT_00c17044 == 0x280) {
      fStack_b0 = 500.0;
    }
    else {
      fStack_b0 = (float)DAT_00c17044 * 0.78125;
    }
    uVar4 = FUN_00821b40();
    FUN_00576860(fStack_b0,fStack_f8,fStack_b8,fStack_84,fStack_c0,
                 (float)(int)*(char *)(in_ECX + 0x50) * 0.015625,uVar4);
    if ((iStack_10c != *(int *)(in_ECX + 0x54)) || (!bVar9)) goto switchD_0057a7db_caseD_1e;
    FUN_00573410(0x42f00000);
    uVar4 = FUN_00821b40();
    FUN_00573410(0x42be0000);
    uVar4 = FUN_00821b40(uVar4);
    thunk_FUN_005733ea(0x40400000);
    uVar4 = FUN_00821b40(uVar4);
    cVar2 = thunk_FUN_0040178c(0,uVar4);
    if (cVar2 != '\0') {
      *(undefined4 *)(in_ECX + 0x1b00) = 0xb;
      goto switchD_0057a7db_caseD_1e;
    }
    FUN_00573410(0x42f00000);
    uVar4 = FUN_00821b40();
    FUN_00573410(0x42be0000);
    uVar4 = FUN_00821b40(uVar4);
    thunk_FUN_005733ea((float)DAT_00c17044);
    uVar4 = FUN_00821b40(uVar4);
    thunk_FUN_005733ea(0x40400000);
    uVar4 = FUN_00821b40(uVar4);
    cVar2 = thunk_FUN_0040178c(uVar4);
    if (cVar2 != '\0') {
      iVar6 = *(int *)(in_ECX + 0xbc);
      *(undefined4 *)(in_ECX + 0x1b00) = 10;
      fVar12 = (float10)thunk_FUN_005733ea(0x43fa0000);
      if (fVar12 <= (float10)iVar6) {
        iVar6 = *(int *)(in_ECX + 0xc0);
        fVar12 = (float10)FUN_00573410(0x42be0000);
        if (fVar12 <= (float10)iVar6) {
          uVar4 = 0x42f00000;
          goto LAB_0057b027;
        }
      }
    }
    break;
  case 0x1d:
    if (DAT_00c17044 == 0x280) {
      fStack_90 = 100.0;
    }
    else {
      fStack_90 = (float)DAT_00c17044 * 0.15625;
    }
    if (DAT_00c17048 == 0x1c0) {
      fStack_a8 = 20.0;
      fStack_88 = 4.0;
      fStack_a0 = 125.0;
    }
    else {
      fStack_a0 = (float)DAT_00c17048;
      fStack_a8 = fStack_a0 * 0.04464286;
      fStack_88 = fStack_a0 * 0.008928572;
      fStack_a0 = fStack_a0 * 0.27901787;
    }
    if (DAT_00c17044 == 0x280) {
      fStack_f4 = 500.0;
    }
    else {
      fStack_f4 = (float)DAT_00c17044 * 0.78125;
    }
    uVar4 = FUN_00821b40();
    FUN_00576860(fStack_f4,fStack_a0,fStack_88,fStack_a8,fStack_90,
                 (float)(int)*(char *)(in_ECX + 0x4f) * 0.015625,uVar4);
    if ((iStack_10c != *(int *)(in_ECX + 0x54)) || (!bVar9)) goto switchD_0057a7db_caseD_1e;
    FUN_00573410(0x43160000);
    uVar4 = FUN_00821b40();
    FUN_00573410(0x42fa0000);
    uVar4 = FUN_00821b40(uVar4);
    thunk_FUN_005733ea(0x40400000);
    uVar4 = FUN_00821b40(uVar4);
    cVar2 = thunk_FUN_0040178c(0,uVar4);
    if (cVar2 != '\0') {
      *(undefined4 *)(in_ECX + 0x1b00) = 0xd;
      goto switchD_0057a7db_caseD_1e;
    }
    FUN_00573410(0x43160000);
    uVar4 = FUN_00821b40();
    FUN_00573410(0x42fa0000);
    uVar4 = FUN_00821b40(uVar4);
    thunk_FUN_005733ea((float)DAT_00c17044);
    uVar4 = FUN_00821b40(uVar4);
    thunk_FUN_005733ea(0x40400000);
    uVar4 = FUN_00821b40(uVar4);
    cVar2 = thunk_FUN_0040178c(uVar4);
    if (cVar2 != '\0') {
      iVar6 = *(int *)(in_ECX + 0xbc);
      *(undefined4 *)(in_ECX + 0x1b00) = 0xc;
      fVar12 = (float10)thunk_FUN_005733ea(0x43fa0000);
      uVar11 = (ushort)(fVar12 < (float10)iVar6) << 8 | (ushort)(fVar12 == (float10)iVar6) << 0xe;
      goto LAB_0057aff2;
    }
    break;
  default:
    goto switchD_0057a7db_caseD_1e;
  case 0x3d:
    if (DAT_00c17044 == 0x280) {
      fStack_ec = 100.0;
    }
    else {
      fStack_ec = (float)DAT_00c17044 * 0.15625;
    }
    if (DAT_00c17048 == 0x1c0) {
      fStack_e4 = 20.0;
      fStack_dc = 4.0;
      fStack_d4 = 125.0;
    }
    else {
      fStack_d4 = (float)DAT_00c17048;
      fStack_e4 = fStack_d4 * 0.04464286;
      fStack_dc = fStack_d4 * 0.008928572;
      fStack_d4 = fStack_d4 * 0.27901787;
    }
    if (DAT_00c17044 == 0x280) {
      fStack_cc = 500.0;
    }
    else {
      fStack_cc = (float)DAT_00c17044 * 0.78125;
    }
    uVar4 = FUN_00821b40();
    FUN_00576860(fStack_cc,fStack_d4,fStack_dc,fStack_e4,fStack_ec,
                 (*(float *)(in_ECX + 0x40) - 0.925) * 1.1428572,uVar4);
    if ((iStack_10c != *(int *)(in_ECX + 0x54)) || (!bVar9)) goto switchD_0057a7db_caseD_1e;
    FUN_00573410(0x43160000);
    uVar4 = FUN_00821b40();
    FUN_00573410(0x42fa0000);
    uVar4 = FUN_00821b40(uVar4);
    thunk_FUN_005733ea(0x40400000);
    uVar4 = FUN_00821b40(uVar4);
    cVar2 = thunk_FUN_0040178c(0,uVar4);
    if (cVar2 != '\0') {
      *(undefined4 *)(in_ECX + 0x1b00) = 9;
      goto switchD_0057a7db_caseD_1e;
    }
    FUN_00573410(0x43160000);
    uVar4 = FUN_00821b40();
    FUN_00573410(0x42fa0000);
    uVar4 = FUN_00821b40(uVar4);
    thunk_FUN_005733ea((float)DAT_00c17044);
    uVar4 = FUN_00821b40(uVar4);
    thunk_FUN_005733ea(0x40400000);
    uVar4 = FUN_00821b40(uVar4);
    cVar2 = thunk_FUN_0040178c(uVar4);
    if (cVar2 != '\0') {
      iVar6 = *(int *)(in_ECX + 0xbc);
      *(undefined4 *)(in_ECX + 0x1b00) = 8;
      fVar12 = (float10)thunk_FUN_005733ea(0x43fa0000);
      uVar11 = (ushort)(fVar12 < (float10)iVar6) << 8 | (ushort)(fVar12 == (float10)iVar6) << 0xe;
      goto LAB_0057aff2;
    }
    break;
  case 0x3e:
    if (DAT_00c17044 == 0x280) {
      fStack_c4 = 100.0;
    }
    else {
      fStack_c4 = (float)DAT_00c17044 * 0.15625;
    }
    if (DAT_00c17048 == 0x1c0) {
      fStack_bc = 20.0;
      fStack_b4 = 4.0;
      fStack_ac = 125.0;
    }
    else {
      fStack_ac = (float)DAT_00c17048;
      fStack_bc = fStack_ac * 0.04464286;
      fStack_b4 = fStack_ac * 0.008928572;
      fStack_ac = fStack_ac * 0.27901787;
    }
    if (DAT_00c17044 == 0x280) {
      fStack_108 = 500.0;
    }
    else {
      fStack_108 = (float)DAT_00c17044 * 0.78125;
    }
    uVar4 = FUN_00821b40();
    FUN_00576860(fStack_108,fStack_ac,fStack_b4,fStack_bc,fStack_c4,_DAT_00b6ec1c / 0.005,uVar4);
    if ((iStack_10c != *(int *)(in_ECX + 0x54)) || (!bVar9)) goto switchD_0057a7db_caseD_1e;
    FUN_00573410(0x43160000);
    uVar4 = FUN_00821b40();
    FUN_00573410(0x42fa0000);
    uVar4 = FUN_00821b40(uVar4);
    thunk_FUN_005733ea(0x40400000);
    uVar4 = FUN_00821b40(uVar4);
    cVar2 = thunk_FUN_0040178c(0,uVar4);
    if (cVar2 != '\0') {
      *(undefined4 *)(in_ECX + 0x1b00) = 0xf;
      goto switchD_0057a7db_caseD_1e;
    }
    FUN_00573410(0x43160000);
    uVar4 = FUN_00821b40();
    FUN_00573410(0x42fa0000);
    uVar4 = FUN_00821b40(uVar4);
    thunk_FUN_005733ea((float)DAT_00c17044);
    uVar4 = FUN_00821b40(uVar4);
    thunk_FUN_005733ea(0x40400000);
    uVar4 = FUN_00821b40(uVar4);
    cVar2 = thunk_FUN_0040178c(uVar4);
    if (cVar2 != '\0') {
      iVar6 = *(int *)(in_ECX + 0xbc);
      *(undefined4 *)(in_ECX + 0x1b00) = 0xe;
      fVar12 = (float10)thunk_FUN_005733ea(0x43fa0000);
      if (fVar12 <= (float10)iVar6) goto switchD_0057a7db_caseD_1e;
    }
  }
  *(undefined4 *)(in_ECX + 0x1b00) = 0x10;
switchD_0057a7db_caseD_1e:
  if (pcStack_114 != (char *)0x0) {
    FUN_00409b33(pcStack_114);
    return;
  }
  iVar6 = *(char *)(in_ECX + 0x15d) * 0xe2;
LAB_0057b293:
  iStack_10c = iStack_10c + 1;
  if (0xb < iStack_10c) {
    switch(*(undefined1 *)(in_ECX + 0x15d)) {
    case 0:
    case 3:
    case 4:
    case 0x1a:
    case 0x1b:
    case 0x24:
    case 0x27:
    case 0x28:
      FUN_0057e240(0);
    }
    return;
  }
  goto LAB_005798f0;
}

