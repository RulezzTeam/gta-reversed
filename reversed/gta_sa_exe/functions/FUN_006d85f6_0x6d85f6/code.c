/*
 * Decompiled function
 * Entry address: 0x6d85f6
 * Signature: undefined FUN_006d85f6(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005df8f0 @ 0x5df8f0 | (global)
 * CALLEE: FUN_00609560 @ 0x609560 | (global)
 * CALLEE: FUN_0059c790 @ 0x59c790 | (global)
 * CALLEE: FUN_004082c0 @ 0x4082c0 | (global)
 * CALLEE: FUN_00406da0 @ 0x406da0 | (global)
 * CALLEE: FUN_0040fef0 @ 0x40fef0 | (global)
 * CALLEE: FUN_00542a50 @ 0x542a50 | (global)
 * CALLEE: FUN_005429f0 @ 0x5429f0 | (global)
 * CALLEE: FUN_0040fe90 @ 0x40fe90 | (global)
 * CALLEE: FUN_0053fbd0 @ 0x53fbd0 | (global)
 * CALLEE: FUN_006d2600 @ 0x6d2600 | (global)
 * CALLEE: FUN_0040fe30 @ 0x40fe30 | (global)
 * CALLEE: FUN_00822130 @ 0x822130 | (global)
 * CALLEE: FUN_0053fb80 @ 0x53fb80 | (global)
 * CALLEE: FUN_0053fc10 @ 0x53fc10 | (global)
 * CALLEE: ? @ (const, 0x66, 4) | (global)
 * CALLEE: ? @ (const, 0x63, 4) | (global)
 * CALLEE: FUN_00535300 @ 0x535300 | (global)
 * CALLEE: FUN_0040fec0 @ 0x40fec0 | (global)
 * CALLEE: FUN_005403f0 @ 0x5403f0 | (global)
 * CALLEE: FUN_00540080 @ 0x540080 | (global)
 * CALLEE: FUN_0040fdb0 @ 0x40fdb0 | (global)
 * CALLEE: ? @ (const, 0x69, 4) | (global)
 * CALLEE: FUN_00542ce0 @ 0x542ce0 | (global)
 * CALLEE: FUN_0059c730 @ 0x59c730 | (global)
 * CALLEE: FUN_00420800 @ 0x420800 | (global)
 * CALLEE: FUN_00404330 @ 0x404330 | (global)
 * CALLEE: FUN_00821e70 @ 0x821e70 | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: FUN_0040fe60 @ 0x40fe60 | (global)
 * CALLEE: FUN_0059c910 @ 0x59c910 | (global)
 * CALLEE: FUN_00822380 @ 0x822380 | (global)
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: float10 | float10
 * TYPE: uint | uint
 * TYPE: short | short
 * TYPE: char | char
 * TYPE: undefined4 | undefined4
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_006d85f6(undefined4 param_1,undefined4 param_2,float param_3,float param_4,float param_5)

{
  float *pfVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  char cVar7;
  short sVar8;
  short sVar9;
  int iVar10;
  uint uVar11;
  float *pfVar12;
  int in_ECX;
  float fVar13;
  float10 fVar14;
  float10 extraout_ST0;
  float10 fVar15;
  float fVar16;
  float fStack00000030;
  float fStack00000034;
  float fStack00000038;
  float in_stack_00000058;
  float in_stack_0000005c;
  float in_stack_00000060;
  int in_stack_00000254;
  float in_stack_00000258;
  float in_stack_0000025c;
  float in_stack_00000260;
  float in_stack_00000264;
  
  if (*(int *)(in_ECX + 0x388) == 0) {
    return;
  }
  if (DAT_00b7cb5c < 0.0 != (DAT_00b7cb5c == 0.0)) {
    return;
  }
  fVar13 = 0.0;
  param_1 = 0.0;
  if ((((*(byte *)(in_ECX + 0x36) & 0xf8) == 0) && (*(int *)(in_ECX + 0x460) != 0)) &&
     (cVar7 = FUN_005df8f0(), cVar7 != '\0')) {
    fVar13 = (float)FUN_00609560();
    param_1 = fVar13;
  }
  fVar16 = 0.0;
  fStack00000034 = 0.0;
  fStack00000038 = 0.0;
  if (*(char *)(in_ECX + 0x4a4) != '\x02') {
    param_5 = *(float *)(*(int *)(in_ECX + 0x388) + 0x38);
    param_3 = DAT_00c813e0 * param_5;
    param_4 = DAT_00c813e4 * param_5;
    param_5 = param_5 * DAT_00c813e8;
    fVar16 = -param_3;
    fStack00000034 = -param_4;
    fStack00000038 = -param_5;
  }
  fVar16 = fVar16 + *(float *)(in_ECX + 0x44);
  pfVar1 = (float *)(in_ECX + 0x44);
  fStack00000034 = fStack00000034 + *(float *)(in_ECX + 0x48);
  fStack00000038 = fStack00000038 + *(float *)(in_ECX + 0x4c);
  FUN_0059c790();
  switch(in_stack_00000254) {
  case 0:
    iVar6 = *(int *)(in_ECX + 0x14);
    FUN_004082c0();
    fVar5 = *(float *)(iVar6 + 0x18) * fStack00000038 +
            *(float *)(iVar6 + 0x10) * fVar16 + *(float *)(iVar6 + 0x14) * fStack00000034;
    fVar15 = (float10)FUN_00406da0();
    FUN_0040fef0();
    FUN_00542a50();
    FUN_0040fef0();
    FUN_005429f0();
    FUN_0040fe90();
    FUN_00542a50();
    iVar6 = *(int *)(in_ECX + 0x14);
    fVar13 = *(float *)(iVar6 + 0x28);
    fVar3 = *(float *)(iVar6 + 0x24);
    fVar4 = *(float *)(iVar6 + 0x20);
    fVar14 = (float10)FUN_004082c0();
    if (param_1 != 0.0) {
      sVar9 = FUN_0053fbd0();
      param_1 = (float)(int)sVar9;
    }
    FUN_0040fef0();
    FUN_00542a50();
    if (((*(byte *)(in_ECX + 0x36) >> 3 == 0) || (*(byte *)(in_ECX + 0x36) >> 3 == 8)) &&
       (DAT_00b7cb5c * *(float *)(in_ECX + 0x8c) * 0.008 <
        ((float)((float10)((fVar16 * fVar4 + fStack00000034 * fVar3 + fStack00000038 * fVar13) *
                          -1.0) / fVar14) * 3.5 + 0.5) * *(float *)(in_ECX + 0x8c) * DAT_00b7cb5c *
        (float)(fVar15 * (float10)fVar5 * (float10)fVar5) * 0.05)) {
      FUN_006d2600();
    }
    FUN_0040fe90();
    FUN_0040fe90();
    FUN_0040fe30();
    FUN_005429f0();
    FUN_00542a50();
    fVar15 = (float10)FUN_00822130();
    *(float *)(in_ECX + 0x54) = (float)(fVar15 * (float10)*(float *)(in_ECX + 0x54));
    break;
  case 1:
  case 3:
  case 4:
  case 5:
    if ((in_stack_00000258 == -9999.99) && (in_stack_00000258 = 0.0, fVar13 != 0.0)) {
      sVar9 = FUN_0053fb80();
      param_1 = (float)(int)sVar9;
      in_stack_00000258 = (float)(int)param_1 * 0.0078125;
    }
    if ((in_stack_0000025c == -9999.99) && (in_stack_0000025c = 0.0, fVar13 != 0.0)) {
      sVar9 = FUN_0053fbd0();
      param_1 = (float)(int)sVar9;
      in_stack_0000025c = (float)(int)param_1 * 0.0078125;
      sVar9 = FUN_0053fc10();
      param_1 = (float)(int)sVar9;
      if (1.0 < ABS((float)(int)param_1)) {
        sVar9 = FUN_0053fc10();
        param_1 = (float)-(int)sVar9;
        in_stack_0000025c = (float)(int)param_1 * 0.0078125;
      }
    }
    fVar15 = (float10)fpatan((float10)in_stack_0000025c,(float10)in_stack_00000258);
    fVar3 = (float)fVar15;
    if ((fVar3 <= -0.7853982) || (fVar3 < 0.7853982 == (fVar3 == 0.7853982))) {
      if ((0.7853982 < fVar3) && (fVar3 < 2.3561945 != (fVar3 == 2.3561945))) {
        fVar15 = (float10)fVar3 - (float10)1.5707964;
        goto LAB_006d8cb5;
      }
      if (2.3561945 < fVar3) {
        fVar15 = (float10)fVar3 - (float10)3.1415927;
        goto LAB_006d8cb5;
      }
      if (fVar3 < -2.3561945 != (fVar3 == -2.3561945)) {
        fVar15 = (float10)fVar3 + (float10)3.1415927;
        goto LAB_006d8cb5;
      }
      if (fVar3 < -0.7853982) {
        fVar15 = (float10)fVar3 + (float10)1.5707964;
        goto LAB_006d8cb5;
      }
    }
    else {
      fVar15 = (float10)fVar3;
LAB_006d8cb5:
      fcos(fVar15);
    }
    iVar6 = *(int *)(in_ECX + 0x14);
    fVar3 = *(float *)(iVar6 + 0x10);
    fVar4 = *(float *)(iVar6 + 0x14);
    fVar5 = *(float *)(iVar6 + 0x18);
    FUN_00535300();
    fVar3 = fVar5 * fStack00000038 + fVar3 * fVar16 + fVar4 * fStack00000034;
    fVar4 = fVar3 * fVar3;
    if (in_stack_00000254 == 1) {
      FUN_0040fec0();
      FUN_0040fec0();
      FUN_005429f0();
    }
    if ((in_stack_00000264 == -9999.99) && (in_stack_00000264 = 0.0, fVar13 != 0.0)) {
      sVar9 = FUN_005403f0();
      sVar8 = FUN_00540080();
      param_1 = (float)((int)sVar9 - (int)sVar8);
      in_stack_00000264 = (float)(int)param_1 * 0.003921569;
    }
    if ((*(int *)(in_ECX + 0x590) != 0) ||
       ((((((sVar9 = *(short *)(in_ECX + 0x22), sVar9 != 0x21b &&
            (*(int *)(in_ECX + 0x7d4) == 0x3f800000)) && (*(int *)(in_ECX + 0x7d8) == 0x3f800000))
          && ((*(int *)(in_ECX + 0x7dc) == 0x3f800000 && (*(int *)(in_ECX + 0x7e0) == 0x3f800000))))
         && ((sVar9 != 0x1cc || (((*(uint *)(in_ECX + 0x40) & 0x100) == 0 || (0.2 < fVar3)))))) ||
        (0.0 < in_stack_00000264)))) {
      sVar9 = *(short *)(in_ECX + 0x22);
    }
    else if (in_stack_00000264 < 0.0) {
      FUN_0040fdb0();
    }
    if (sVar9 == 0x208) {
      fVar15 = ((float10)*(ushort *)(in_ECX + 0x86c) * (float10)1.5707964) /
               (float10)(int)DAT_008d33c4;
      fVar14 = (float10)fcos(fVar15);
      param_1 = (float)fVar14;
      fsin(fVar15);
      FUN_0040fe90();
      FUN_0040fe90();
      FUN_0040fe30();
    }
    FUN_005429f0();
    param_1 = *(float *)(in_ECX + 0x8c);
    FUN_005429f0();
    FUN_00542ce0();
    FUN_0040fef0();
    FUN_00542a50();
    FUN_0040fef0();
    FUN_00542a50();
    FUN_0059c730();
    FUN_0040fe90();
    FUN_00542a50();
    FUN_00542ce0();
    FUN_00542a50();
    iVar6 = *(int *)(in_ECX + 0x14);
    param_1 = fVar16 * *(float *)(iVar6 + 0x20) +
              fStack00000034 * *(float *)(iVar6 + 0x24) + fStack00000038 * *(float *)(iVar6 + 0x28);
    FUN_004082c0();
    FUN_00420800();
    FUN_00404330();
    FUN_00420800();
    fVar15 = (float10)FUN_00821e70();
    iVar6 = *(int *)(in_ECX + 0x594);
    fVar15 = fVar15 * (float10)-1.0;
    if ((iVar6 == 4) && ((float10)0.34906587 < fVar15)) {
      iVar10 = FUN_00821b40();
      *(int *)(in_ECX + 0x9a0) = *(int *)(in_ECX + 0x9a0) + iVar10;
      fVar15 = extraout_ST0;
    }
    iVar10 = *(int *)(in_ECX + 0x388);
    fVar14 = (float10)*(float *)(iVar10 + 0x28);
    if (in_stack_00000254 == 1) {
      if ((float10)(_DAT_008d3670 * 0.008) < (float10)fVar4 * fVar14) {
        fVar14 = (float10)(_DAT_008d3670 * 0.008) / (float10)fVar4;
      }
    }
    else if ((iVar6 == 4) && (*(float *)(in_ECX + 0x9cc) < 1.0)) {
      fVar14 = fVar14 * (float10)*(float *)(iVar10 + 0x34);
    }
    fVar15 = (fVar15 * (float10)*(float *)(iVar10 + 0x2c) + fVar14) *
             (float10)*(float *)(in_ECX + 0x8c) * (float10)DAT_00b7cb5c * (float10)fVar4;
    param_1 = (float)fVar15;
    if (((float10)DAT_00b7cb5c * (float10)*(float *)(in_ECX + 0x8c) * (float10)0.008 < fVar15) &&
       (fVar15 = (float10)FUN_006d2600(), (float10)0.0 < fVar15)) {
      fVar15 = (float10)FUN_006d2600();
      if ((float10)0.0 <= (float10)1.0 - fVar15 * (float10)0.02) {
        fVar15 = (float10)FUN_006d2600();
        fVar15 = (float10)1.0 - fVar15 * (float10)0.02;
      }
      else {
        fVar15 = (float10)0.0;
      }
      param_1 = (float)(fVar15 * (float10)*(float *)(in_ECX + 0x8c) * (float10)DAT_00b7cb5c *
                       (float10)0.008);
    }
    FUN_0040fe90();
    FUN_005429f0();
    break;
  case 2:
  case 6:
  case 8:
    fVar15 = (float10)FUN_00822130();
    *pfVar1 = (float)(fVar15 * (float10)*pfVar1);
    *(float *)(in_ECX + 0x48) = (float)(fVar15 * (float10)*(float *)(in_ECX + 0x48));
    *(float *)(in_ECX + 0x4c) = (float)(fVar15 * (float10)*(float *)(in_ECX + 0x4c));
    if (in_stack_00000254 == 8) {
      if ((in_stack_00000264 == -9999.99) && (fVar13 != 0.0)) {
        FUN_005403f0();
        FUN_00540080();
      }
      FUN_0040fec0();
      FUN_0040fec0();
      FUN_0040fec0();
      FUN_005429f0();
      FUN_0040fe90();
      FUN_0040fe60();
      FUN_0059c910();
      fVar13 = param_4 * fStack00000034 + param_5 * fStack00000038 + param_3 * fVar16;
      if (*(int *)(in_ECX + 0x590) == 0) {
        fVar16 = -_DAT_008d34d8;
        fVar3 = fVar13;
        if (fVar13 < fVar16) {
          fVar3 = fVar16;
        }
        if (fVar3 <= 0.0) {
          if (fVar16 <= fVar13) goto LAB_006d9a7e;
        }
        else {
          fVar13 = 0.0;
LAB_006d9a7e:
          fVar16 = fVar13;
        }
        fVar13 = *(float *)(in_ECX + 0x84c) - fVar16 * DAT_00b7cb5c * _DAT_008d34d4;
        *(float *)(in_ECX + 0x84c) = fVar13;
        fVar15 = (float10)FUN_00822130();
        fVar15 = fVar15 * (float10)fVar13;
        *(float *)(in_ECX + 0x84c) = (float)fVar15;
        if (fVar15 <= (float10)0.4) {
          if (fVar15 < (float10)0.08) {
            *(undefined4 *)(in_ECX + 0x84c) = 0x3da3d70a;
          }
        }
        else {
          *(undefined4 *)(in_ECX + 0x84c) = 0x3ecccccd;
        }
      }
      FUN_0040fec0();
      FUN_0040fec0();
      FUN_0040fec0();
    }
    else {
      if ((*(byte *)(in_ECX + 0x42b) & 0x10) == 0) {
        if (*(short *)(in_ECX + 0x22) == 0x208) {
          fVar15 = ((float10)*(ushort *)(in_ECX + 0x86c) * (float10)1.5707964) /
                   (float10)(int)DAT_008d33c4;
          fcos(fVar15);
          fsin(fVar15);
          FUN_0040fe90();
          FUN_0040fe90();
          FUN_0040fe30();
        }
      }
      else {
        fVar15 = (float10)FUN_00821e70();
        fsin(fVar15 * (float10)4.0);
        fVar15 = (float10)FUN_00821e70();
        fsin(fVar15 * (float10)4.0);
        fVar15 = (float10)FUN_00822380();
        fcos(fVar15 * (float10)4.0);
      }
      if ((in_stack_00000264 == -9999.99) && (fVar13 != 0.0)) {
        FUN_005403f0();
        FUN_00540080();
        sVar9 = FUN_0053fc10();
        if (1.0 < ABS((float)(int)sVar9)) {
          FUN_0053fc10();
        }
      }
      FUN_0040fec0();
      FUN_0040fec0();
      FUN_0040fec0();
      FUN_0040fec0();
      FUN_005429f0();
      fVar15 = (float10)FUN_006d2600();
      if ((float10)0.0 < fVar15) {
        FUN_006d2600();
      }
      FUN_0040fec0();
      FUN_0040fec0();
      FUN_0040fec0();
    }
    FUN_005429f0();
    if (*(float *)(*(int *)(in_ECX + 0x14) + 0x28) <= 0.0) {
      FUN_0040fe30();
      FUN_0040fe90();
      FUN_00542a50();
      FUN_0040fe30();
    }
    else {
      FUN_0040fe90();
      FUN_00411a00();
      FUN_0059c910();
      FUN_0040fe30();
      FUN_0040fe90();
      FUN_00542a50();
      FUN_0040fe30();
    }
    FUN_0040fe90();
    FUN_00542a50();
    fVar13 = param_1;
    if (DAT_00c1c970 == '\0') {
      if ((in_stack_0000025c == -9999.99) && (param_1 != 0.0)) {
        sVar9 = FUN_0053fbd0();
        param_1 = (float)(int)sVar9;
      }
      if ((in_stack_00000260 == -9999.99) && (fVar13 != 0.0)) {
        sVar9 = FUN_0053fb80();
        param_1 = (float)-(int)sVar9;
      }
      if ((in_stack_00000258 == -9999.99) && (fVar13 != 0.0)) {
        uVar11 = FUN_0053fe10();
        param_1 = (float)(uVar11 & 0xff);
        FUN_0053fdd0();
        sVar9 = FUN_0053fc50();
        param_1 = (float)(int)sVar9;
        if (1.0 < ABS((float)(int)param_1)) {
          sVar9 = FUN_0053fc50();
          goto LAB_006da45b;
        }
      }
    }
    else {
      if ((in_stack_0000025c == -9999.99) && (param_1 != 0.0)) {
        sVar9 = FUN_0053fbd0();
        param_1 = (float)(int)sVar9;
      }
      if ((in_stack_00000260 == -9999.99) && (fVar13 != 0.0)) {
        uVar11 = FUN_0053fdd0();
        param_1 = (float)(uVar11 & 0xff);
      }
      if ((in_stack_00000258 == -9999.99) && (fVar13 != 0.0)) {
        FUN_0053fe10();
        sVar9 = FUN_0053fb80();
LAB_006da45b:
        param_1 = (float)(int)sVar9;
      }
    }
    if ((*(byte *)(in_ECX + 0x42b) & 0x10) != 0) {
      fVar15 = (float10)FUN_00821e70();
      fsin(fVar15 * (float10)0.25);
    }
    param_1 = *(float *)(*(int *)(in_ECX + 0x388) + 0x20);
    FUN_00542a50();
    param_1 = *(float *)(*(int *)(in_ECX + 0x388) + 0x18);
    FUN_00542a50();
    param_1 = *(float *)(in_ECX + 0x8c);
    FUN_005429f0();
    FUN_00542a50();
    param_1 = *(float *)(*(int *)(in_ECX + 0x388) + 0xc);
    FUN_00542a50();
  }
  fStack00000030 = 0.0;
  fStack00000034 = 0.0;
  fStack00000038 = 0.0;
  FUN_00822130();
  FUN_00822130();
  FUN_00822130();
  pfVar2 = (float *)(in_ECX + 0x50);
  FUN_0059c810();
  fVar13 = 1.0;
  if (((in_stack_00000254 == 3) || (in_stack_00000254 == 4)) || (in_stack_00000254 == 5)) {
    fVar13 = SQRT(*(float *)(in_ECX + 0x4c) * *(float *)(in_ECX + 0x4c) +
                  *(float *)(in_ECX + 0x48) * *(float *)(in_ECX + 0x48) + *pfVar1 * *pfVar1);
    fVar13 = fVar13 + fVar13;
  }
  else if (in_stack_00000254 == 1) {
    fVar15 = (float10)FUN_004082c0();
    fVar13 = (float)(fVar15 * (float10)6.0);
  }
  else if ((in_stack_00000254 == 6) || (in_stack_00000254 == 8)) {
    fVar15 = (float10)FUN_004082c0();
    fVar13 = (float)(fVar15 + (float10)1.0);
  }
  iVar6 = *(int *)(in_ECX + 0x388);
  if (*(float *)(iVar6 + 0x4c) <= 0.0) {
    FUN_00822130();
  }
  else {
    fVar15 = (float10)FUN_00822130();
    fStack00000030 = (float)(fVar15 * (float10)in_stack_00000058 - (float10)in_stack_00000058);
  }
  if (*(float *)(iVar6 + 0x50) <= 0.0) {
    FUN_00822130();
  }
  else {
    fVar15 = (float10)FUN_00822130();
    fStack00000034 = (float)(fVar15 * (float10)in_stack_0000005c - (float10)in_stack_0000005c);
  }
  if (*(float *)(iVar6 + 0x54) <= 0.0) {
    FUN_00822130();
  }
  else {
    fVar15 = (float10)FUN_00822130();
    fStack00000038 = (float)(fVar15 * (float10)in_stack_00000060 - (float10)in_stack_00000060);
  }
  pfVar12 = (float *)FUN_0059c790();
  *pfVar2 = *pfVar12;
  *(float *)(in_ECX + 0x54) = pfVar12[1];
  *(float *)(in_ECX + 0x58) = pfVar12[2];
  if (fStack00000030 * fVar13 != 0.0) {
    FUN_00542a50();
  }
  if (fStack00000034 * fVar13 != 0.0) {
    FUN_00542a50();
  }
  if (fStack00000038 * fVar13 != 0.0) {
    FUN_00542a50();
  }
  fVar13 = *(float *)(in_ECX + 0x4c) * *(float *)(in_ECX + 0x4c) +
           *(float *)(in_ECX + 0x48) * *(float *)(in_ECX + 0x48) + *pfVar1 * *pfVar1;
  if (2.25 < fVar13) {
    fVar13 = 1.0 / SQRT(fVar13);
    *pfVar1 = fVar13 * *pfVar1 * 1.5;
    *(float *)(in_ECX + 0x48) = *(float *)(in_ECX + 0x48) * 1.5 * fVar13;
    *(float *)(in_ECX + 0x4c) = *(float *)(in_ECX + 0x4c) * 1.5 * fVar13;
  }
  fVar13 = *(float *)(in_ECX + 0x58) * *(float *)(in_ECX + 0x58) +
           *(float *)(in_ECX + 0x54) * *(float *)(in_ECX + 0x54) + *pfVar2 * *pfVar2;
  if (0.04 < fVar13) {
    fVar13 = 1.0 / SQRT(fVar13);
    *pfVar2 = fVar13 * *pfVar2 * 0.2;
    *(float *)(in_ECX + 0x54) = *(float *)(in_ECX + 0x54) * 0.2 * fVar13;
    *(float *)(in_ECX + 0x58) = *(float *)(in_ECX + 0x58) * 0.2 * fVar13;
  }
  return;
}

