/*
 * Decompiled function
 * Entry address: 0x55a785
 * Signature: undefined FUN_0055a785(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00821bb5 @ 0x821bb5 | (global)
 * CALLEE: FUN_0056d200 @ 0x56d200 | (global)
 * CALLEE: FUN_00558e40 @ 0x558e40 | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: FUN_006a0050 @ 0x6a0050 | (global)
 * CALLEE: FUN_00718660 @ 0x718660 | (global)
 * CALLEE: FUN_00719240 @ 0x719240 | (global)
 * CALLEE: FUN_00718600 @ 0x718600 | (global)
 * CALLEE: FUN_0056d220 @ 0x56d220 | (global)
 * CALLEE: FUN_00559540 @ 0x559540 | (global)
 * CALLEE: FUN_00559560 @ 0x559560 | (global)
 * CALLEE: FUN_00559230 @ 0x559230 | (global)
 * CALLEE: FUN_0069f7e0 @ 0x69f7e0 | (global)
 * CALLEE: FUN_0055b087 @ 0x55b087 | (global)
 * CALLEE: FUN_005591e0 @ 0x5591e0 | (global)
 * CALLEE: FUN_00401240 @ 0x401240 | (global)
 * CALLEE: FUN_00558ec0 @ 0x558ec0 | (global)
 * CALLEE: FUN_00558fa0 @ 0x558fa0 | (global)
 * CALLEE: FUN_00507010 @ 0x507010 | (global)
 * CALLEE: FUN_00559010 @ 0x559010 | (global)
 * CALLEE: FUN_0056e210 @ 0x56e210 | (global)
 * CALLEE: FUN_005e3b60 @ 0x5e3b60 | (global)
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: float10 | float10
 * TYPE: char * | char
 * TYPE: undefined2 | undefined2
 * TYPE: ushort * | ushort
 * TYPE: undefined4 | undefined4
 * TYPE: float | float
 * TYPE: byte | byte
 * TYPE: double | double
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0055a785(int param_1,float param_2)

{
  ushort *puVar1;
  double dVar2;
  char cVar3;
  byte bVar4;
  undefined4 in_EAX;
  undefined4 uVar6;
  float fVar7;
  undefined4 uVar8;
  int iVar9;
  uint uVar10;
  undefined2 extraout_var;
  ushort *puVar11;
  int iVar12;
  int iVar13;
  float10 fVar14;
  char *pcVar15;
  uint uStack_14;
  char acStack_10 [8];
  char acStack_8 [8];
  ushort uVar5;
  
  iVar12 = 0;
  switch(in_EAX) {
  case 0:
    puVar11 = &DAT_008cd8a0;
    break;
  case 1:
    puVar11 = &DAT_008cd938;
    break;
  case 2:
    puVar11 = &DAT_008cd9b0;
    break;
  case 3:
    puVar11 = &DAT_008cd9d8;
    break;
  case 4:
    puVar11 = &DAT_008cda70;
    break;
  case 5:
    puVar11 = &DAT_008cdac8;
    break;
  case 6:
    puVar11 = &DAT_008cdbf8;
    break;
  default:
    puVar11 = &DAT_008cde08;
  }
  uVar5 = *puVar11;
  uStack_14 = 0;
  puVar1 = puVar11;
  do {
    if (uVar5 == 0xff9d) {
      return iVar12;
    }
    if (*(char *)((int)puVar1 + 3) == '\0') {
      uVar5 = *puVar1;
      if (uVar5 < 0x52) {
        fVar7 = (float)(&DAT_00b79380)[uVar5];
      }
      else {
        fVar7 = (float)*(int *)(&DAT_00b78e20 + (uint)uVar5 * 4);
      }
      if (0.0 < fVar7) goto LAB_0055a81d;
      goto switchD_0055a870_caseD_a7;
    }
LAB_0055a81d:
    uVar5 = *puVar1;
    iVar13 = (int)(short)uVar5;
    if (iVar13 < 10) {
      pcVar15 = "STAT00%d";
    }
    else if (iVar13 < 100) {
      pcVar15 = "STAT0%d";
    }
    else {
      pcVar15 = "STAT%d";
    }
    FUN_00821bb5(s__00b71670,pcVar15,iVar13);
    param_2 = (float)CONCAT31(param_2._1_3_,(char)*puVar1);
    cVar3 = FUN_0056d200();
    if (cVar3 != '\0') {
      switch((uint)param_2 & 0xff) {
      case 0xa7:
      case 0xa8:
      case 0xb1:
      case 0xcd:
      case 0xce:
      case 0xcf:
      case 0xd0:
      case 0xd1:
        goto switchD_0055a870_caseD_a7;
      }
    }
    DAT_00b794cc = 0;
    if ((char)puVar1[2] == '\0') {
      switch((char)puVar1[1]) {
      case '\x01':
        if (iVar12 == param_1) {
          fVar14 = (float10)FUN_00558e40(iVar13);
          dVar2 = (double)fVar14;
          pcVar15 = &DAT_00863f1c;
LAB_0055a8c0:
          DAT_00b71510 = 0;
LAB_0055a8c7:
          FUN_00821bb5(&DAT_00b71510,pcVar15,dVar2);
LAB_0055a8d4:
          uVar6 = FUN_006a0050(s__00b71670);
          FUN_00718660(&DAT_00c1b100,uVar6);
          FUN_00719240(&DAT_00c1b100);
          FUN_00718600(&DAT_00b71510,&DAT_00c1aed8);
          return 0;
        }
        break;
      default:
        if (iVar12 == param_1) {
          if (uVar5 < 0x52) {
            FUN_00821b40();
            iVar12 = FUN_0055b087();
            return iVar12;
          }
          FUN_00821b40();
          iVar12 = FUN_0055b087();
          return iVar12;
        }
        break;
      case '\x03':
        if (iVar12 == param_1) {
          fVar14 = (float10)FUN_00558e40(iVar13);
          dVar2 = (double)fVar14;
          pcVar15 = "$%.2f";
          goto LAB_0055a8c0;
        }
        break;
      case '\x04':
        if (iVar12 == param_1) {
          FUN_00558e40(iVar13);
          uVar6 = FUN_00821b40();
          dVar2 = (double)CONCAT44(iVar13,uVar6);
          pcVar15 = (char *)&PTR_LAB_00863f10;
          goto LAB_0055a8c0;
        }
        break;
      case '\x05':
        if (iVar12 == param_1) {
          FUN_00558e40(iVar13);
          fVar7 = (float)FUN_00821b40();
          DAT_00b71510 = 0;
          param_2 = fVar7;
          cVar3 = FUN_0056d220();
          if (cVar3 == '\0') {
            FUN_00821bb5(&DAT_00b71510,"%dlbs",fVar7);
            goto LAB_0055a8d4;
          }
          dVar2 = (double)((float)(int)param_2 * 0.4536);
          pcVar15 = "%dkgs";
          goto LAB_0055a8c7;
        }
        break;
      case '\x06':
        if (iVar12 == param_1) {
          fVar14 = (float10)FUN_00558e40(iVar13);
          param_2 = (float)fVar14;
          DAT_00b71510 = 0;
          uVar6 = FUN_006a0050("ST_MILE",0);
          uVar6 = FUN_0069f7e0(uVar6);
          FUN_00821bb5(&DAT_00b71510,"%.2f %s",(double)param_2,uVar6);
          goto LAB_0055a8d4;
        }
        break;
      case '\a':
        cVar3 = FUN_0056d220();
        if (cVar3 == '\0') {
          if (iVar12 == param_1) {
            fVar14 = (float10)FUN_00558e40(iVar13);
            dVar2 = (double)(fVar14 * (float10)(float)0x40555555);
            pcVar15 = "%.2fft";
            goto LAB_0055a8c0;
          }
        }
        else if (iVar12 == param_1) {
          fVar14 = (float10)FUN_00558e40(iVar13);
          dVar2 = (double)fVar14;
          pcVar15 = "%.2fm";
          goto LAB_0055a8c0;
        }
        break;
      case '\t':
        if (iVar12 == param_1) {
          FUN_00558e40(iVar13);
          uVar6 = FUN_00821b40();
          uStack_14 = FUN_00559540(uVar6);
          FUN_00558e40(iVar13);
          uVar6 = FUN_00821b40();
          param_2 = (float)FUN_00559560(uVar6);
          FUN_00559230(s__00b71670,&uStack_14,0,&param_2,1);
          return 0;
        }
        break;
      case '\n':
        DAT_00b794cc = uVar5;
        if (iVar12 == param_1) {
LAB_0055a8b0:
          FUN_00558e40(iVar13);
          uVar6 = FUN_00821b40();
          dVar2 = (double)CONCAT44(iVar13,uVar6);
          pcVar15 = &DAT_00859508;
          goto LAB_0055a8c0;
        }
      }
      goto LAB_0055b5a5;
    }
    if (iVar13 < 0x102) {
      if (0xfb < iVar13) {
        if (uVar5 < 0x52) {
          fVar7 = (float)(&DAT_00b79380)[uVar5];
        }
        else {
          fVar7 = (float)*(int *)(&DAT_00b78e20 + (uint)uVar5 * 4);
        }
        if (0.0 < fVar7) {
          if (iVar12 == param_1) {
            fVar14 = (float10)FUN_00558e40(iVar13);
            dVar2 = (double)fVar14;
            pcVar15 = "%0.2f%%";
            goto LAB_0055a8c0;
          }
          goto LAB_0055b5a5;
        }
        goto switchD_0055a870_caseD_a7;
      }
      switch(iVar13) {
      case 0:
        if (iVar12 == param_1) {
          fVar14 = (float10)FUN_005591e0();
          dVar2 = (double)fVar14;
          pcVar15 = "%0.2f%%";
          goto LAB_0055a8c0;
        }
        break;
      default:
        goto switchD_0055a870_caseD_a7;
      case 0x8f:
        if (iVar12 == param_1) goto LAB_0055b60d;
        iVar12 = iVar12 + 1;
        uVar6 = FUN_00821b40();
        switch(uVar6) {
        case 1:
          if (iVar12 == param_1) {
            DAT_00c1b100 = 0;
            pcVar15 = "INSTUN";
            goto LAB_0055b68f;
          }
          break;
        case 2:
          if (iVar12 == param_1) {
            DAT_00c1b100 = 0;
            pcVar15 = "PRINST";
            goto LAB_0055b68f;
          }
          break;
        case 3:
          if (iVar12 == param_1) {
            DAT_00c1b100 = 0;
            pcVar15 = "DBINST";
            goto LAB_0055b68f;
          }
          break;
        case 4:
          if (iVar12 == param_1) {
            DAT_00c1b100 = 0;
            pcVar15 = "DBPINS";
            goto LAB_0055b68f;
          }
          break;
        case 5:
          if (iVar12 == param_1) {
            DAT_00c1b100 = 0;
            pcVar15 = "TRINST";
            goto LAB_0055b68f;
          }
          break;
        case 6:
          if (iVar12 == param_1) {
            DAT_00c1b100 = 0;
            pcVar15 = "PRTRST";
            goto LAB_0055b68f;
          }
          break;
        case 7:
          if (iVar12 == param_1) {
            DAT_00c1b100 = 0;
            pcVar15 = "QUINST";
            goto LAB_0055b68f;
          }
          break;
        case 8:
          if (iVar12 == param_1) {
            DAT_00c1b100 = 0;
            pcVar15 = "PQUINS";
            goto LAB_0055b68f;
          }
          break;
        default:
          if (iVar12 == param_1) {
            DAT_00c1b100 = 0;
            pcVar15 = "NOSTUC";
            goto LAB_0055b68f;
          }
        }
        break;
      case 0x90:
        if (iVar12 == param_1) {
          uVar6 = FUN_00821b40();
          uVar8 = DAT_00a9a89c;
LAB_0055ac1f:
          DAT_00b71510 = 0;
          uVar8 = FUN_006a0050("FEST_OO",0,uVar8);
          uVar8 = FUN_0069f7e0(uVar8);
          FUN_00821bb5(&DAT_00b71510," %d %s %d",uVar6,uVar8);
          goto LAB_0055a8d4;
        }
        break;
      case 0x91:
        if (iVar12 == param_1) {
          uVar6 = FUN_00821b40();
          uVar8 = DAT_00a9a89c;
          goto LAB_0055ac1f;
        }
        break;
      case 0xa4:
        if (iVar12 == param_1) {
          FUN_00821b40();
          iVar12 = FUN_0055b087();
          return iVar12;
        }
        break;
      case 0xa9:
        iVar13 = FUN_00821b40();
        if (iVar12 == param_1) {
          param_2 = (float)(iVar13 % 0x3c);
          uStack_14 = iVar13 / 0x3c;
          FUN_00559230(s__00b71670,&uStack_14,0,&param_2,1);
          return 0;
        }
        break;
      case 0xad:
        iVar13 = FUN_00821b40();
        if ((0 < iVar13 / 0x3c) || (0 < iVar13 % 0x3c)) {
          if (iVar12 == param_1) {
            param_2 = (float)(iVar13 % 0x3c);
            uStack_14 = iVar13 / 0x3c;
            FUN_00559230(s__00b71670,&uStack_14,0,&param_2,1);
            return 0;
          }
          break;
        }
        goto switchD_0055a870_caseD_a7;
      case 0xae:
        if (iVar12 == param_1) {
          uVar6 = FUN_00821b40();
          uVar8 = 0xc;
          goto LAB_0055ac1f;
        }
        break;
      case 0xaf:
        if (iVar12 == param_1) {
          uVar6 = FUN_00821b40();
          uVar8 = 0x19;
          goto LAB_0055ac1f;
        }
        break;
      case 0xd5:
        if (iVar12 == param_1) {
          uVar6 = FUN_00821b40();
          uVar8 = 0x1e;
          goto LAB_0055ac1f;
        }
        break;
      case 0xe7:
        if (iVar12 == param_1) {
          uVar6 = FUN_00821b40();
LAB_0055ac17:
          uVar8 = FUN_00821b40();
          goto LAB_0055ac1f;
        }
        break;
      case 0xf1:
        if (iVar12 == param_1) {
          uVar6 = FUN_00821b40();
          goto LAB_0055ac17;
        }
        break;
      case 0xf3:
        if (iVar12 == param_1) {
          uVar6 = FUN_00821b40();
          goto LAB_0055ac17;
        }
      }
      goto LAB_0055b5a5;
    }
    switch(iVar13) {
    case 0x140:
      if (iVar12 == param_1) {
        param_2 = (float)((DAT_00b7cb84 / 60000) % 0x3c);
        uStack_14 = (DAT_00b7cb84 / 60000) / 0x3c;
        FUN_00559230(s__00b71670,&uStack_14,0,&param_2,1);
        return 0;
      }
      break;
    default:
      goto switchD_0055a870_caseD_a7;
    case 0x142:
      uVar6 = DAT_00a9ad74;
      uVar8 = DAT_00a9ad70;
      if (iVar12 == param_1) goto LAB_0055ac1f;
      break;
    case 0x143:
      iVar13 = 0;
      uVar10 = 0;
      iVar9 = 7;
      do {
        if (uVar10 < (uint)(&DAT_00b78e90)[iVar9]) {
          uVar10 = (&DAT_00b78e90)[iVar9];
          iVar13 = iVar9;
        }
        iVar9 = iVar9 + 1;
      } while (iVar9 < 0xf);
      if (iVar13 != 0) {
        if (iVar12 == param_1) {
LAB_0055b60d:
          DAT_00b71510 = 0;
          goto LAB_0055a8d4;
        }
        iVar12 = iVar12 + 1;
        switch(iVar13) {
        case 7:
          if (iVar12 == param_1) {
            DAT_00c1b100 = 0;
            pcVar15 = "ST_GNG0";
            goto LAB_0055b68f;
          }
          break;
        case 8:
          if (iVar12 == param_1) {
            DAT_00c1b100 = 0;
            pcVar15 = "ST_GNG1";
            goto LAB_0055b68f;
          }
          break;
        case 9:
          if (iVar12 == param_1) {
            DAT_00c1b100 = 0;
            pcVar15 = "ST_GNG2";
            goto LAB_0055b68f;
          }
          break;
        case 10:
          if (iVar12 == param_1) {
            DAT_00c1b100 = 0;
            pcVar15 = "ST_GNG3";
            goto LAB_0055b68f;
          }
          break;
        case 0xb:
          if (iVar12 == param_1) {
            DAT_00c1b100 = 0;
            pcVar15 = "ST_GNG4";
            goto LAB_0055b68f;
          }
          break;
        case 0xc:
          if (iVar12 == param_1) {
            DAT_00c1b100 = 0;
            pcVar15 = "ST_GNG5";
            goto LAB_0055b68f;
          }
          break;
        case 0xd:
          if (iVar12 == param_1) {
            DAT_00c1b100 = 0;
            pcVar15 = "ST_GNG6";
            goto LAB_0055b68f;
          }
          break;
        case 0xe:
          if (iVar12 == param_1) {
            DAT_00c1b100 = 0;
            pcVar15 = "ST_GNG7";
            goto LAB_0055b68f;
          }
          break;
        default:
          goto switchD_0055a870_caseD_a7;
        }
        break;
      }
      goto switchD_0055a870_caseD_a7;
    case 0x144:
      if (iVar12 == param_1) {
        iVar12 = FUN_0055b087();
        return iVar12;
      }
      break;
    case 0x145:
      if (iVar12 == param_1) {
        iVar12 = FUN_00401240();
        return iVar12;
      }
      break;
    case 0x146:
      cVar3 = FUN_00558ec0();
      if (cVar3 == '\0') {
        if (iVar12 == param_1) goto LAB_0055b60d;
        pcVar15 = acStack_10;
        iVar12 = iVar12 + 1;
        uVar6 = FUN_00558fa0(pcVar15);
        FUN_00507010(uVar6,pcVar15);
        if (iVar12 == param_1) {
          pcVar15 = acStack_10;
          DAT_00c1b100 = 0;
          goto LAB_0055b68f;
        }
        break;
      }
      goto switchD_0055a870_caseD_a7;
    case 0x147:
      cVar3 = FUN_00558ec0();
      if (cVar3 == '\0') {
        if (iVar12 == param_1) goto LAB_0055b60d;
        pcVar15 = acStack_8;
        iVar12 = iVar12 + 1;
        uVar6 = FUN_00559010(pcVar15);
        FUN_00507010(uVar6,pcVar15);
        if (iVar12 == param_1) {
          pcVar15 = acStack_8;
          DAT_00c1b100 = 0;
          goto LAB_0055b68f;
        }
        break;
      }
      goto switchD_0055a870_caseD_a7;
    case 0x148:
      iVar13 = FUN_0056e210(0xffffffff);
      uVar5 = *(ushort *)(*(char *)(iVar13 + 0x718) * 0x1c + 0x5a0 + iVar13);
      if (uVar5 == 0x20) {
        uVar5 = 0x1c;
      }
      else if ((uVar5 < 0x16) || (0x20 < uVar5)) goto switchD_0055a870_caseD_a7;
      bVar4 = (char)uVar5 - 0x15;
      if (iVar12 == param_1) {
        iVar13 = CONCAT22(extraout_var,(ushort)bVar4) + 0x44;
        goto LAB_0055a8b0;
      }
      iVar12 = iVar12 + 1;
      iVar13 = FUN_0056e210(0xffffffff);
      if (*(int *)(*(char *)(iVar13 + 0x718) * 0x1c + 0x5a0 + iVar13) == 0x20) {
        bVar4 = 0xb;
        pcVar15 = "STWE0%d";
      }
      else if (bVar4 < 10) {
        pcVar15 = "STWE00%d";
      }
      else if (bVar4 < 100) {
        pcVar15 = "STWE0%d";
      }
      else {
        pcVar15 = "STWE%d";
      }
      FUN_00821bb5(s__00b71670,pcVar15,bVar4);
      if (iVar12 == param_1) {
        DAT_00c1b100 = 0;
        pcVar15 = s__00b71670;
LAB_0055b68f:
        uVar6 = FUN_006a0050(pcVar15);
        FUN_00718660(&DAT_00c1aed8,uVar6);
        return 0;
      }
      break;
    case 0x149:
      if (iVar12 == param_1) {
        DAT_00b71510 = 0;
        uVar6 = FUN_006a0050(s__00b71670);
        FUN_00718660(&DAT_00c1b100,uVar6);
        FUN_00719240(&DAT_00c1b100);
        FUN_00718600(&DAT_00b71510,&DAT_00c1aed8);
        return 0;
      }
      iVar12 = iVar12 + 1;
      uVar5 = 1;
      do {
        if (uVar5 < 10) {
          pcVar15 = "STWE00%d";
        }
        else if (uVar5 < 100) {
          pcVar15 = "STWE0%d";
        }
        else {
          pcVar15 = "STWE%d";
        }
        FUN_00821bb5(s__00b71670,pcVar15,(uint)uVar5);
        iVar13 = uVar5 + 0x15;
        FUN_0056e210(0xffffffff,iVar13);
        cVar3 = FUN_005e3b60(iVar13);
        if (cVar3 == '\x01') {
          pcVar15 = "WS_STD";
        }
        else if (cVar3 == '\x02') {
          pcVar15 = "WS_PRO";
        }
        else {
          pcVar15 = "WS_POOR";
        }
        FUN_00821bb5(&DAT_00b71510,pcVar15);
        if (iVar12 == param_1) {
          uVar8 = FUN_006a0050(s__00b71670);
          goto LAB_0055b67c;
        }
        iVar12 = iVar12 + 1;
        uVar5 = uVar5 + 1;
      } while (uVar5 < 0xb);
      goto switchD_0055a870_caseD_a7;
    case 0x14a:
      iVar13 = FUN_00821b40();
      iVar9 = iVar13 / 0x3c;
      iVar13 = iVar13 % 0x3c;
      if ((0 < iVar9) || (4 < iVar13)) {
        if (iVar12 == param_1) goto LAB_0055b60d;
        iVar12 = iVar12 + 1;
      }
      if (iVar9 < 1) {
        if (iVar13 < 5) goto switchD_0055a870_caseD_a7;
        if (iVar13 < 10) {
          if (iVar12 == param_1) {
            DAT_00c1b100 = 0;
            pcVar15 = "ST_PR01";
            goto LAB_0055b68f;
          }
        }
        else if (iVar13 < 0x14) {
          if (iVar12 == param_1) {
            DAT_00c1b100 = 0;
            pcVar15 = "ST_PR02";
            goto LAB_0055b68f;
          }
        }
        else {
          if (0x1d < iVar13) goto LAB_0055b138;
          if (iVar12 == param_1) {
            DAT_00c1b100 = 0;
            pcVar15 = "ST_PR03";
            goto LAB_0055b68f;
          }
        }
      }
      else {
LAB_0055b138:
        if (iVar9 < 2) {
          if (iVar13 < 0) {
            if (iVar12 == param_1) {
              DAT_00c1b100 = 0;
              pcVar15 = "ST_PR04";
              goto LAB_0055b68f;
            }
          }
          else {
            if (0x1d < iVar13) goto LAB_0055b178;
            if (iVar12 == param_1) {
              DAT_00c1b100 = 0;
              pcVar15 = "ST_PR05";
              goto LAB_0055b68f;
            }
          }
        }
        else {
LAB_0055b178:
          if (iVar9 < 3) {
            if (iVar13 < 0) {
              if (iVar12 == param_1) {
                DAT_00c1b100 = 0;
                pcVar15 = "ST_PR06";
                goto LAB_0055b68f;
              }
            }
            else {
              if (0x1d < iVar13) goto LAB_0055b1b8;
              if (iVar12 == param_1) {
                DAT_00c1b100 = 0;
                pcVar15 = "ST_PR07";
                goto LAB_0055b68f;
              }
            }
          }
          else {
LAB_0055b1b8:
            if (iVar9 < 4) {
              if (iVar13 < 0) {
                if (iVar12 == param_1) {
                  DAT_00c1b100 = 0;
                  pcVar15 = "ST_PR08";
                  goto LAB_0055b68f;
                }
              }
              else {
                if (0x1d < iVar13) goto LAB_0055b1f8;
                if (iVar12 == param_1) {
                  DAT_00c1b100 = 0;
                  pcVar15 = "ST_PR09";
                  goto LAB_0055b68f;
                }
              }
            }
            else {
LAB_0055b1f8:
              if ((iVar9 < 5) && (iVar13 < 0)) {
                if (iVar12 == param_1) {
                  DAT_00c1b100 = 0;
                  pcVar15 = "ST_PR10";
                  goto LAB_0055b68f;
                }
              }
              else if ((iVar9 < 6) && (iVar13 < 0)) {
                if (iVar12 == param_1) {
                  DAT_00c1b100 = 0;
                  pcVar15 = "ST_PR11";
                  goto LAB_0055b68f;
                }
              }
              else if ((iVar9 < 0xb) && (iVar13 < 0)) {
                if (iVar12 == param_1) {
                  DAT_00c1b100 = 0;
                  pcVar15 = "ST_PR12";
                  goto LAB_0055b68f;
                }
              }
              else if ((iVar9 < 0x15) && (iVar13 < 0)) {
                if (iVar12 == param_1) {
                  DAT_00c1b100 = 0;
                  pcVar15 = "ST_PR13";
                  goto LAB_0055b68f;
                }
              }
              else if ((iVar9 < 0x1a) && (iVar13 < 0)) {
                if (iVar12 == param_1) {
                  DAT_00c1b100 = 0;
                  pcVar15 = "ST_PR14";
                  goto LAB_0055b68f;
                }
              }
              else if ((iVar9 < 0x1f) && (iVar13 < 0)) {
                if (iVar12 == param_1) {
                  DAT_00c1b100 = 0;
                  pcVar15 = "ST_PR15";
                  goto LAB_0055b68f;
                }
              }
              else if ((iVar9 < 0x32) && (iVar13 < 2)) {
                if (iVar12 == param_1) {
                  DAT_00c1b100 = 0;
                  pcVar15 = "ST_PR16";
                  goto LAB_0055b68f;
                }
              }
              else if ((iVar9 < 0x33) && (iVar13 < 0)) {
                if (iVar12 == param_1) {
                  DAT_00c1b100 = 0;
                  pcVar15 = "ST_PR17";
                  goto LAB_0055b68f;
                }
              }
              else if ((iVar9 < 0x65) && (iVar13 < 0)) {
                if (iVar12 == param_1) {
                  DAT_00c1b100 = 0;
                  pcVar15 = "ST_PR18";
                  goto LAB_0055b68f;
                }
              }
              else if (iVar12 == param_1) {
                DAT_00c1b100 = 0;
                pcVar15 = "ST_PR19";
                goto LAB_0055b68f;
              }
            }
          }
        }
      }
      break;
    case 0x14b:
    case 0x14c:
    case 0x14d:
      iVar9 = *(int *)(iVar13 * 4 + 0x96a60c);
      uVar6 = *(undefined4 *)(iVar13 * 4 + 0x96a600);
      if (-1 < iVar9) {
        FUN_00821bb5(&DAT_00b71510,"ST_GNG%d",iVar9);
        FUN_00821bb5(s__00b71670,"ST_LAB%d",iVar13 + -0x14b);
        uVar8 = FUN_006a0050(s__00b71670);
        if (iVar12 == param_1) {
LAB_0055b67c:
          FUN_00718660(&DAT_00c1b100,uVar8);
          pcVar15 = &DAT_00b71510;
          goto LAB_0055b68f;
        }
        iVar12 = iVar12 + 1;
        FUN_00821bb5(s__00b71670,&DAT_00859508,uVar6);
        FUN_00718600(s__00b71670,&DAT_00c1aed8);
        if (iVar12 == param_1) {
          DAT_00c1b100 = 0;
          FUN_00718660(&DAT_00c1aed8,&DAT_00c1aed8);
          return 0;
        }
        break;
      }
      goto switchD_0055a870_caseD_a7;
    case 0x14e:
      fVar7 = _DAT_00b7940c - _DAT_00b79414;
      if (fVar7 < 0.0) {
        fVar7 = 0.0;
      }
      if (iVar12 == param_1) {
        dVar2 = (double)fVar7;
        pcVar15 = "$%.2f";
        goto LAB_0055a8c0;
      }
      break;
    case 0x151:
      if (iVar12 == param_1) {
        dVar2 = (double)(DAT_0096ab9c * 100.0);
        pcVar15 = "%0.2f%%";
        goto LAB_0055a8c0;
      }
    }
LAB_0055b5a5:
    iVar12 = iVar12 + 1;
switchD_0055a870_caseD_a7:
    uStack_14 = uStack_14 + 1;
    uVar5 = puVar11[(uStack_14 & 0xffff) * 3];
    puVar1 = puVar11 + (uStack_14 & 0xffff) * 3;
  } while( true );
}

