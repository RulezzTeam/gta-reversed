/*
 * Decompiled function
 * Entry address: 0x570aab
 * Signature: undefined FUN_00570aab(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0050bf00 @ 0x50bf00 | (global)
 * CALLEE: thunk_FUN_0040116d @ 0x50ac20 | (global)
 * CALLEE: FUN_0050bab0 @ 0x50bab0 | (global)
 * CALLEE: FUN_0052b730 @ 0x52b730 | (global)
 * CALLEE: FUN_00561aa0 @ 0x561aa0 | (global)
 * CALLEE: FUN_00555960 @ 0x555960 | (global)
 * CALLEE: thunk_FUN_0040ea15 @ 0x40ea10 | (global)
 * CALLEE: FUN_00561b10 @ 0x561b10 | (global)
 * CALLEE: FUN_004082c0 @ 0x4082c0 | (global)
 * CALLEE: FUN_006c22a0 @ 0x6c22a0 | (global)
 * CALLEE: FUN_006d1080 @ 0x6d1080 | (global)
 * CALLEE: FUN_0055c180 @ 0x55c180 | (global)
 * CALLEE: FUN_0056e160 @ 0x56e160 | (global)
 * CALLEE: FUN_0040a447 @ 0x40a447 | (global)
 * CALLEE: FUN_00601070 @ 0x601070 | (global)
 * CALLEE: FUN_0053fb70 @ 0x53fb70 | (global)
 * CALLEE: FUN_0053fc90 @ 0x53fc90 | (global)
 * CALLEE: FUN_005403f0 @ 0x5403f0 | (global)
 * CALLEE: FUN_00601110 @ 0x601110 | (global)
 * CALLEE: thunk_FUN_0156aa10 @ 0x464d50 | (global)
 * CALLEE: FUN_0056e010 @ 0x56e010 | (global)
 * CALLEE: FUN_0044f460 @ 0x44f460 | (global)
 * CALLEE: FUN_0072dd50 @ 0x72dd50 | (global)
 * CALLEE: FUN_0072dd60 @ 0x72dd60 | (global)
 * CALLEE: FUN_0056ec80 @ 0x56ec80 | (global)
 * TYPE: float | float
 * TYPE: undefined4 | undefined4
 * TYPE: void * | void
 * TYPE: float10 | float10
 * TYPE: short | short
 * TYPE: int * | int
 * TYPE: uint | uint
 * TYPE: char | char
 * TYPE: byte * | byte
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00570aab(void)

{
  uint *puVar1;
  byte *pbVar2;
  int iVar3;
  char in_AL;
  char cVar4;
  short sVar5;
  int iVar6;
  float *pfVar7;
  undefined4 *puVar8;
  int *unaff_ESI;
  uint uVar9;
  float10 fVar10;
  short in_stack_0000001c;
  float in_stack_00000020;
  undefined4 in_stack_00000024;
  float in_stack_00000030;
  void *in_stack_00000058;
  undefined4 in_stack_00000068;
  undefined4 uVar11;
  float fVar12;
  
  if (in_AL != '\0') {
    uVar9 = DAT_00b7cb84 - unaff_ESI[0x38];
    if ((((DAT_00b7cb78 - unaff_ESI[0x38] < 1000) && (999 < uVar9)) &&
        ((char)unaff_ESI[0x37] == '\0')) && (*(char *)((int)unaff_ESI + 0xdf) != '\0')) {
      FUN_0050bf00(0,0,0);
      thunk_FUN_0040116d(0x3f800000,0);
    }
    if (2000 < uVar9) {
      if (((char)unaff_ESI[0x37] == '\0') && (*(char *)((int)unaff_ESI + 0xdf) != '\0')) {
        FUN_0050bab0();
        FUN_0050bf00(0,0,0);
        thunk_FUN_0040116d(0x3f800000,1);
        FUN_0052b730();
        FUN_00561aa0();
        FUN_00555960(0,0);
        thunk_FUN_0040ea15(0);
        FUN_00561b10();
      }
      *(undefined1 *)((int)unaff_ESI + 0xdd) = 0;
      if ((&DAT_00b7ce48)[(uint)DAT_00b7cd74 * 100] != 0) {
        puVar1 = (uint *)((&DAT_00b7ce48)[(uint)DAT_00b7cd74 * 100] + 0x1c);
        *puVar1 = *puVar1 | 0x800;
      }
      uVar9 = (uint)DAT_00b7cd74;
      (&DAT_00b7ce48)[uVar9 * 100] = 0;
      iVar6 = (&DAT_00b7cd98)[uVar9 * 100];
      if (((iVar6 != 0) && ((*(uint *)(iVar6 + 0x46c) & 0x100) != 0)) &&
         (*(int *)(iVar6 + 0x58c) != 0)) {
        iVar6 = (&DAT_00b7cd98)[uVar9 * 100];
        if ((iVar6 == 0) || ((*(uint *)(iVar6 + 0x46c) & 0x100) == 0)) {
          bRam00000036 = bRam00000036 & 7;
        }
        else {
          pbVar2 = (byte *)(*(int *)(iVar6 + 0x58c) + 0x36);
          *pbVar2 = *pbVar2 & 7;
        }
      }
    }
  }
  if (((byte)DAT_00b7cb4c & 0x1f) == 0) {
    uVar9 = (uint)DAT_00b7cd74;
    iVar6 = (&DAT_00b7cd98)[uVar9 * 100];
    if ((((iVar6 == 0) || ((*(uint *)(iVar6 + 0x46c) & 0x100) == 0)) ||
        (*(int *)(iVar6 + 0x58c) == 0)) || ((*(uint *)(*unaff_ESI + 0x46c) & 0x100) == 0)) {
LAB_00570da9:
      unaff_ESI[0x3c] = 0;
    }
    else {
      iVar6 = (&DAT_00b7cd98)[uVar9 * 100];
      if ((iVar6 == 0) || ((*(uint *)(iVar6 + 0x46c) & 0x100) == 0)) {
        iVar6 = 0;
      }
      else {
        iVar6 = *(int *)(iVar6 + 0x58c);
      }
      if ((0.0 <= *(float *)(*(int *)(iVar6 + 0x14) + 0x28)) ||
         (fVar10 = (float10)FUN_004082c0(), (float10)0.05 <= fVar10)) goto LAB_00570da9;
      iVar6 = (&DAT_00b7cd98)[uVar9 * 100];
      if ((iVar6 == 0) || ((*(uint *)(iVar6 + 0x46c) & 0x100) == 0)) {
        iVar6 = 0;
      }
      else {
        iVar6 = *(int *)(iVar6 + 0x58c);
      }
      if (*(int *)(iVar6 + 0x590) != 0) {
        iVar6 = (&DAT_00b7cd98)[uVar9 * 100];
        if ((iVar6 == 0) || ((*(uint *)(iVar6 + 0x46c) & 0x100) == 0)) {
          iVar6 = 0;
        }
        else {
          iVar6 = *(int *)(iVar6 + 0x58c);
        }
        if (*(int *)(iVar6 + 0x590) != 5) goto LAB_00570da9;
      }
      iVar6 = (&DAT_00b7cd98)[uVar9 * 100];
      if ((iVar6 == 0) || ((*(uint *)(iVar6 + 0x46c) & 0x100) == 0)) {
        iVar6 = 0;
      }
      else {
        iVar6 = *(int *)(iVar6 + 0x58c);
      }
      if ((*(uint *)(iVar6 + 0x40) & 0x100) != 0) goto LAB_00570da9;
      iVar6 = (&DAT_00b7cd98)[uVar9 * 100];
      if ((iVar6 == 0) || ((*(uint *)(iVar6 + 0x46c) & 0x100) == 0)) {
        iVar6 = 0;
      }
      else {
        iVar6 = *(int *)(iVar6 + 0x58c);
      }
      if (-0.5 <= *(float *)(*(int *)(iVar6 + 0x14) + 0x28)) {
        unaff_ESI[0x3c] = unaff_ESI[0x3c] + 1;
      }
      else {
        unaff_ESI[0x3c] = unaff_ESI[0x3c] + 2;
      }
    }
    if (6 < (uint)unaff_ESI[0x3c]) {
      uVar9 = (uint)DAT_00b7cd74;
      iVar6 = (&DAT_00b7cd98)[uVar9 * 100];
      if ((iVar6 == 0) || ((*(uint *)(iVar6 + 0x46c) & 0x100) == 0)) {
        iVar6 = 0;
      }
      else {
        iVar6 = *(int *)(iVar6 + 0x58c);
      }
      if ((*(byte *)(iVar6 + 0x42a) & 0x20) != 0) {
        iVar6 = (&DAT_00b7cd98)[uVar9 * 100];
        if ((iVar6 == 0) || ((*(uint *)(iVar6 + 0x46c) & 0x100) == 0)) {
          iVar6 = 0;
        }
        else {
          iVar6 = *(int *)(iVar6 + 0x58c);
        }
        if (*(float *)(iVar6 + 0x4c0) <= 249.0) {
          iVar6 = (&DAT_00b7cd98)[uVar9 * 100];
          if ((iVar6 == 0) || ((*(uint *)(iVar6 + 0x46c) & 0x100) == 0)) {
            iVar6 = 0;
          }
          else {
            iVar6 = *(int *)(iVar6 + 0x58c);
          }
          uVar11 = *(undefined4 *)(iVar6 + 0x4c0);
        }
        else {
          uVar11 = 0x43790000;
        }
        iVar6 = (&DAT_00b7cd98)[uVar9 * 100];
        if ((iVar6 == 0) || ((*(uint *)(iVar6 + 0x46c) & 0x100) == 0)) {
          iVar6 = 0;
        }
        else {
          iVar6 = *(int *)(iVar6 + 0x58c);
        }
        *(undefined4 *)(iVar6 + 0x4c0) = uVar11;
        iVar6 = (&DAT_00b7cd98)[(uint)DAT_00b7cd74 * 100];
        if ((iVar6 == 0) || ((*(uint *)(iVar6 + 0x46c) & 0x100) == 0)) {
          iVar6 = 0;
        }
        else {
          iVar6 = *(int *)(iVar6 + 0x58c);
        }
        if (*(int *)(iVar6 + 0x590) == 0) {
          FUN_006c22a0(0xe1);
          iVar6 = (&DAT_00b7cd98)[(uint)DAT_00b7cd74 * 100];
          if ((iVar6 == 0) || ((*(uint *)(iVar6 + 0x46c) & 0x100) == 0)) {
            iVar6 = 0;
          }
          else {
            iVar6 = *(int *)(iVar6 + 0x58c);
          }
          *(undefined4 *)(iVar6 + 0x928) = 0;
        }
      }
    }
  }
  uVar9 = (uint)DAT_00b7cd74;
  iVar6 = (&DAT_00b7cd98)[uVar9 * 100];
  if (((iVar6 == 0) || ((*(uint *)(iVar6 + 0x46c) & 0x100) == 0)) || (*(int *)(iVar6 + 0x58c) == 0))
  {
    if (0.0 < *(float *)((&DAT_00b7cd98)[uVar9 * 100] + 0xd4)) {
      iVar6 = FUN_00601070();
      if (iVar6 == 0) {
        iVar6 = FUN_00601110();
        if (iVar6 == 0) {
          fVar12 = *(float *)((&DAT_00b7cd98)[(uint)DAT_00b7cd74 * 100] + 0xd4);
          uVar11 = 3;
        }
        else {
          fVar12 = DAT_00b7cb5c * 16.0;
          uVar11 = 0xad;
        }
      }
      else {
        FUN_0053fb70(0);
        sVar5 = FUN_0053fc90();
        if (sVar5 == 0) {
          FUN_0053fb70(0);
          sVar5 = FUN_005403f0();
          if (sVar5 == 0) goto switchD_0057139e_caseD_4;
        }
        fVar12 = *(float *)((&DAT_00b7cd98)[(uint)DAT_00b7cd74 * 100] + 0xd4);
        uVar11 = 0x1a;
      }
      FUN_0055c180(uVar11,fVar12);
    }
    goto switchD_0057139e_caseD_4;
  }
  iVar6 = (&DAT_00b7cd98)[uVar9 * 100];
  if ((iVar6 == 0) || ((*(uint *)(iVar6 + 0x46c) & 0x100) == 0)) {
    iVar6 = 0;
  }
  else {
    iVar6 = *(int *)(iVar6 + 0x58c);
  }
  fVar12 = fRam000000d4;
  if (*(short *)(iVar6 + 0x22) == 0x1c9) {
    iVar6 = (&DAT_00b7cd98)[uVar9 * 100];
    if ((iVar6 == 0) || ((*(uint *)(iVar6 + 0x46c) & 0x100) == 0)) {
      uVar11 = 7;
    }
    else {
      uVar11 = 7;
      fVar12 = *(float *)(*(int *)(iVar6 + 0x58c) + 0xd4);
    }
LAB_005712f6:
    FUN_0055c180(uVar11,fVar12);
  }
  else {
    iVar6 = (&DAT_00b7cd98)[uVar9 * 100];
    if ((iVar6 == 0) || ((*(uint *)(iVar6 + 0x46c) & 0x100) == 0)) {
      iVar6 = 0;
    }
    else {
      iVar6 = *(int *)(iVar6 + 0x58c);
    }
    iVar3 = (&DAT_00b7cd98)[uVar9 * 100];
    if (*(int *)(iVar6 + 0x594) == 10) {
      if ((iVar3 == 0) || ((*(uint *)(iVar3 + 0x46c) & 0x100) == 0)) {
        uVar11 = 0x1b;
      }
      else {
        uVar11 = 0x1b;
        fVar12 = *(float *)(*(int *)(iVar3 + 0x58c) + 0xd4);
      }
      goto LAB_005712f6;
    }
    iVar6 = FUN_006d1080();
    if (iVar6 == 3) {
      iVar6 = (&DAT_00b7cd98)[(uint)DAT_00b7cd74 * 100];
      if ((iVar6 == 0) || ((*(uint *)(iVar6 + 0x46c) & 0x100) == 0)) {
        iVar6 = 0;
      }
      else {
        iVar6 = *(int *)(iVar6 + 0x58c);
      }
      FUN_0055c180(8,*(undefined4 *)(iVar6 + 0xd4));
    }
    iVar6 = FUN_006d1080();
    if (iVar6 == 5) {
      iVar6 = (&DAT_00b7cd98)[(uint)DAT_00b7cd74 * 100];
      if ((iVar6 == 0) || ((*(uint *)(iVar6 + 0x46c) & 0x100) == 0)) {
        iVar6 = 0;
      }
      else {
        iVar6 = *(int *)(iVar6 + 0x58c);
      }
      FUN_0055c180(9,*(undefined4 *)(iVar6 + 0xd4));
    }
    iVar6 = FUN_006d1080();
    if (iVar6 == 1) {
      iVar6 = (&DAT_00b7cd98)[(uint)DAT_00b7cd74 * 100];
      if ((iVar6 == 0) || ((*(uint *)(iVar6 + 0x46c) & 0x100) == 0)) {
        iVar6 = 0;
      }
      else {
        iVar6 = *(int *)(iVar6 + 0x58c);
      }
      FUN_0055c180(4,*(undefined4 *)(iVar6 + 0xd4));
    }
    iVar6 = FUN_006d1080();
    if (iVar6 == 2) {
      iVar6 = (&DAT_00b7cd98)[(uint)DAT_00b7cd74 * 100];
      if ((iVar6 == 0) || ((*(uint *)(iVar6 + 0x46c) & 0x100) == 0)) {
        iVar6 = 0;
      }
      else {
        iVar6 = *(int *)(iVar6 + 0x58c);
      }
      FUN_0055c180(5,*(undefined4 *)(iVar6 + 0xd4));
    }
    iVar6 = FUN_006d1080();
    if (iVar6 == 4) {
      iVar6 = (&DAT_00b7cd98)[(uint)DAT_00b7cd74 * 100];
      if ((iVar6 == 0) || ((*(uint *)(iVar6 + 0x46c) & 0x100) == 0)) {
        iVar6 = 0;
      }
      else {
        iVar6 = *(int *)(iVar6 + 0x58c);
      }
      FUN_0055c180(6,*(undefined4 *)(iVar6 + 0xd4));
    }
    iVar6 = FUN_006d1080();
    if (((iVar6 == 5) || (iVar6 = FUN_006d1080(), iVar6 == 3)) &&
       (fVar10 = (float10)FUN_004082c0(), (float10)0.2 < fVar10)) {
      fVar12 = DAT_00b7cb5c * 16.0;
      uVar11 = 0xa9;
      goto LAB_005712f6;
    }
  }
  iVar6 = FUN_0056e160(0xffffffff);
  if (iVar6 == 0) {
    FUN_0040a447();
    return;
  }
switchD_0057139e_caseD_4:
  if (*(int **)(*unaff_ESI + 0x480) == (int *)0x0) {
    iVar6 = 0;
  }
  else {
    iVar6 = **(int **)(*unaff_ESI + 0x480);
  }
  if ((*(int *)(iVar6 + 0x2c) == 0) || (cVar4 = thunk_FUN_0156aa10(), cVar4 != '\0')) {
    unaff_ESI[0x52] = 0;
  }
  else {
    in_stack_00000030 = 0.0;
    if ((_DAT_00b9b9a0 & 1) == 0) {
      _DAT_00b9b9a0 = _DAT_00b9b9a0 | 1;
    }
    if (DAT_00b7cb84 / 20000 != DAT_00b7cb78 / 20000) {
      pfVar7 = (float *)FUN_0056e010(&stack0x00000034,0xffffffff);
      DAT_008cdf21 = 10.0 <= SQRT((_DAT_00b9b994 - *pfVar7) * (_DAT_00b9b994 - *pfVar7) +
                                  (_DAT_00b9b998 - pfVar7[1]) * (_DAT_00b9b998 - pfVar7[1]) +
                                  (_DAT_00b9b99c - pfVar7[2]) * (_DAT_00b9b99c - pfVar7[2]));
      pfVar7 = (float *)FUN_0056e010(&stack0x00000034,0xffffffff);
      _DAT_00b9b994 = *pfVar7;
      _DAT_00b9b998 = pfVar7[1];
      _DAT_00b9b99c = pfVar7[2];
      puVar8 = (undefined4 *)FUN_0056e010(&stack0x0000004c,0xffffffff);
      FUN_0044f460(&stack0x0000001c,*puVar8,puVar8[1],puVar8[2],0,0x42700000,1,0,0,0,0);
      DAT_008cdf20 = in_stack_0000001c != -1;
    }
    if (*(int **)(*unaff_ESI + 0x480) == (int *)0x0) {
      iVar6 = 0;
    }
    else {
      iVar6 = **(int **)(*unaff_ESI + 0x480);
    }
    fVar12 = in_stack_00000030;
    switch(*(undefined4 *)(iVar6 + 0x2c)) {
    case 1:
      fVar12 = 31.0;
      break;
    case 2:
      fVar12 = 62.0;
      break;
    case 3:
      fVar12 = 125.0;
      break;
    case 4:
      fVar12 = 250.0;
      break;
    case 5:
      fVar12 = 500.0;
      break;
    case 6:
      fVar12 = 1000.0;
    }
    in_stack_00000020 = (fVar12 - (float)unaff_ESI[0x52]) * DAT_00b7cb5c * 0.0001;
    if ((in_stack_00000020 < 0.0) ||
       ((((DAT_008cdf21 != '\0' && (DAT_008cdf20 != '\0')) &&
         (cVar4 = FUN_0072dd50(), cVar4 == '\0')) &&
        ((cVar4 = FUN_0072dd60(), cVar4 == '\0' && (DAT_00b72914 == 0)))))) {
      unaff_ESI[0x52] = (int)(in_stack_00000020 + (float)unaff_ESI[0x52]);
    }
  }
  FUN_0056ec80(in_stack_00000068,in_stack_00000024);
  iVar6 = unaff_ESI[0x2e];
  if (0x3b9ac9fe < iVar6) {
    iVar6 = 999999999;
  }
  unaff_ESI[0x2e] = iVar6;
  iVar6 = unaff_ESI[0x2f];
  if (0x3b9ac9fe < iVar6) {
    iVar6 = 999999999;
  }
  unaff_ESI[0x2f] = iVar6;
  ExceptionList = in_stack_00000058;
  return;
}

