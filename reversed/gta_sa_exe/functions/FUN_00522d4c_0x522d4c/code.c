/*
 * Decompiled function
 * Entry address: 0x522d4c
 * Signature: undefined FUN_00522d4c(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005df8f0 @ 0x5df8f0 | (global)
 * CALLEE: FUN_0053fb70 @ 0x53fb70 | (global)
 * CALLEE: FUN_006011b0 @ 0x6011b0 | (global)
 * CALLEE: FUN_00601070 @ 0x601070 | (global)
 * CALLEE: FUN_00601110 @ 0x601110 | (global)
 * CALLEE: FUN_004082c0 @ 0x4082c0 | (global)
 * CALLEE: FUN_00420800 @ 0x420800 | (global)
 * CALLEE: FUN_0040fe90 @ 0x40fe90 | (global)
 * CALLEE: FUN_0040fec0 @ 0x40fec0 | (global)
 * CALLEE: FUN_00411a00 @ 0x411a00 | (global)
 * CALLEE: FUN_0050cef0 @ 0x50cef0 | (global)
 * CALLEE: ? @ (const, 0x66, 4) | (global)
 * CALLEE: FUN_0040fdb0 @ 0x40fdb0 | (global)
 * CALLEE: FUN_00821e70 @ 0x821e70 | (global)
 * CALLEE: ? @ (const, 0x63, 4) | (global)
 * CALLEE: ? @ (const, 0x69, 4) | (global)
 * CALLEE: FUN_00541bd0 @ 0x541bd0 | (global)
 * CALLEE: FUN_0059c910 @ 0x59c910 | (global)
 * CALLEE: FUN_00540ae0 @ 0x540ae0 | (global)
 * CALLEE: FUN_00541040 @ 0x541040 | (global)
 * CALLEE: FUN_005410c0 @ 0x5410c0 | (global)
 * CALLEE: FUN_0040fe60 @ 0x40fe60 | (global)
 * CALLEE: FUN_00822130 @ 0x822130 | (global)
 * CALLEE: FUN_00600f70 @ 0x600f70 | (global)
 * CALLEE: FUN_0053fc90 @ 0x53fc90 | (global)
 * CALLEE: FUN_0053fd30 @ 0x53fd30 | (global)
 * CALLEE: FUN_0056e210 @ 0x56e210 | (global)
 * CALLEE: FUN_0041ccb0 @ 0x41ccb0 | (global)
 * CALLEE: FUN_0040fe30 @ 0x40fe30 | (global)
 * CALLEE: FUN_00618970 @ 0x618970 | (global)
 * CALLEE: FUN_00601180 @ 0x601180 | (global)
 * CALLEE: FUN_0067a5d0 @ 0x67a5d0 | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: float | float
 * TYPE: uint | uint
 * TYPE: char | char
 * TYPE: int | int
 * TYPE: short | short
 * TYPE: byte | byte
 * TYPE: float10 | float10
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00522d4c(void)

{
  float *pfVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  char cVar6;
  short sVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 *puVar10;
  float *pfVar11;
  int *piVar12;
  int in_ECX;
  byte extraout_DL;
  byte bVar13;
  int iVar14;
  uint uVar15;
  int unaff_EDI;
  float10 fVar16;
  float10 fVar17;
  float10 fVar18;
  float fStack00000004;
  float fStack00000008;
  float fStack0000000c;
  float fStack00000010;
  float fStack00000014;
  float in_stack_00000018;
  float in_stack_0000001c;
  int in_stack_00000020;
  float in_stack_00000024;
  float in_stack_00000028;
  float in_stack_0000002c;
  float in_stack_00000030;
  float in_stack_00000034;
  float in_stack_00000038;
  float in_stack_0000003c;
  float in_stack_00000040;
  float in_stack_00000044;
  uint in_stack_00000048;
  float in_stack_0000004c;
  float in_stack_00000050;
  float in_stack_00000054;
  float in_stack_00000058;
  float in_stack_0000005c;
  float in_stack_00000060;
  float in_stack_00000064;
  float in_stack_00000068;
  float in_stack_0000006c;
  float in_stack_00000070;
  float *in_stack_00000084;
  char in_stack_00000094;
  float fVar19;
  float *pfVar20;
  float *pfVar21;
  undefined4 *puVar22;
  
  if ((*(byte *)(in_ECX + 0x36) & 7) != 3) {
    return;
  }
  cVar6 = FUN_005df8f0();
  if (cVar6 == '\0') {
    return;
  }
  iVar2 = *(int *)(unaff_EDI + 0x21c);
  in_stack_00000020 = FUN_0053fb70(0);
  if (*(int *)(iVar2 + 0x598) == 1) {
    in_stack_00000020 = FUN_0053fb70(1);
  }
  in_stack_00000050 = *in_stack_00000084;
  in_stack_00000054 = in_stack_00000084[1];
  in_stack_00000058 = in_stack_00000084[2];
  in_stack_00000048 = (uint)(DAT_00b72914 != 0);
  uVar15 = (uint)(DAT_00b72914 != 0);
  iVar14 = uVar15 * 0x3c;
  in_stack_00000040 = (float)(&DAT_008cc54c)[uVar15 * 0xf];
  in_stack_0000003c = (float)iVar14;
  if ((((*(byte *)(iVar2 + 0x46c) & 1) == 0) && (DAT_00b6f0f0 == 3)) &&
     (cVar6 = FUN_006011b0(), cVar6 != '\0')) {
    in_stack_00000040 = in_stack_00000040 + in_stack_00000040;
  }
  in_stack_00000028 = *(float *)(iVar14 + 0x8cc554);
  fStack00000010 = _DAT_00b6f0fc + in_stack_00000040;
  in_stack_00000030 = *(float *)(iVar14 + 0x8cc558);
  in_stack_00000040 = *(float *)(iVar14 + 0x8cc57c);
  in_stack_00000044 = *(float *)(iVar14 + 0x8cc580);
  if (_DAT_00b6ec50 < fStack00000010) {
    in_stack_00000028 = fStack00000010;
  }
  in_stack_0000001c = *(float *)(iVar14 + 0x8cc550);
  if (DAT_00b6f0f0 == 1) {
    in_stack_0000001c = in_stack_0000001c + *(float *)(unaff_EDI + 0xe8);
  }
  else if (DAT_00b6f0f0 == 2) {
    if (uVar15 == 1) {
      in_stack_0000001c = in_stack_0000001c + *(float *)(unaff_EDI + 0xf0);
    }
    else {
      in_stack_0000001c = in_stack_0000001c + *(float *)(unaff_EDI + 0xec);
    }
  }
  else if (DAT_00b6f0f0 == 3) {
    in_stack_0000001c = in_stack_0000001c + *(float *)(unaff_EDI + 0xf4);
  }
  in_stack_00000038 = 0.0;
  in_stack_0000002c = 0.0;
  _DAT_00b6ec50 = fStack00000010;
  iVar8 = FUN_00601070();
  if (iVar8 == 0) {
    iVar8 = FUN_00601110();
    if ((iVar8 != 0) && (in_stack_0000002c = 0.5, (*(byte *)(iVar2 + 0x46c) & 1) == 0)) {
      in_stack_00000038 = 3.0;
    }
  }
  else {
    in_stack_0000002c = 1.0;
    iVar8 = FUN_00601070();
    if (*(short *)(iVar8 + 10) != 4) {
      in_stack_00000038 = 0.5;
    }
  }
  cVar6 = in_stack_00000094;
  if (DAT_00b6f080 == '\0') {
    if (*(char *)(unaff_EDI + 10) == '\0') {
      fVar19 = DAT_00b7cb5c * 1.0 + *(float *)(unaff_EDI + 0xb4);
      if (70.0 <= fVar19) {
        fVar19 = *(float *)(unaff_EDI + 0xb4) - DAT_00b7cb5c * 1.0;
        if (fVar19 <= 70.0) goto LAB_00522f74;
        *(float *)(unaff_EDI + 0xb4) = fVar19;
      }
      else {
        *(float *)(unaff_EDI + 0xb4) = fVar19;
      }
    }
    else {
LAB_00522f74:
      *(undefined4 *)(unaff_EDI + 0xb4) = 0x428c0000;
    }
  }
  in_stack_00000058 = in_stack_00000058 + *(float *)(iVar14 + 0x8cc548);
  in_stack_00000034 = fStack00000010;
  if (fStack00000010 <= in_stack_00000030) {
    in_stack_00000034 = in_stack_00000030;
  }
  if (((*(char *)(unaff_EDI + 10) == '\0') && (DAT_00b6f042 == '\0')) && (DAT_00b6f043 == '\0')) {
    if (in_stack_00000094 != '\0') {
LAB_005230f3:
      if (*(int *)(iVar2 + 0x14) == 0) {
        puVar10 = (undefined4 *)(iVar2 + 4);
      }
      else {
        puVar10 = (undefined4 *)(*(int *)(iVar2 + 0x14) + 0x30);
      }
      _DAT_008ccc3c = *puVar10;
      _DAT_008ccc40 = puVar10[1];
      _DAT_008ccc44 = puVar10[2];
      in_stack_0000005c = 0.0;
      in_stack_00000060 = 0.0;
      in_stack_00000064 = 0.0;
      _DAT_00b6ec7c = 0;
      _DAT_00b6ec80 = 0;
      _DAT_00b6ec84 = 0;
      if (*(int *)(iVar2 + 0x14) == 0) {
        pfVar11 = (float *)(iVar2 + 4);
      }
      else {
        pfVar11 = (float *)(*(int *)(iVar2 + 0x14) + 0x30);
      }
      in_stack_00000050 = *pfVar11;
      in_stack_00000054 = pfVar11[1];
      in_stack_00000058 = pfVar11[2] + *(float *)((int)in_stack_0000003c + 0x8cc548);
      goto LAB_00523185;
    }
    iVar14 = *(int *)(iVar2 + 0x568);
    if ((iVar14 != 0) &&
       ((((*(byte *)(iVar14 + 0x36) & 7) == 2 && (*(int *)(iVar14 + 0x594) == 6)) ||
        ((iVar8 = *(int *)(iVar14 + 0xfc), iVar8 != 0 &&
         (((*(byte *)(iVar8 + 0x36) & 7) == 2 && (*(int *)(iVar8 + 0x594) == 6)))))))) {
      fVar16 = (float10)FUN_004082c0();
      in_stack_00000030 = (float)fVar16;
      fVar16 = (float10)FUN_00420800(0,(float)(fVar16 - (float10)DAT_008ccea0));
      fVar17 = (float10)FUN_00420800(DAT_008ccea0,in_stack_00000030);
      fVar19 = (float)((float10)(float)fVar16 / fVar17);
      in_stack_00000030 = fVar19;
      uVar9 = FUN_0040fe90(&stack0x00000068,fVar19,iVar14 + 0x44,DAT_00b7cb5c);
      uVar9 = FUN_0040fec0(&stack0x0000005c,uVar9);
      FUN_00411a00(uVar9);
      uVar9 = FUN_0040fe90(&stack0x00000068,fVar19,*(int *)(iVar2 + 0x568) + 0x44,DAT_00b7cb5c);
      uVar9 = FUN_0040fec0(&stack0x00000074,uVar9);
      FUN_00411a00(uVar9);
    }
  }
  else {
    if (in_stack_00000094 != '\0') goto LAB_005230f3;
LAB_00523185:
    FUN_0050cef0(iVar2);
    *(undefined1 *)(unaff_EDI + 0xb) = 0;
    DAT_00b6ec54 = '\0';
    *(undefined1 *)(unaff_EDI + 3) = 1;
    if ((DAT_00b6f050 == '\0') && (cVar6 == '\0')) {
      iVar14 = *(int *)(iVar2 + 0x14);
      if (iVar14 == 0) {
        fVar16 = (float10)*(float *)(iVar2 + 0x10);
      }
      else {
        fVar16 = (float10)fpatan(-(float10)*(float *)(iVar14 + 0x10),
                                 (float10)*(float *)(iVar14 + 0x14));
      }
      *(float *)(unaff_EDI + 0xbc) = (float)(fVar16 - (float10)1.5707964);
      if (DAT_00b6f043 != '\0') {
        *(float *)(unaff_EDI + 0xbc) = (float)((fVar16 - (float10)1.5707964) + (float10)3.1415927);
      }
    }
    *(undefined4 *)(unaff_EDI + 0xc0) = 0;
    *(undefined4 *)(unaff_EDI + 0xb0) = 0;
    *(undefined4 *)(unaff_EDI + 0xc4) = 0x447a0000;
    if (fStack00000010 == _DAT_00b6f0f4) {
      _DAT_00b6f0fc = DAT_00b6f0f8;
      fStack00000010 = DAT_00b6f0f8;
    }
    if (((DAT_00b6f050 == '\0') && (cVar6 == '\0')) &&
       (*(undefined4 *)(unaff_EDI + 0xac) = 0, (*(byte *)(iVar2 + 0x46c) & 1) != 0)) {
      fVar16 = (float10)FUN_0040fdb0(iVar2 + 0x578,*(int *)(iVar2 + 0x14) + 0x10);
      if (fVar16 < (float10)-1.0) {
        in_stack_00000030 = -1.0;
      }
      else if (fVar16 <= (float10)1.0) {
        in_stack_00000030 = (float)fVar16;
      }
      else {
        in_stack_00000030 = 1.0;
      }
      fVar16 = (float10)FUN_00821e70();
      *(float *)(unaff_EDI + 0xac) = (float)-fVar16;
    }
    pfVar11 = (float *)(unaff_EDI + 400);
    fVar16 = (float10)fcos((float10)*(float *)(unaff_EDI + 0xac));
    fVar17 = (float10)fcos((float10)*(float *)(unaff_EDI + 0xbc));
    *pfVar11 = (float)-(fVar17 * fVar16);
    fVar17 = (float10)fsin((float10)*(float *)(unaff_EDI + 0xbc));
    *(float *)(unaff_EDI + 0x194) = (float)-(fVar17 * fVar16);
    fVar16 = (float10)fsin((float10)*(float *)(unaff_EDI + 0xac));
    *(float *)(unaff_EDI + 0x198) = (float)fVar16;
    *(float *)(unaff_EDI + 0x1d8) = in_stack_00000050 - in_stack_00000034 * *pfVar11;
    *(float *)(unaff_EDI + 0x1dc) =
         in_stack_00000054 - in_stack_00000034 * *(float *)(unaff_EDI + 0x194);
    *(float *)(unaff_EDI + 0x1e0) =
         in_stack_00000058 - in_stack_00000034 * *(float *)(unaff_EDI + 0x198);
    *(undefined4 *)(unaff_EDI + 0x208) = DAT_00b7cb84;
    in_stack_00000070 = fStack00000010 * *(float *)(unaff_EDI + 0x198);
    in_stack_0000005c = in_stack_00000050 - fStack00000010 * *pfVar11;
    in_stack_00000060 = in_stack_00000054 - fStack00000010 * *(float *)(unaff_EDI + 0x194);
    in_stack_00000064 = in_stack_00000058 - in_stack_00000070;
    *(float *)(unaff_EDI + 0x1e4) = in_stack_0000005c;
    *(float *)(unaff_EDI + 0x1e8) = in_stack_00000060;
    *(float *)(unaff_EDI + 0x1ec) = in_stack_00000064;
    *(undefined4 *)(unaff_EDI + 0x218) = 0;
    if ((DAT_00b6f050 == '\0') && (cVar6 == '\0')) {
      *(float *)(unaff_EDI + 0xac) = -in_stack_0000001c;
    }
    iVar14 = FUN_00601070();
    if ((iVar14 == 0) || (iVar14 = FUN_00601070(), *(short *)(iVar14 + 10) == 4)) {
      iVar14 = FUN_00601110();
      if (iVar14 != 0) {
        fVar19 = -0.34906587;
        goto LAB_0052340a;
      }
    }
    else {
      fVar19 = -0.2617994;
LAB_0052340a:
      *(float *)(unaff_EDI + 0xac) = fVar19 + *(float *)(unaff_EDI + 0xac);
    }
    FUN_0053fb70(0);
    FUN_00541bd0();
  }
  in_stack_0000005c = in_stack_00000050 - *(float *)(unaff_EDI + 0x1d8);
  in_stack_00000060 = in_stack_00000054 - *(float *)(unaff_EDI + 0x1dc);
  in_stack_00000064 = in_stack_00000058 - *(float *)(unaff_EDI + 0x1e0);
  *(float *)(unaff_EDI + 400) = in_stack_0000005c;
  *(float *)(unaff_EDI + 0x194) = in_stack_00000060;
  *(float *)(unaff_EDI + 0x198) = in_stack_00000064;
  FUN_0059c910();
  iVar14 = (int)in_stack_0000003c;
  fVar19 = in_stack_00000050 - *(float *)(unaff_EDI + 0x1e4);
  fVar3 = in_stack_00000054 - *(float *)(unaff_EDI + 0x1e8);
  fVar4 = in_stack_00000058 - *(float *)(unaff_EDI + 0x1ec);
  fVar19 = SQRT(fVar3 * fVar3 + fVar4 * fVar4 + fVar19 * fVar19);
  if (((fVar19 < fStack00000010) && (*(float *)((int)in_stack_0000003c + 0x8cc554) < fStack00000010)
      ) && (fStack00000010 = fVar19, fVar19 < in_stack_00000028)) {
    fStack00000010 = in_stack_00000028;
  }
  in_stack_00000030 = 0.0;
  fStack00000008 = 0.0;
  fVar16 = (float10)fpatan(-(float10)*(float *)(unaff_EDI + 400),
                           (float10)*(float *)(unaff_EDI + 0x194));
  fStack00000004 = 0.0;
  fStack00000014 = (float)(fVar16 - (float10)1.5707964);
  if (fVar16 - (float10)1.5707964 < (float10)-3.1415927) {
    fStack00000014 = fStack00000014 + 6.2831855;
  }
  iVar8 = *(int *)(iVar2 + 0x14);
  if (iVar8 == 0) {
    fVar16 = (float10)*(float *)(iVar2 + 0x10);
  }
  else {
    fVar16 = (float10)fpatan(-(float10)*(float *)(iVar8 + 0x10),(float10)*(float *)(iVar8 + 0x14));
  }
  in_stack_00000028 = (float)(fVar16 - (float10)1.5707964);
  fVar16 = (fVar16 - (float10)1.5707964) - (float10)fStack00000014;
  if (fVar16 <= (float10)3.1415927) {
    if (fVar16 < (float10)-3.1415927) {
      in_stack_00000028 = in_stack_00000028 + 6.2831855;
    }
  }
  else {
    in_stack_00000028 = in_stack_00000028 - 6.2831855;
  }
  cVar6 = FUN_00540ae0();
  if (cVar6 == '\0') {
    if ((DAT_00b6ec54 != '\0') &&
       (((0.001 < *(float *)(iVar2 + 0x4c) * *(float *)(iVar2 + 0x4c) +
                  *(float *)(iVar2 + 0x48) * *(float *)(iVar2 + 0x48) +
                  *(float *)(iVar2 + 0x44) * *(float *)(iVar2 + 0x44) ||
         (ABS(in_stack_00000028 - fStack00000014) < 0.01)) ||
        ((sVar7 = FUN_00541040(iVar2), sVar7 != 0 || (sVar7 = FUN_005410c0(iVar2), sVar7 != 0))))))
    {
      DAT_00b6ec54 = '\0';
    }
  }
  else {
    DAT_00b6ec54 = '\x01';
  }
  fVar19 = in_stack_00000028 - fStack00000014;
  if (((ABS(fVar19) < _DAT_008cce9c) || (DAT_00b6ec54 != '\0')) || (in_stack_0000002c != 0.0)) {
    fStack00000008 = DAT_00b7cb5c * *(float *)(iVar14 + 0x8cc570);
    fStack00000004 = DAT_00b7cb5c * *(float *)(iVar14 + 0x8cc574);
    if ((DAT_00b6ec54 == '\0') && (in_stack_0000002c == 0.0)) {
      if (*(int *)(iVar2 + 0x568) == 0) {
        fVar16 = (float10)FUN_004082c0();
        if (fVar16 * (float10)fStack00000008 <= (float10)1.0) {
          fVar16 = (float10)FUN_004082c0();
          fStack00000008 = (float)(fVar16 * (float10)fStack00000008);
        }
        else {
          fStack00000008 = 1.0;
        }
      }
      else {
        iVar14 = *(int *)(iVar2 + 0x568) + 0x44;
        FUN_0040fe60(&stack0x00000074,iVar2 + 0x44,iVar14);
        fVar16 = (float10)FUN_004082c0();
        if (fVar16 * (float10)fStack00000008 <= (float10)1.0) {
          FUN_0040fe60(&stack0x00000068,iVar2 + 0x44,iVar14);
          fVar16 = (float10)FUN_004082c0();
          fStack00000008 = (float)(fVar16 * (float10)fStack00000008);
        }
        else {
          fStack00000008 = 1.0;
        }
      }
    }
    else {
      fStack00000008 = fStack00000008 * _DAT_008cce98;
      if (1.0 < fStack00000008) {
        fStack00000008 = 1.0;
      }
      fStack00000004 = _DAT_008cce94 * fStack00000004;
      if (in_stack_0000002c != 0.0) {
        fStack00000008 = fStack00000008 * in_stack_0000002c;
        fStack00000004 = fStack00000004 * in_stack_0000002c;
      }
    }
    fVar19 = fVar19 * fStack00000008;
    in_stack_00000030 = fStack00000004;
    if ((fVar19 <= fStack00000004) &&
       (in_stack_0000002c = -fStack00000004, in_stack_00000030 = fVar19, fVar19 < in_stack_0000002c)
       ) {
      in_stack_00000030 = in_stack_0000002c;
    }
  }
  pfVar11 = (float *)(unaff_EDI + 0xbc);
  fStack00000014 = fStack00000014 + in_stack_00000030;
  if (fStack00000014 <= *pfVar11 + 3.1415927) {
    if (fStack00000014 < *pfVar11 - 3.1415927) {
      fStack00000014 = fStack00000014 + 6.2831855;
    }
  }
  else {
    fStack00000014 = fStack00000014 - 6.2831855;
  }
  in_stack_0000004c = DAT_00b7cb5c;
  if (DAT_00b7cb5c < 1.0) {
    in_stack_0000004c = 1.0;
  }
  in_stack_0000004c = (fStack00000014 - *pfVar11) / in_stack_0000004c;
  if ((1.0 < *(float *)(unaff_EDI + 0x198)) || (-1.0 <= *(float *)(unaff_EDI + 0x198))) {
    if (*(float *)(unaff_EDI + 0x198) <= 1.0) {
      in_stack_00000030 = *(float *)(unaff_EDI + 0x198);
    }
    else {
      in_stack_00000030 = 1.0;
    }
  }
  else {
    in_stack_00000030 = -1.0;
  }
  fVar16 = (float10)FUN_00821e70();
  fStack0000000c = (float)fVar16;
  in_stack_00000030 = ABS(in_stack_00000028 - fStack00000014);
  if ((_DAT_008cce90 < in_stack_00000030) &&
     (0.002 < *(float *)(iVar2 + 0x4c) * *(float *)(iVar2 + 0x4c) +
              *(float *)(iVar2 + 0x48) * *(float *)(iVar2 + 0x48) +
              *(float *)(iVar2 + 0x44) * *(float *)(iVar2 + 0x44))) {
    fVar19 = ((in_stack_00000030 - _DAT_008cce90) * 1.2) / (3.1415927 - _DAT_008cce90);
    if (1.0 < fVar19) {
      fVar19 = 1.0;
    }
    in_stack_00000030 = 1.5707964 - (1.5707964 - _DAT_008cce8c) * fVar19;
    fVar16 = (float10)FUN_00822130();
    if (fStack0000000c <= in_stack_00000030) {
      if (fStack0000000c < -in_stack_00000030) {
        fStack0000000c =
             (float)((float10)fStack0000000c * fVar16 -
                    ((float10)1.0 - fVar16) * (float10)in_stack_00000030);
      }
    }
    else {
      fStack0000000c =
           (float)(fVar16 * (float10)fStack0000000c +
                  ((float10)1.0 - fVar16) * (float10)in_stack_00000030);
    }
  }
  fVar16 = (float10)0.0;
  if ((in_stack_00000038 != 0.0) ||
     ((DAT_00b6ec54 != '\0' && ((*(byte *)(iVar2 + 0x46c) & 1) != 0)))) {
    in_stack_00000030 = 0.0;
    iVar14 = FUN_00601110();
    if (iVar14 == 0) {
      iVar14 = FUN_00601070();
      if (iVar14 == 0) {
        if ((*(byte *)(iVar2 + 0x46c) & 1) == 0) {
          fVar17 = (float10)in_stack_00000030;
        }
        else {
          fVar16 = (float10)FUN_0040fdb0(iVar2 + 0x578,*(int *)(iVar2 + 0x14) + 0x10);
          if (fVar16 < (float10)-1.0) {
            in_stack_00000030 = -1.0;
            fVar17 = (float10)FUN_00821e70();
            fVar17 = -fVar17;
          }
          else if (fVar16 <= (float10)1.0) {
            in_stack_00000030 = (float)fVar16;
            fVar17 = (float10)FUN_00821e70();
            fVar17 = -fVar17;
          }
          else {
            in_stack_00000030 = 1.0;
            fVar17 = (float10)FUN_00821e70();
            fVar17 = -fVar17;
          }
        }
      }
      else {
        fVar17 = (float10)-0.2617994;
      }
    }
    else {
      fVar17 = (float10)-0.34906587;
    }
    fVar16 = (float10)_DAT_008cce84 * (float10)fStack00000008;
    if ((float10)1.0 < fVar16) {
      fVar16 = (float10)1.0;
    }
    fStack00000004 = _DAT_008cce80 * fStack00000004;
    if (in_stack_00000038 != 0.0) {
      fVar16 = fVar16 * (float10)in_stack_00000038;
      fStack00000004 = fStack00000004 * in_stack_00000038;
    }
    fVar16 = (fVar17 - (float10)fStack0000000c) * fVar16;
    if (fVar16 <= (float10)fStack00000004) {
      in_stack_0000002c = -fStack00000004;
      if (fVar16 < (float10)in_stack_0000002c) {
        fVar16 = (float10)in_stack_0000002c;
      }
    }
    else {
      fVar16 = (float10)fStack00000004;
    }
  }
  fStack0000000c = (float)(((float10)fStack0000000c + fVar16) - (float10)in_stack_0000001c);
  if (fStack0000000c <= in_stack_00000040) {
    if (fStack0000000c < -in_stack_00000044) {
      fStack0000000c = -in_stack_00000044;
    }
  }
  else {
    fStack0000000c = in_stack_00000040;
  }
  fVar3 = DAT_00b7cb5c * *(float *)((int)in_stack_0000003c + 0x8cc560);
  pfVar1 = (float *)(unaff_EDI + 0xac);
  fVar16 = (float10)FUN_00822130();
  fVar16 = ((float10)fStack0000000c - (float10)*pfVar1) * ((float10)1.0 - fVar16);
  fVar19 = (float)fVar16;
  in_stack_00000030 = fVar3;
  if ((fVar16 <= (float10)fVar3) && (in_stack_00000030 = fVar19, fVar19 < -fVar3)) {
    in_stack_00000030 = -fVar3;
  }
  sVar7 = FUN_00541040(iVar2);
  in_stack_00000038 = (float)-(int)sVar7;
  in_stack_00000024 = (float)(int)in_stack_00000038;
  sVar7 = FUN_005410c0(iVar2);
  in_stack_00000038 = (float)(int)sVar7;
  in_stack_00000018 = (float)(int)in_stack_00000038;
  iVar14 = FUN_00600f70();
  if (iVar14 != 0) {
    iVar14 = FUN_00600f70();
    if ((((*(char *)(iVar14 + 0x10) == '\x02') || (*(char *)(iVar14 + 0x10) == '\x03')) &&
        (iVar14 = FUN_00600f70(), *(int *)(iVar14 + 0x30) != 0)) &&
       (iVar14 = FUN_00600f70(), (*(uint *)(*(int *)(iVar14 + 0x30) + 0x18) >> 1 & 1) == 0)) {
      sVar7 = FUN_0053fc90();
      in_stack_00000038 = (float)(int)sVar7;
      if (ABS(in_stack_00000024) < ABS((float)(int)in_stack_00000038)) {
        sVar7 = FUN_0053fc90();
        in_stack_00000038 = (float)-(int)sVar7;
        in_stack_00000024 = (float)(int)in_stack_00000038;
      }
    }
  }
  if (((in_stack_00000018 != 0.0) || (in_stack_00000024 != 0.0)) &&
     ((sVar7 = FUN_0053fc90(), sVar7 == 0 && (sVar7 = FUN_0053fd30(), sVar7 == 0)))) {
    in_stack_00000038 = (float)FUN_0056e210(0);
    iVar14 = *(int *)((int)in_stack_00000038 + 0x14);
    in_stack_00000068 = *(float *)(iVar14 + 0x10);
    in_stack_0000006c = *(float *)(iVar14 + 0x14);
    in_stack_00000070 = *(float *)(iVar14 + 0x18);
    FUN_0041ccb0(&stack0x0000005c);
    if (0.3 < in_stack_00000060 * in_stack_0000006c +
              in_stack_00000064 * in_stack_00000070 + in_stack_0000005c * in_stack_00000068) {
      in_stack_00000068 = in_stack_0000005c * 5.0;
      in_stack_0000006c = in_stack_00000060 * 5.0;
      in_stack_00000070 = in_stack_00000064 * 5.0;
      if (*(int *)((int)in_stack_00000038 + 0x14) == 0) {
        iVar14 = (int)in_stack_00000038 + 4;
      }
      else {
        iVar14 = *(int *)((int)in_stack_00000038 + 0x14) + 0x30;
      }
      FUN_0040fe30(&stack0x0000005c,iVar14,&stack0x00000068);
      FUN_00618970("FollowPedSA",in_stack_00000038,0,0x5dc,0xffffffff,&stack0x0000005c,0,0x3e800000,
                   500,3,0);
    }
  }
  fVar19 = *(float *)(unaff_EDI + 0xb4) * 0.0125;
  in_stack_00000024 =
       fVar19 * 0.071428575 * ABS(in_stack_00000024) * _DAT_008cc4a0 * _DAT_008cc4a0 *
       in_stack_00000024;
  in_stack_00000018 =
       fVar19 * 0.042857144 * ABS(in_stack_00000018) * _DAT_008cc4a0 * _DAT_008cc4a0 *
       in_stack_00000018;
  iVar14 = FUN_00601180();
  if (iVar14 == 0) {
    piVar12 = (int *)FUN_00681720();
    iVar14 = (**(code **)(*piVar12 + 0x10))();
    if (iVar14 == 0x2bd) {
      puVar10 = &stack0x00000024;
      puVar22 = &stack0x00000018;
      iVar14 = iVar2;
      fVar19 = fStack00000010;
      pfVar20 = pfVar1;
      pfVar21 = pfVar11;
      FUN_00681720(iVar2,fStack00000010,pfVar1,pfVar11,puVar22,puVar10);
      FUN_0063a380(iVar14,fVar19,pfVar20,pfVar21,puVar22,puVar10);
    }
  }
  else {
    puVar10 = &stack0x00000024;
    puVar22 = &stack0x00000018;
    iVar14 = iVar2;
    pfVar20 = pfVar1;
    pfVar21 = pfVar11;
    FUN_00601180(iVar2,pfVar1,pfVar11,puVar22,puVar10);
    FUN_0067a5d0(iVar14,pfVar20,pfVar21,puVar22,puVar10);
  }
  fVar16 = (float10)FUN_00822130();
  fVar3 = *(float *)((int)in_stack_0000003c + 0x8cc56c);
  fVar19 = (float)fVar16;
  fVar4 = in_stack_00000024 + in_stack_0000004c;
  fVar5 = fVar3;
  if ((fVar4 <= fVar3) && (in_stack_0000002c = -fVar3, fVar5 = fVar4, fVar4 < in_stack_0000002c)) {
    fVar5 = in_stack_0000002c;
  }
  in_stack_0000003c = 1.0 - fVar19;
  fVar4 = in_stack_0000003c * fVar5 + fVar19 * *(float *)(unaff_EDI + 0xc0);
  *(float *)(unaff_EDI + 0xc0) = fVar4;
  if (ABS(fVar4) < _DAT_008cce7c) {
    *(undefined4 *)(unaff_EDI + 0xc0) = 0;
  }
  if ((DAT_00b6ec2e == '\0') || (*(short *)(in_stack_00000020 + 0x10e) != 0)) {
    fVar4 = DAT_00b7cb5c * *(float *)(unaff_EDI + 0xc0);
  }
  else {
    in_stack_00000024 = *(float *)(unaff_EDI + 0xb4) * 0.0125 * DAT_00b73424 * -2.5 * _DAT_00b6ec1c;
    *(undefined4 *)(unaff_EDI + 0xc0) = 0;
    fVar4 = in_stack_00000024;
  }
  *pfVar11 = fVar4 + *pfVar11;
  FUN_00509c50();
  in_stack_0000004c = in_stack_00000018 * fVar19 + in_stack_0000003c * *(float *)(unaff_EDI + 0xb0);
  *(float *)(unaff_EDI + 0xb0) = in_stack_0000004c;
  if (in_stack_0000004c <= fVar3) {
    if (in_stack_0000004c < -fVar3) {
      *(float *)(unaff_EDI + 0xb0) = -fVar3;
    }
  }
  else {
    *(float *)(unaff_EDI + 0xb0) = fVar3;
  }
  if (ABS(*(float *)(unaff_EDI + 0xb0)) < _DAT_008cce78) {
    *(undefined4 *)(unaff_EDI + 0xb0) = 0;
  }
  fVar3 = DAT_00b7cb5c * *(float *)(unaff_EDI + 0xb0);
  fVar19 = in_stack_00000030;
  if ((DAT_00b6ec2e == '\0') || (*(short *)(in_stack_00000020 + 0x10e) != 0)) goto LAB_0052414d;
  in_stack_00000018 = *(float *)(unaff_EDI + 0xb4) * 0.0125 * DAT_00b73428 * 2.5 * _DAT_00b6ec1c;
  bVar13 = DAT_00c3efab;
  if (((DAT_00b6f079 != '\0') &&
      ((iVar14 = FUN_0050adf0(), bVar13 = extraout_DL, iVar14 == 1 && (0x2d < extraout_DL)))) ||
     (200 < bVar13)) {
    in_stack_0000003c = -in_stack_0000001c;
    if (*pfVar1 < in_stack_0000003c - 0.05) {
      in_stack_00000018 = 0.05;
      *(undefined4 *)(unaff_EDI + 0xb0) = 0;
      fVar19 = 0.05;
      goto LAB_0052414d;
    }
    if (*pfVar1 < in_stack_0000003c) {
      in_stack_00000018 = in_stack_0000003c - *pfVar1;
      *(undefined4 *)(unaff_EDI + 0xb0) = 0;
      fVar19 = in_stack_00000018;
      goto LAB_0052414d;
    }
    if (in_stack_0000003c + 0.05 < *pfVar1) {
      in_stack_00000018 = -0.05;
      *(undefined4 *)(unaff_EDI + 0xb0) = 0;
      fVar19 = -0.05;
      goto LAB_0052414d;
    }
    if (in_stack_0000003c < *pfVar1) {
      in_stack_00000018 = in_stack_0000003c - *pfVar1;
      *(undefined4 *)(unaff_EDI + 0xb0) = 0;
      fVar19 = in_stack_00000018;
      goto LAB_0052414d;
    }
    in_stack_00000018 = 0.0;
  }
  *(undefined4 *)(unaff_EDI + 0xb0) = 0;
  fVar19 = in_stack_00000018;
LAB_0052414d:
  *pfVar1 = fVar19 + *pfVar1;
  if (*pfVar1 <= in_stack_00000040) {
    if (*pfVar1 < -in_stack_00000044) {
      *pfVar1 = -in_stack_00000044;
      *(undefined4 *)(unaff_EDI + 0xb0) = 0;
    }
  }
  else {
    *pfVar1 = in_stack_00000040;
    *(undefined4 *)(unaff_EDI + 0xb0) = 0;
  }
  if (ABS(DAT_008cce74 - *pfVar1) < _DAT_008cce70) {
    *pfVar1 = DAT_008cce74;
  }
  DAT_008cce74 = *pfVar1;
  if (ABS(DAT_008cce6c - *pfVar11) < _DAT_008cce68) {
    *pfVar11 = DAT_008cce6c;
  }
  DAT_008cce6c = *pfVar11;
  fVar16 = (float10)fcos((float10)*pfVar1);
  fVar17 = (float10)fcos((float10)*pfVar11);
  in_stack_00000068 = (float)-(fVar17 * fVar16);
  *(float *)(unaff_EDI + 400) = in_stack_00000068;
  fVar17 = (float10)fsin((float10)*pfVar11);
  in_stack_0000006c = (float)-(fVar17 * fVar16);
  *(float *)(unaff_EDI + 0x194) = in_stack_0000006c;
  fVar16 = (float10)fsin((float10)*pfVar1);
  in_stack_00000070 = (float)fVar16;
  *(float *)(unaff_EDI + 0x198) = in_stack_00000070;
  FUN_00509ce0();
  DAT_00b6f042 = 0;
  DAT_00b6f043 = 0;
  pfVar1 = (float *)(unaff_EDI + 0x19c);
  in_stack_00000064 = fStack00000010 * *(float *)(unaff_EDI + 0x198);
  in_stack_00000068 = in_stack_00000050 - fStack00000010 * *(float *)(unaff_EDI + 400);
  *pfVar1 = in_stack_00000068;
  in_stack_0000006c = in_stack_00000054 - fStack00000010 * *(float *)(unaff_EDI + 0x194);
  *(float *)(unaff_EDI + 0x1a0) = in_stack_0000006c;
  in_stack_00000070 = in_stack_00000058 - in_stack_00000064;
  *(float *)(unaff_EDI + 0x1a4) = in_stack_00000070;
  fVar16 = (float10)FUN_0050a0a0(*pfVar1,4);
  *pfVar1 = (float)fVar16;
  fVar16 = (float10)FUN_0050a0a0(*(undefined4 *)(unaff_EDI + 0x1a0),4);
  *(float *)(unaff_EDI + 0x1a0) = (float)fVar16;
  fVar16 = (float10)FUN_0050a0a0(*(undefined4 *)(unaff_EDI + 0x1a4),4);
  *(float *)(unaff_EDI + 0x1a4) = (float)fVar16;
  fVar16 = (float10)(fVar3 + fStack0000000c) + (float10)in_stack_0000001c;
  fVar17 = (float10)fcos(fVar16);
  in_stack_00000044 = (float)fVar17;
  fVar17 = (float10)fcos((float10)*pfVar11);
  fVar18 = (float10)fsin((float10)*pfVar11);
  fVar16 = (float10)fsin((float10)(float)fVar16);
  in_stack_0000004c = (float)fVar16;
  *(float *)(unaff_EDI + 0x1d8) =
       in_stack_00000050 - (float)-(fVar17 * (float10)in_stack_00000044) * in_stack_00000034;
  *(float *)(unaff_EDI + 0x1dc) =
       in_stack_00000054 -
       (float)(-(fVar18 * (float10)in_stack_00000044) * (float10)in_stack_00000034);
  *(float *)(unaff_EDI + 0x1e0) =
       (float)((float10)in_stack_00000058 - fVar16 * (float10)in_stack_00000034);
  in_stack_0000005c = (float)-(fVar17 * (float10)in_stack_00000044) * fStack00000010;
  in_stack_00000060 = (float)(-(fVar18 * (float10)in_stack_00000044) * (float10)fStack00000010);
  in_stack_00000068 = in_stack_00000050 - in_stack_0000005c;
  *(float *)(unaff_EDI + 0x1e4) = in_stack_00000068;
  in_stack_0000006c = in_stack_00000054 - in_stack_00000060;
  in_stack_00000070 = in_stack_00000058 - in_stack_0000004c * fStack00000010;
  *(float *)(unaff_EDI + 0x1e8) = in_stack_0000006c;
  *(float *)(unaff_EDI + 0x1ec) = in_stack_00000070;
  cVar6 = FUN_00540ae0();
  if ((cVar6 != '\0') && (sVar7 = FUN_00541040(0), sVar7 != 0)) {
    fVar19 = *pfVar11 - (*(float *)(iVar2 + 0x558) - 1.5707964);
    if (fVar19 <= 3.1415927) {
      if (fVar19 < -3.1415927) {
        fVar19 = fVar19 + 6.2831855;
      }
    }
    else {
      fVar19 = fVar19 - 6.2831855;
    }
    if (ABS(fVar19) < DAT_00b7cb5c * 0.1) {
      *(float *)(iVar2 + 0x55c) = *pfVar11 + 1.5707964;
    }
  }
  FUN_0050cfa0(iVar2,pfVar1,&stack0x00000050,0);
  *(float *)(unaff_EDI + 0x148) = in_stack_00000050;
  *(float *)(unaff_EDI + 0x14c) = in_stack_00000054;
  *(float *)(unaff_EDI + 0x150) = in_stack_00000058;
  fVar16 = (float10)FUN_0050a0a0(*pfVar1,4);
  *pfVar1 = (float)fVar16;
  fVar16 = (float10)FUN_0050a0a0(*(undefined4 *)(unaff_EDI + 0x1a0),4);
  *(float *)(unaff_EDI + 0x1a0) = (float)fVar16;
  fVar16 = (float10)FUN_0050a0a0(*(undefined4 *)(unaff_EDI + 0x1a4),4);
  uVar15 = in_stack_00000048;
  *(float *)(unaff_EDI + 0x1a4) = (float)fVar16;
  FUN_0050cc50(in_stack_00000048,DAT_00b6f0f0);
  if (DAT_008cc384 == 3) {
    FUN_0050cd30(iVar2);
    DAT_008a5b14 = 1;
    DAT_008a5b15 = 1;
    DAT_008a5b17 = 1;
    FUN_00520190(pfVar1,&stack0x00000050);
    FUN_00516b20(0,iVar2,pfVar1,&stack0x00000050);
    FUN_0050a120(pfVar1,4);
  }
  DAT_00b6f042 = 0;
  DAT_00b6f043 = 0;
  fVar16 = (float10)FUN_0050a0a0(*pfVar1,4);
  *pfVar1 = (float)fVar16;
  fVar16 = (float10)FUN_0050a0a0(*(undefined4 *)(unaff_EDI + 0x1a0),4);
  *(float *)(unaff_EDI + 0x1a0) = (float)fVar16;
  fVar16 = (float10)FUN_0050a0a0(*(undefined4 *)(unaff_EDI + 0x1a4),4);
  *(float *)(unaff_EDI + 0x1a4) = (float)fVar16;
  FUN_00509ce0();
  if ((((uVar15 == 0) && (DAT_00b6f0d8 != 1)) && ((*(byte *)(iVar2 + 0x46c) & 1) != 0)) &&
     (((cVar6 = thunk_FUN_0156cf30(), cVar6 == '\0' && (DAT_00b6fcdd == '\0')) &&
      ((DAT_00b6fd14 == '\0' &&
       ((DAT_00b6fcb4 == '\0' &&
        (fVar16 = (float10)FUN_00406da0(), fVar16 < (float10)0.0001 != (fVar16 == (float10)0.0001)))
       )))))) {
    FUN_00522c80();
    *(undefined1 *)(unaff_EDI + 10) = 0;
    return;
  }
  _DAT_00b6fe34 = 0;
  *(undefined1 *)(unaff_EDI + 10) = 0;
  return;
}

