/*
 * Decompiled function
 * Entry address: 0x52869c
 * Signature: undefined FUN_0052869c(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005696c0 @ 0x5696c0 | (global)
 * CALLEE: FUN_0059c910 @ 0x59c910 | (global)
 * CALLEE: FUN_00411990 @ 0x411990 | (global)
 * CALLEE: FUN_0040fec0 @ 0x40fec0 | (global)
 * CALLEE: FUN_0040fe30 @ 0x40fe30 | (global)
 * CALLEE: FUN_0050bec0 @ 0x50bec0 | (global)
 * CALLEE: thunk_FUN_01565080 @ 0x448650 | (global)
 * CALLEE: FUN_006d1080 @ 0x6d1080 | (global)
 * CALLEE: FUN_0050af00 @ 0x50af00 | (global)
 * CALLEE: FUN_00509ae0 @ 0x509ae0 | (global)
 * CALLEE: FUN_00403817 @ 0x403817 | (global)
 * CALLEE: FUN_00681740 @ 0x681740 | (global)
 * CALLEE: FUN_0056e210 @ 0x56e210 | (global)
 * CALLEE: FUN_0040fe60 @ 0x40fe60 | (global)
 * CALLEE: FUN_004082c0 @ 0x4082c0 | (global)
 * CALLEE: FUN_0050bd40 @ 0x50bd40 | (global)
 * CALLEE: FUN_00571a00 @ 0x571a00 | (global)
 * CALLEE: FUN_00571b70 @ 0x571b70 | (global)
 * CALLEE: FUN_0056e0d0 @ 0x56e0d0 | (global)
 * CALLEE: FUN_00526c80 @ 0x526c80 | (global)
 * CALLEE: FUN_00526ae0 @ 0x526ae0 | (global)
 * CALLEE: FUN_00526e20 @ 0x526e20 | (global)
 * CALLEE: FUN_00526950 @ 0x526950 | (global)
 * CALLEE: FUN_005267c0 @ 0x5267c0 | (global)
 * CALLEE: FUN_00601110 @ 0x601110 | (global)
 * CALLEE: ? @ (const, 0x66, 4) | (global)
 * CALLEE: FUN_00441db0 @ 0x441db0 | (global)
 * CALLEE: FUN_005e88e0 @ 0x5e88e0 | (global)
 * CALLEE: FUN_0053cc70 @ 0x53cc70 | (global)
 * CALLEE: FUN_00515200 @ 0x515200 | (global)
 * CALLEE: FUN_0053fb70 @ 0x53fb70 | (global)
 * CALLEE: FUN_00540670 @ 0x540670 | (global)
 * TYPE: float | float
 * TYPE: undefined4 | undefined4
 * TYPE: undefined2 | undefined2
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: short | short
 * TYPE: char | char
 * TYPE: bool | bool
 * TYPE: undefined8 | undefined8
 * TYPE: float10 | float10
 * TYPE: ushort | ushort
 */

/* WARNING: Removing unreachable block (ram,0x0052b08e) */
/* WARNING: Removing unreachable block (ram,0x0052a445) */
/* WARNING: Removing unreachable block (ram,0x0052b4b0) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0052869c(undefined4 param_1,undefined4 param_2,float param_3,float param_4)

{
  undefined4 *puVar1;
  int *piVar2;
  char cVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  bool bVar7;
  char cVar8;
  int in_EAX;
  float *pfVar9;
  undefined4 uVar10;
  undefined4 *puVar11;
  int iVar12;
  float *pfVar13;
  int iVar14;
  short sVar15;
  short sVar16;
  int iVar17;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  undefined2 extraout_var_01;
  uint uVar18;
  undefined2 uVar19;
  undefined2 extraout_var_02;
  undefined2 extraout_var_03;
  undefined2 extraout_var_04;
  undefined2 extraout_var_05;
  undefined2 extraout_var_06;
  undefined2 extraout_var_07;
  undefined2 extraout_var_08;
  undefined2 extraout_var_09;
  undefined2 extraout_var_10;
  undefined2 extraout_var_11;
  int unaff_ESI;
  ushort uVar20;
  int unaff_EDI;
  int iVar21;
  bool bVar22;
  float10 fVar23;
  undefined8 uVar24;
  float fStack00000014;
  float fStack00000018;
  float fStack0000001c;
  float in_stack_00000024;
  float in_stack_00000028;
  float in_stack_0000002c;
  float in_stack_00000030;
  float in_stack_00000034;
  float in_stack_00000038;
  float in_stack_00000040;
  float in_stack_00000044;
  float in_stack_00000048;
  int in_stack_0000004c;
  float in_stack_00000050;
  float in_stack_00000054;
  float in_stack_00000058;
  float in_stack_00000064;
  float in_stack_00000068;
  float in_stack_0000006c;
  int in_stack_00000074;
  int in_stack_00000078;
  float fStack0000007c;
  float fStack00000080;
  float fStack00000084;
  float fStack00000088;
  float fStack0000008c;
  float fStack00000090;
  
  if (in_EAX == 0) {
    in_stack_00000038 = 0.0;
    if (in_stack_0000004c == 0) {
      iVar17 = *(int *)(unaff_ESI + 0x958);
      if (*(int *)(iVar17 + 0x14) == 0) {
        iVar14 = iVar17 + 4;
      }
      else {
        iVar14 = *(int *)(iVar17 + 0x14) + 0x30;
      }
      if (*(int *)(iVar17 + 0x14) == 0) {
        pfVar9 = (float *)(iVar17 + 4);
      }
      else {
        pfVar9 = (float *)(*(int *)(iVar17 + 0x14) + 0x30);
      }
      in_stack_00000050 = *pfVar9;
      in_stack_00000054 = *(float *)(iVar14 + 4);
      in_stack_00000058 = 0.0;
    }
  }
  else {
    in_stack_00000058 = 0.0;
    in_stack_00000050 = (*(float *)(in_EAX + 0x2c) + *(float *)(in_EAX + 0x28)) * 0.5;
    in_stack_00000054 = (*(float *)(in_EAX + 0x34) + *(float *)(in_EAX + 0x30)) * 0.5;
  }
  fStack0000001c = in_stack_00000048;
  fStack00000014 = in_stack_00000040;
  fStack00000018 = in_stack_00000044;
  if (unaff_EDI == 1) {
    fStack0000001c = in_stack_00000038;
    fStack00000014 = in_stack_00000030;
    fStack00000018 = in_stack_00000034;
  }
  fStack00000018 = fStack00000018 - in_stack_00000054;
  fStack00000014 = fStack00000014 - in_stack_00000050;
  fStack0000001c = fStack0000001c - in_stack_00000058;
  fStack0000007c = fStack00000014;
  fStack00000080 = fStack00000018;
  iVar17 = *(int *)(*(int *)(unaff_ESI + 0x958) + 0x14);
  if (iVar17 == 0) {
    pfVar9 = (float *)(*(int *)(unaff_ESI + 0x958) + 4);
  }
  else {
    pfVar9 = (float *)(iVar17 + 0x30);
  }
  fVar4 = *pfVar9;
  fVar5 = pfVar9[1];
  fVar6 = pfVar9[2];
  fStack00000084 = fStack0000001c;
  fStack00000088 = fVar4;
  fStack0000008c = fVar5;
  fStack00000090 = fVar6;
  FUN_005696c0(fVar4,fVar5,fVar6,(int)&param_4 + 3,0);
  fStack00000084 = 0.0;
  FUN_0059c910();
  in_stack_00000030 = 0.0;
  in_stack_00000034 = 0.0;
  in_stack_00000038 = 0.0;
  in_stack_00000040 = 0.0;
  in_stack_00000044 = 0.0;
  in_stack_00000048 = 0.0;
  if (in_stack_00000074 != 0) {
    iVar17 = *(int *)(*(int *)(in_stack_00000074 + 0x170) + 0x14);
    if (iVar17 == 0) {
      pfVar9 = (float *)(*(int *)(in_stack_00000074 + 0x170) + 4);
    }
    else {
      pfVar9 = (float *)(iVar17 + 0x30);
    }
    in_stack_00000030 = *pfVar9;
    in_stack_00000034 = pfVar9[1];
    in_stack_00000038 = pfVar9[2];
    pfVar9 = (float *)FUN_00411990();
    in_stack_00000024 = *pfVar9;
    in_stack_00000028 = pfVar9[1];
    in_stack_0000002c = pfVar9[2];
  }
  if (in_stack_00000078 != 0) {
    iVar17 = *(int *)(*(int *)(in_stack_00000078 + 0x170) + 0x14);
    if (iVar17 == 0) {
      pfVar9 = (float *)(*(int *)(in_stack_00000078 + 0x170) + 4);
    }
    else {
      pfVar9 = (float *)(iVar17 + 0x30);
    }
    in_stack_00000040 = *pfVar9;
    in_stack_00000044 = pfVar9[1];
    in_stack_00000048 = pfVar9[2];
    pfVar9 = (float *)FUN_00411990();
    in_stack_00000024 = *pfVar9;
    in_stack_00000028 = pfVar9[1];
    in_stack_0000002c = pfVar9[2];
  }
  if (in_stack_00000074 == 0) {
    if (in_stack_00000078 == 0) {
      fStack00000014 = fStack00000088 - in_stack_00000050;
      fStack00000018 = fStack0000008c - in_stack_00000054;
      fStack0000001c = fStack00000090 - in_stack_00000058;
      in_stack_0000002c = 0.0;
      in_stack_00000024 = fStack00000014;
      in_stack_00000028 = fStack00000018;
      in_stack_00000064 = fVar4;
      in_stack_00000068 = fVar5;
      in_stack_0000006c = fVar6;
      FUN_0059c910();
    }
    else {
      in_stack_00000064 = in_stack_00000040;
      in_stack_00000068 = in_stack_00000044;
      in_stack_0000006c = in_stack_00000048;
    }
  }
  else if (in_stack_00000078 == 0) {
    in_stack_00000064 = in_stack_00000030;
    in_stack_00000068 = in_stack_00000034;
    in_stack_0000006c = in_stack_00000038;
  }
  else {
    in_stack_00000040 = (in_stack_00000040 - in_stack_00000030) * 0.5;
    fStack00000014 = in_stack_00000040 + in_stack_00000030;
    fStack00000018 = (in_stack_00000044 - in_stack_00000034) * 0.5 + in_stack_00000034;
    fStack0000001c = (in_stack_00000048 - in_stack_00000038) * 0.5 + in_stack_00000038;
    in_stack_00000064 = fStack00000014;
    in_stack_00000068 = fStack00000018;
    in_stack_0000006c = fStack0000001c;
  }
  uVar10 = FUN_0040fec0(&stack0x00000014,&stack0x00000024,DAT_008ccf1c);
  puVar11 = (undefined4 *)FUN_0040fe30(&stack0x00000040,&stack0x00000064,uVar10);
  in_stack_00000030 = (float)*puVar11;
  in_stack_00000034 = (float)puVar11[1];
  in_stack_00000038 = (float)puVar11[2] + _DAT_008ccf18;
  fStack00000014 = 0.0;
  fStack00000018 = 0.0;
  fStack0000001c = 0.0;
  FUN_0050bec0(&stack0x00000030,&stack0x00000014);
  fVar4 = in_stack_00000044;
  *(undefined1 *)(unaff_ESI + 0x4e) = 1;
  cVar8 = thunk_FUN_01565080();
  if ((((cVar8 == '\0') && (param_2._1_1_ == '\0')) || (*(char *)(unaff_ESI + 0x4e) != '\x01')) ||
     ((*(char *)(unaff_ESI + 0x2b) != '\x01' && (*(int *)(unaff_ESI + 0xb0) != 2)))) {
    if (*(char *)(unaff_ESI + 0x26) != '\0') {
      *(undefined1 *)(unaff_ESI + 0x28) = 1;
      *(undefined1 *)(unaff_ESI + 0x26) = 0;
    }
    DAT_00b70140 = 0x12;
  }
  else if ((*(int *)(unaff_ESI + 0x81c) != 0) || (fVar4 != 0.0)) {
    DAT_00b70140 = 0xf;
    *(undefined1 *)(unaff_ESI + 0x26) = 1;
  }
  puVar11 = &stack0x00000054;
  in_stack_00000054 = 0.0;
  uVar10 = FUN_006d1080(puVar11);
  FUN_0050af00(uVar10,puVar11);
  iVar17 = *(int *)(unaff_ESI + 0xb4);
  if ((iVar17 == 0) && (*(char *)(unaff_ESI + 0x26) == '\0')) {
    *(undefined4 *)(unaff_ESI + 0xb8) = 0;
    DAT_00b70140 = 0x10;
  }
  else {
    if (iVar17 == 1) {
      uVar10 = *(undefined4 *)(&DAT_008cc3e0 + (int)in_stack_00000054 * 4);
    }
    else if (iVar17 == 2) {
      uVar10 = *(undefined4 *)(&DAT_008cc3f4 + (int)in_stack_00000054 * 4);
    }
    else {
      if (iVar17 != 3) goto LAB_00528b4a;
      uVar10 = *(undefined4 *)(&DAT_008cc408 + (int)in_stack_00000054 * 4);
    }
    *(undefined4 *)(unaff_ESI + 0xb8) = uVar10;
  }
LAB_00528b4a:
  uVar20 = DAT_00b70140;
  if ((iVar17 == 4) && (*(char *)(unaff_ESI + 0x26) == '\0')) {
    *(undefined4 *)(unaff_ESI + 0xb8) = 0x3f800000;
  }
  if (*(float *)(unaff_ESI + 0xbc) == 0.0) {
    *(undefined4 *)(unaff_ESI + 0xbc) = *(undefined4 *)(unaff_ESI + 0xb8);
  }
  fVar4 = *(float *)(unaff_ESI + 0xc0);
  if (*(char *)(unaff_ESI + 0x39) == '\x01') {
    if (*(float *)(unaff_ESI + 0xc4) <= fVar4) {
      fVar4 = *(float *)(unaff_ESI + 0xc0) - DAT_00b7cb5c * 0.12;
      if (fVar4 < *(float *)(unaff_ESI + 0xc4)) {
        *(undefined4 *)(unaff_ESI + 0xc0) = *(undefined4 *)(unaff_ESI + 0xc4);
        goto LAB_00528cd9;
      }
    }
    else {
      fVar4 = DAT_00b7cb5c * 0.12 + *(float *)(unaff_ESI + 0xc0);
      if (*(float *)(unaff_ESI + 0xc4) < fVar4) {
        fVar4 = *(float *)(unaff_ESI + 0xc4);
      }
    }
    *(float *)(unaff_ESI + 0xc0) = fVar4;
  }
  else if (*(char *)(unaff_ESI + 0x54) == '\0') {
    if (*(float *)(unaff_ESI + 0xb8) <= fVar4) {
      fVar4 = *(float *)(unaff_ESI + 0xc0) - DAT_00b7cb5c * 0.12;
      if (fVar4 < *(float *)(unaff_ESI + 0xb8)) goto LAB_00528ca7;
    }
    else {
      fVar4 = DAT_00b7cb5c * 0.12 + *(float *)(unaff_ESI + 0xc0);
      if (*(float *)(unaff_ESI + 0xb8) < fVar4) {
LAB_00528ca7:
        fVar4 = *(float *)(unaff_ESI + 0xb8);
      }
    }
    *(float *)(unaff_ESI + 0xc0) = fVar4;
    if ((iVar17 == 3) && (*(float *)(unaff_ESI + 0xb8) == 0.0)) {
      *(undefined4 *)(unaff_ESI + 0xc0) = *(undefined4 *)(unaff_ESI + 0xb8);
    }
  }
  else {
    fStack00000018 = 0.65;
    if (-0.65 <= fVar4) {
      fVar4 = *(float *)(unaff_ESI + 0xc0) - DAT_00b7cb5c * 0.12;
      if (fVar4 < -0.65) {
        *(undefined4 *)(unaff_ESI + 0xc0) = 0xbf266666;
        goto LAB_00528cd9;
      }
    }
    else {
      fVar4 = DAT_00b7cb5c * 0.12 + *(float *)(unaff_ESI + 0xc0);
      if (-0.65 < fVar4) {
        fVar4 = -0.65;
      }
    }
    *(float *)(unaff_ESI + 0xc0) = fVar4;
  }
LAB_00528cd9:
  iVar17 = (uint)*(byte *)(unaff_ESI + 0x59) * 0x238 + unaff_ESI;
  FUN_00509ae0(fStack00000018,iVar17 + 0x1d8,iVar17 + 0x1dc,0x3dcccccd,0x3e800000,0);
  if (*(char *)(unaff_ESI + 0x43) != '\0') {
    FUN_00403817();
    return;
  }
  iVar17 = *(int *)((&DAT_00b7cd98)[(uint)DAT_00b7cd74 * 100] + 0x530);
  bVar22 = false;
  bVar7 = false;
  if (iVar17 == 0x3f) {
    DAT_00b7013c = '\x01';
  }
  else if (DAT_00b7013c != '\0') {
    bVar7 = true;
    DAT_00b7013c = '\0';
  }
  if ((DAT_00b70138 == 0x3f) || (iVar17 != 0x3f)) {
    bVar22 = false;
  }
  else if ((*(int *)(unaff_ESI + 0xb4) != 0) ||
          ((*(byte *)(*(int *)(unaff_ESI + 0x958) + 0x36) & 7) != 2)) {
    bVar22 = true;
  }
  DAT_00b70138 = iVar17;
  if (bVar22) {
    DAT_00b70140 = 0x20;
    _DAT_00b70134 = 0x20;
    *(undefined1 *)((uint)*(byte *)(unaff_ESI + 0x59) * 0x238 + 0x17e + unaff_ESI) = 1;
    uVar20 = DAT_00b70140;
  }
  else if (iVar17 == 0x3f) {
    uVar20 = DAT_00b70134;
    DAT_00b70140 = DAT_00b70134;
  }
  if (*(int *)((&DAT_00b7cd98)[(uint)DAT_00b7cd74 * 100] + 0x530) == 0x37) {
    *(undefined1 *)(unaff_ESI + 0x2f) = 0;
    sVar15 = *(short *)((uint)*(byte *)(unaff_ESI + 0x59) * 0x238 + 0x180 + unaff_ESI);
    if (sVar15 != 0x1d) {
      if (sVar15 == 0x20) {
        uVar20 = 0x20;
        DAT_00b70140 = uVar20;
        goto LAB_0052a2c7;
      }
      iVar17 = *(int *)(unaff_ESI + 0x958);
      if ((*(byte *)(iVar17 + 0x36) & 7) == 3) {
        in_stack_00000034 = (float)(*(int *)(iVar17 + 0x47c) + 0x130);
        fStack00000018 = 0.0;
        do {
          iVar14 = *(int *)((int)in_stack_00000034 + (int)fStack00000018 * 4);
          if (((iVar14 != 0) && (iVar21 = FUN_00681740(0x44c), iVar21 != 0)) &&
             (iVar21 = *(int *)(iVar21 + 8), iVar12 = FUN_0056e210(0xffffffff), iVar21 == iVar12)) {
            iVar21 = *(int *)(iVar17 + 0x14) + 0x30;
            if (*(int *)(iVar17 + 0x14) == 0) {
              iVar21 = iVar17 + 4;
            }
            if (*(int *)(iVar14 + 0x14) == 0) {
              iVar14 = iVar14 + 4;
            }
            else {
              iVar14 = *(int *)(iVar14 + 0x14) + 0x30;
            }
            FUN_0040fe60(&param_3,iVar14,iVar21);
            fVar23 = (float10)FUN_004082c0();
            if (fVar23 < (float10)4.0) {
              uVar20 = 0x20;
              *(undefined1 *)((uint)*(byte *)(unaff_ESI + 0x59) * 0x238 + 0x17e + unaff_ESI) = 1;
              DAT_00b70140 = uVar20;
              goto LAB_0052a2c7;
            }
          }
          fStack00000018 = (float)((int)fStack00000018 + 1);
        } while ((int)fStack00000018 < 0x10);
      }
      *(undefined1 *)((uint)*(byte *)(unaff_ESI + 0x59) * 0x238 + 0x17e + unaff_ESI) = 1;
    }
    uVar20 = 0x1d;
    DAT_00b70140 = uVar20;
  }
LAB_0052a2c7:
  if (*(char *)(unaff_ESI + 0x30) == '\x01') {
    if (((((uVar20 != 4) && (uVar20 != 0x22)) &&
         ((uVar20 != 7 && ((uVar20 != 8 && (uVar20 != 0x33)))))) && (uVar20 != 0x2e)) &&
       (((((uVar20 != 0xb && (uVar20 != 0x1c)) && (uVar20 != 0x23)) &&
         ((uVar20 != 0x12 && (uVar20 != 3)))) && (DAT_00b6ec2e == '\0')))) {
      FUN_0050bd40();
    }
    DAT_00b70140 = *(ushort *)(unaff_ESI + 0xc38);
    *(ushort *)((uint)*(byte *)(unaff_ESI + 0x59) * 0x238 + 0x180 + unaff_ESI) = DAT_00b70140;
    *(undefined1 *)(unaff_ESI + 0x2a) = 1;
    *(undefined1 *)((uint)*(byte *)(unaff_ESI + 0x59) * 0x238 + 0x17e + unaff_ESI) = 1;
    puVar11 = (undefined4 *)((uint)*(byte *)(unaff_ESI + 0x59) * 0x238 + 0x2c8 + unaff_ESI);
    *puVar11 = *(undefined4 *)(unaff_ESI + 0x860);
    puVar11[1] = *(undefined4 *)(unaff_ESI + 0x864);
    puVar11[2] = *(undefined4 *)(unaff_ESI + 0x868);
    iVar17 = (uint)*(byte *)(unaff_ESI + 0x59) * 0x238;
    if (*(int *)(iVar17 + 0x390 + unaff_ESI) != 0) {
      FUN_00571a00(iVar17 + 0x390 + unaff_ESI);
    }
    *(undefined4 *)((uint)*(byte *)(unaff_ESI + 0x59) * 0x238 + 0x390 + unaff_ESI) =
         *(undefined4 *)(unaff_ESI + 0x958);
    FUN_00571b70((uint)*(byte *)(unaff_ESI + 0x59) * 0x238 + 0x390 + unaff_ESI);
    puVar11 = (undefined4 *)((uint)*(byte *)(unaff_ESI + 0x59) * 0x238 + 0x2d4 + unaff_ESI);
    *puVar11 = *(undefined4 *)(unaff_ESI + 0x86c);
    puVar11[1] = *(undefined4 *)(unaff_ESI + 0x870);
    puVar11[2] = *(undefined4 *)(unaff_ESI + 0x874);
    puVar11 = (undefined4 *)((uint)*(byte *)(unaff_ESI + 0x59) * 0x238 + 0x2e0 + unaff_ESI);
    *puVar11 = *(undefined4 *)(unaff_ESI + 0x878);
    puVar11[1] = *(undefined4 *)(unaff_ESI + 0x87c);
    puVar11[2] = *(undefined4 *)(unaff_ESI + 0x880);
    *(undefined1 *)((uint)*(byte *)(unaff_ESI + 0x59) * 0x238 + 0x176 + unaff_ESI) = 0;
    puVar11 = (undefined4 *)
              ((*(byte *)(unaff_ESI + 0x59) + 1 & 0x80000001) * 0x238 + 0x2ec + unaff_ESI);
    puVar1 = (undefined4 *)((uint)*(byte *)(unaff_ESI + 0x59) * 0x238 + 0x2ec + unaff_ESI);
    *puVar1 = *puVar11;
    puVar1[1] = puVar11[1];
    puVar1[2] = puVar11[2];
    *(undefined1 *)(unaff_ESI + 0x30) = 0;
    *(undefined1 *)((uint)*(byte *)(unaff_ESI + 0x59) * 0x238 + 0x17e + unaff_ESI) = 1;
    *(undefined4 *)(unaff_ESI + 0xc0) = *(undefined4 *)(unaff_ESI + 0xb8);
    *(undefined4 *)(unaff_ESI + 0xd4) = *(undefined4 *)(unaff_ESI + 0xcc);
    *(undefined1 *)(unaff_ESI + 0x58) = 0;
    *(undefined1 *)(unaff_ESI + 0x4f) = 0;
  }
  if (DAT_00ba6728 != '\0') {
    DAT_00b70140 = 9;
  }
  bVar22 = true;
  if (*(int *)(unaff_ESI + 0x958) != 0) {
    if ((*(byte *)(*(int *)(unaff_ESI + 0x958) + 0x36) & 7) == 2) {
      if (*(int *)(unaff_ESI + 0xb4) == 5) {
        *(undefined1 *)(unaff_ESI + 0x2f) = 1;
      }
    }
    else if (*(int *)(unaff_ESI + 200) == 5) {
      *(undefined1 *)(unaff_ESI + 0x2e) = 1;
    }
  }
  iVar17 = FUN_0056e0d0(0xffffffff,0);
  uVar19 = extraout_var;
  if ((iVar17 != 0) &&
     (iVar17 = FUN_0056e0d0(0xffffffff,0), uVar19 = extraout_var_00, *(int *)(iVar17 + 0x590) == 6))
  {
    *(undefined1 *)(unaff_ESI + 0x2f) = 1;
  }
  if ((((*(int *)(unaff_ESI + 0x958) == 0) ||
       ((*(byte *)(*(int *)(unaff_ESI + 0x958) + 0x36) & 7) != 2)) ||
      (iVar17 = FUN_0056e210(0xffffffff), uVar19 = extraout_var_01, iVar17 == 0)) ||
     ((*(int *)(iVar17 + 0x530) != 0x3f && (*(int *)(iVar17 + 0x530) != 0x37)))) {
LAB_0052a59c:
    uVar18 = CONCAT22(uVar19,DAT_00b70140);
  }
  else {
    *(undefined1 *)(unaff_ESI + 0x2e) = 0;
    bVar22 = false;
    if (*(int *)(iVar17 + 0x530) == 0x3f) {
      uVar18 = CONCAT22(extraout_var_01,0x20);
      DAT_00b70140 = 0x20;
    }
    else {
      if (*(int *)(iVar17 + 0x530) != 0x37) goto LAB_0052a59c;
      uVar18 = CONCAT22(extraout_var_01,0x1d);
      DAT_00b70140 = 0x1d;
    }
  }
  if (((((((*(char *)(unaff_ESI + 0x34) == '\x01') || (sVar15 = (short)uVar18, sVar15 == 0x1d)) ||
         ((sVar15 == 0x17 || (((sVar15 == 0x1c || (sVar15 == 0xb)) || (sVar15 == 7)))))) ||
        (((sVar15 == 0x23 || (sVar15 == 8)) ||
         ((sVar15 == 0x33 ||
          (((sVar15 == 0x20 || (sVar15 == 0x21)) ||
           ((sVar15 == 0x22 ||
            ((((sVar15 == 0x24 || (sVar15 == 0x27)) || (sVar15 == 0x28)) ||
             ((sVar15 == 0x34 || (sVar15 == 0x2a)))))))))))))) || (sVar15 == 0x2b)) ||
      ((sVar15 == 0x29 || (sVar15 == 0x2d)))) ||
     (((sVar15 == 0x2e ||
       (((*(int *)(unaff_ESI + 0xb0) == 1 || (*(char *)(unaff_ESI + 0x28) != '\0')) ||
        (*(char *)(unaff_ESI + 0x26) != '\0')))) ||
      (*(short *)((uint)*(byte *)(unaff_ESI + 0x59) * 0x238 + 0x180 + unaff_ESI) == 0x1d)))) {
    bVar22 = false;
  }
  if (*(char *)(unaff_ESI + 0xcf0) != '\0') {
    *(undefined1 *)(unaff_ESI + 0x2f) = 1;
    bVar22 = true;
  }
  if ((*(char *)(unaff_ESI + 0x2e) == '\0') || (!bVar22)) {
    if ((*(char *)(unaff_ESI + 0x2f) == '\0') || (!bVar22)) {
      if ((*(char *)(unaff_ESI + 0x26) != '\0') && (*(char *)(unaff_ESI + 0x2f) != '\0')) {
        param_2._0_1_ = '\x01';
      }
      DAT_00b6ec2d = 0;
    }
    else {
      DAT_008d5109 = 0;
      if ((*(byte *)(*(int *)(unaff_ESI + 0x958) + 0x36) & 7) == 2) {
        iVar17 = *(int *)(*(int *)(unaff_ESI + 0x958) + 0x594);
        if (iVar17 == 4) {
          FUN_00526c80();
          uVar18 = CONCAT22(extraout_var_02,DAT_00b70140);
        }
        else {
          iVar14 = FUN_006d1080();
          if (iVar14 == 3) {
            FUN_00526ae0();
            uVar18 = CONCAT22(extraout_var_03,DAT_00b70140);
          }
          else if (iVar17 == 5) {
            FUN_00526e20();
            uVar18 = CONCAT22(extraout_var_04,DAT_00b70140);
          }
          else if (iVar17 == 6) {
            FUN_00526950();
            uVar18 = CONCAT22(extraout_var_05,DAT_00b70140);
          }
          else {
            FUN_005267c0();
            uVar18 = CONCAT22(extraout_var_06,DAT_00b70140);
          }
        }
      }
    }
  }
  sVar15 = (short)uVar18;
  if (*(char *)(unaff_ESI + 0x2b) != '\x01') {
    bVar22 = false;
    bVar7 = false;
    if ((*(char *)(unaff_ESI + 0x41) == '\x01') || (*(char *)(unaff_ESI + 0x42) == '\x01')) {
      if (sVar15 == 0x10) {
        if (*(short *)((uint)*(byte *)(unaff_ESI + 0x59) * 0x238 + 0x180 + unaff_ESI) != 0x10) {
          bVar22 = true;
        }
      }
      else {
        sVar15 = *(short *)(unaff_ESI + 0x830);
        if ((((sVar15 == 7) || (sVar15 == 0x10)) || (sVar15 == 8)) || (sVar15 == 0x33)) {
          FUN_0053fb70(0);
          cVar8 = FUN_00540670();
          if ((cVar8 == '\0') || (*(char *)(unaff_ESI + 0x42) == '\0')) goto LAB_0052b294;
          bVar22 = true;
          bVar7 = true;
        }
        else {
LAB_0052b294:
          if (*(short *)((uint)*(byte *)(unaff_ESI + 0x59) * 0x238 + 0x180 + unaff_ESI) !=
              *(short *)(unaff_ESI + 0xc38)) {
            *(undefined1 *)(unaff_ESI + 0x32) = 1;
            *(undefined2 *)(unaff_ESI + 0xc3c) = 2;
            iVar17 = FUN_0053fb70(0);
            *(byte *)(iVar17 + 0x10e) = *(byte *)(iVar17 + 0x10e) & 0xfe;
          }
        }
        uVar18 = (uint)DAT_00b70140;
      }
    }
    if (*(char *)(unaff_ESI + 0x58) == '\0') {
      if ((*(char *)(unaff_ESI + 0x32) == '\x01') && (*(short *)(unaff_ESI + 0xc3c) == 1)) {
        DAT_00b70140 = *(ushort *)(unaff_ESI + 0xc38);
        FUN_00515200(DAT_00b70140);
        goto LAB_0052b4fb;
      }
LAB_0052b339:
      if ((*(char *)(unaff_ESI + 0x32) != '\x01') || (*(short *)(unaff_ESI + 0xc3c) != 2))
      goto LAB_0052b349;
    }
    else {
      if (*(char *)(unaff_ESI + 0x32) == '\x01') {
        if (*(short *)(unaff_ESI + 0xc3c) == 1) {
          DAT_00b70140 = *(ushort *)(unaff_ESI + 0xc38);
          *(undefined1 *)(unaff_ESI + 0x4f) = 1;
          FUN_00515200(*(ushort *)(unaff_ESI + 0xc38));
          goto LAB_0052b4fb;
        }
        goto LAB_0052b339;
      }
LAB_0052b349:
      if (!bVar22) goto LAB_0052b4fb;
    }
    *(undefined1 *)(unaff_ESI + 0x58) = 0;
    *(undefined1 *)(unaff_ESI + 0x4f) = 0;
    if ((*(char *)(unaff_ESI + 0x41) == '\x01') && ((short)uVar18 == 0x10)) {
      *(undefined2 *)((uint)*(byte *)(unaff_ESI + 0x59) * 0x238 + 0x180 + unaff_ESI) = 0x10;
    }
    else if (bVar7) {
      *(undefined2 *)((uint)*(byte *)(unaff_ESI + 0x59) * 0x238 + 0x180 + unaff_ESI) =
           *(undefined2 *)(unaff_ESI + 0x830);
    }
    else {
      *(undefined2 *)((uint)*(byte *)(unaff_ESI + 0x59) * 0x238 + 0x180 + unaff_ESI) =
           *(undefined2 *)(unaff_ESI + 0xc38);
    }
    *(undefined1 *)(unaff_ESI + 0x2a) = 1;
    *(undefined1 *)((uint)*(byte *)(unaff_ESI + 0x59) * 0x238 + 0x17e + unaff_ESI) = 1;
    puVar11 = (undefined4 *)((uint)*(byte *)(unaff_ESI + 0x59) * 0x238 + 0x2c8 + unaff_ESI);
    *puVar11 = *(undefined4 *)(unaff_ESI + 0x860);
    puVar11[1] = *(undefined4 *)(unaff_ESI + 0x864);
    puVar11[2] = *(undefined4 *)(unaff_ESI + 0x868);
    piVar2 = (int *)((uint)*(byte *)(unaff_ESI + 0x59) * 0x238 + 0x390 + unaff_ESI);
    if (*piVar2 != 0) {
      FUN_00571a00(piVar2);
    }
    *(undefined4 *)((uint)*(byte *)(unaff_ESI + 0x59) * 0x238 + 0x390 + unaff_ESI) =
         *(undefined4 *)(unaff_ESI + 0x958);
    FUN_00571b70((uint)*(byte *)(unaff_ESI + 0x59) * 0x238 + 0x390 + unaff_ESI);
    puVar11 = (undefined4 *)((uint)*(byte *)(unaff_ESI + 0x59) * 0x238 + 0x2d4 + unaff_ESI);
    *puVar11 = *(undefined4 *)(unaff_ESI + 0x86c);
    puVar11[1] = *(undefined4 *)(unaff_ESI + 0x870);
    puVar11[2] = *(undefined4 *)(unaff_ESI + 0x874);
    puVar11 = (undefined4 *)((uint)*(byte *)(unaff_ESI + 0x59) * 0x238 + 0x2e0 + unaff_ESI);
    *puVar11 = *(undefined4 *)(unaff_ESI + 0x878);
    puVar11[1] = *(undefined4 *)(unaff_ESI + 0x87c);
    puVar11[2] = *(undefined4 *)(unaff_ESI + 0x880);
    *(undefined1 *)((uint)*(byte *)(unaff_ESI + 0x59) * 0x238 + 0x176 + unaff_ESI) =
         *(undefined1 *)(unaff_ESI + 0x2c);
    puVar11 = (undefined4 *)
              ((*(byte *)(unaff_ESI + 0x59) + 1 & 0x80000001) * 0x238 + 0x2ec + unaff_ESI);
    puVar1 = (undefined4 *)((uint)*(byte *)(unaff_ESI + 0x59) * 0x238 + 0x2ec + unaff_ESI);
    *puVar1 = *puVar11;
    puVar1[1] = puVar11[1];
    puVar1[2] = puVar11[2];
    *(undefined1 *)(unaff_ESI + 0x2a) = 1;
    *(undefined4 *)(unaff_ESI + 0xc0) = *(undefined4 *)(unaff_ESI + 0xb8);
    *(undefined4 *)(unaff_ESI + 0xd4) = *(undefined4 *)(unaff_ESI + 0xcc);
    goto LAB_0052b4fb;
  }
  if (((sVar15 == 1) || (sVar15 == 0x10)) || (sVar15 == 0x25)) {
LAB_0052a7c5:
    param_2._0_1_ = '\x01';
LAB_0052a7ca:
    if ((((sVar15 == 0x35) || (sVar15 == 0x37)) || (sVar15 == 0x41)) &&
       ((*(int *)(unaff_ESI + 0x958) != 0 &&
        ((*(byte *)(*(int *)(unaff_ESI + 0x958) + 0x36) & 7) == 3)))) {
      uVar24 = FUN_00601110();
      iVar17 = (int)((ulonglong)uVar24 >> 0x20);
      if (DAT_00b70140 == 0x35) {
        iVar17 = (uint)*(byte *)(unaff_ESI + 0x59) * 0x238;
        iVar14 = iVar17 + unaff_ESI;
        if ((*(short *)(iVar17 + 0x180 + unaff_ESI) == 4) && ((int)uVar24 == 0)) {
          iVar21 = *(int *)(unaff_ESI + 0x958);
          iVar17 = *(int *)(iVar21 + 0x71c);
          if (iVar17 == 0) {
            fVar23 = (float10)FUN_00441db0();
          }
          else {
            iVar12 = *(int *)(iVar21 + 0x14) + 0x30;
            if (*(int *)(iVar21 + 0x14) == 0) {
              iVar12 = iVar21 + 4;
            }
            if (*(int *)(iVar17 + 0x14) == 0) {
              iVar17 = iVar17 + 4;
            }
            else {
              iVar17 = *(int *)(iVar17 + 0x14) + 0x30;
            }
            FUN_0040fe60(&param_3,iVar17,iVar12);
            fVar23 = (float10)fpatan(-(float10)param_3,(float10)param_4);
          }
          fVar23 = fVar23 - (float10)1.5707964;
          if (fVar23 <= (float10)*(float *)(iVar14 + 0x230) + (float10)3.1415927) {
            if (fVar23 < (float10)*(float *)(iVar14 + 0x230) - (float10)3.1415927) {
              fVar23 = fVar23 + (float10)6.2831855;
            }
          }
          else {
            fVar23 = fVar23 - (float10)6.2831855;
          }
          if ((float10)_DAT_008cc46c * (float10)0.017453292 <
              ABS(fVar23 - (float10)*(float *)(iVar14 + 0x230))) {
LAB_0052a937:
            param_2._0_1_ = '\x01';
          }
          else {
            if (*(int *)(iVar21 + 0x14) == 0) {
              iVar21 = iVar21 + 4;
            }
            else {
              iVar21 = *(int *)(iVar21 + 0x14) + 0x30;
            }
            FUN_0040fe60(&param_3,iVar21,unaff_ESI + 0x9a4);
            fVar23 = (float10)FUN_004082c0();
            if (((float10)_DAT_00b6f0fc + (float10)_FUN_00858ca0) * (float10)1.5 < fVar23)
            goto LAB_0052a937;
          }
          if (DAT_00b6ec2e != '\0') {
            param_2._0_1_ = '\0';
          }
          goto LAB_0052a994;
        }
      }
      uVar18 = CONCAT22((short)((uint)iVar17 >> 0x10),DAT_00b70140);
      param_2._0_1_ = '\x01';
    }
    if ((short)uVar18 == 0x30) {
      sVar15 = *(short *)((uint)*(byte *)(unaff_ESI + 0x59) * 0x238 + 0x180 + unaff_ESI);
      bVar22 = sVar15 == 0x31;
    }
    else {
      if ((short)uVar18 != 0x31) goto LAB_0052a994;
      sVar15 = *(short *)((uint)*(byte *)(unaff_ESI + 0x59) * 0x238 + 0x180 + unaff_ESI);
      bVar22 = sVar15 == 0x30;
    }
    if (bVar22) goto LAB_0052a994;
LAB_0052a9c5:
    param_2._0_1_ = '\x01';
  }
  else {
    if ((sVar15 == 0x12) || (sVar15 == 0x16)) {
      sVar16 = *(short *)((uint)*(byte *)(unaff_ESI + 0x59) * 0x238 + 0x180 + unaff_ESI);
      if ((sVar16 == 1) || ((sVar16 == 0x10 || (sVar16 == 0x25)))) goto LAB_0052a7c5;
      goto LAB_0052a7ca;
    }
    if (sVar15 != 0xf) goto LAB_0052a7ca;
    if (*(short *)((uint)*(byte *)(unaff_ESI + 0x59) * 0x238 + 0x180 + unaff_ESI) == 1) {
      param_2._0_1_ = '\x01';
    }
LAB_0052a994:
    iVar17 = (uint)*(byte *)(unaff_ESI + 0x59) * 0x238;
    sVar15 = *(short *)(iVar17 + 0x180 + unaff_ESI);
    uVar18 = CONCAT22((short)((uint)iVar17 >> 0x10),DAT_00b70140);
    if (((sVar15 == 0x30) && (DAT_00b70140 != 0x31)) || ((sVar15 == 0x31 && (DAT_00b70140 != 0x30)))
       ) goto LAB_0052a9c5;
  }
  sVar16 = (short)uVar18;
  if (sVar16 == 1) {
    bVar22 = sVar15 == 0x25;
LAB_0052a9e0:
    if ((bVar22) || (sVar15 == 0x1d)) {
      param_2._0_1_ = '\0';
LAB_0052adcb:
      bVar22 = sVar15 == 0x1d;
LAB_0052adcf:
      if (bVar22) {
LAB_0052add1:
        param_2._0_1_ = '\x01';
      }
    }
  }
  else {
    if (sVar16 == 0x25) {
      bVar22 = sVar15 == 1;
      goto LAB_0052a9e0;
    }
    if (((((sVar16 == 0x10) || (sVar16 == 7)) || (sVar16 == 0x22)) ||
        (((sVar16 == 8 || (sVar16 == 0x33)) ||
         ((((sVar16 == 0x27 || ((sVar16 == 0x28 || (sVar16 == 0x34)))) || (sVar16 == 0x2a)) ||
          ((((sVar16 == 0x2b || (sVar16 == 0x29)) || (sVar16 == 0x2d)) ||
           (((sVar16 == 0x20 || (sVar16 == 0x21)) || (sVar16 == 0x2e)))))))))) &&
       ((*(byte *)(*(int *)(unaff_ESI + 0x958) + 0x36) & 7) == 3)) goto LAB_0052add1;
    if (sVar16 == 0xf) {
      if (*(char *)(unaff_ESI + 0x26) != '\x01') goto LAB_0052adcb;
      if ((((sVar15 != 7) && (sVar15 != 0x2d)) &&
          (((sVar15 != 8 &&
            ((((((sVar15 != 0x33 && (sVar15 != 0x22)) && (sVar15 != 0x25)) &&
               ((param_2._1_1_ == '\0' && (sVar15 != 0x10)))) && (sVar15 != 0x27)) &&
             ((sVar15 != 0x28 && (sVar15 != 0x34)))))) &&
           ((sVar15 != 0x2a && (((sVar15 != 0x2b && (sVar15 != 0x29)) && (sVar15 != 0x2e)))))))) ||
         (*(int *)(unaff_ESI + 0x958) == 0)) goto LAB_0052add6;
      bVar22 = (*(byte *)(*(int *)(unaff_ESI + 0x958) + 0x36) & 7) == 2;
      goto LAB_0052adcf;
    }
    if (sVar16 != 4) {
      if (((sVar16 != 0x26) && (sVar16 != 0x20)) && ((sVar16 != 0x21 && (sVar16 != 0x1d))))
      goto LAB_0052adcb;
      goto LAB_0052add1;
    }
    bVar22 = false;
    if (sVar15 == 0x35) {
      cVar8 = FUN_005e88e0();
      if ((cVar8 == '\0') ||
         (iVar17 = *(int *)(unaff_ESI + 0x958), (*(uint *)(iVar17 + 0x46c) & 0x4000000) != 0)) {
        uVar18 = CONCAT22(extraout_var_07,DAT_00b70140);
      }
      else {
        fVar23 = (float10)FUN_00441db0();
        fVar23 = fVar23 - (float10)1.5707964;
        iVar14 = (uint)*(byte *)(unaff_ESI + 0x59) * 0x238;
        pfVar9 = (float *)(iVar14 + 0x230 + unaff_ESI);
        if (fVar23 <= (float10)*(float *)(iVar14 + 0x230 + unaff_ESI) + (float10)3.1415927) {
          if (fVar23 < (float10)*pfVar9 - (float10)3.1415927) {
            fVar23 = fVar23 + (float10)6.2831855;
          }
        }
        else {
          fVar23 = fVar23 - (float10)6.2831855;
        }
        if (((float10)_DAT_008cc46c * (float10)0.017453292 < ABS(fVar23 - (float10)*pfVar9)) ||
           (bVar22 = false, (*(byte *)(iVar17 + 0x46c) & 1) == 0)) {
          bVar22 = true;
        }
        uVar18 = CONCAT22(extraout_var_08,DAT_00b70140);
        if (DAT_00b6ec2e != '\0') {
          bVar22 = false;
          *(undefined1 *)(unaff_ESI + 0x28) = 1;
        }
      }
    }
    iVar17 = (uint)*(byte *)(unaff_ESI + 0x59) * 0x238 + unaff_ESI;
    sVar15 = *(short *)(iVar17 + 0x180);
    if (((((((sVar15 == 0x10) || (sVar15 == 7)) || (sVar15 == 0x22)) ||
          (((sVar15 == 8 || (sVar15 == 0x33)) ||
           ((sVar15 == 0x1d || ((sVar15 == 0x20 || (sVar15 == 0x21)))))))) || (sVar15 == 0x1e)) ||
        ((((((sVar15 == 0x27 || (sVar15 == 0x28)) || (sVar15 == 0x34)) ||
           ((sVar15 == 0x2a || (sVar15 == 0x2b)))) ||
          ((sVar15 == 0x29 || ((sVar15 == 0x2d || (sVar15 == 1)))))) ||
         ((sVar15 == 0x25 || (((sVar15 == 0x2e || (bVar22)) || (bVar7)))))))) &&
       (*(char *)(unaff_ESI + 0x28) == '\0')) {
      if ((((sVar15 == 7) || (sVar15 == 8)) ||
          (((sVar15 == 0x33 || ((sVar15 == 0x22 || (sVar15 == 0x10)))) || (sVar15 == 0x27)))) ||
         ((((sVar15 == 0x28 || (sVar15 == 0x34)) || (sVar15 == 0x2a)) ||
          (((sVar15 == 0x2b || (sVar15 == 0x29)) || ((sVar15 == 0x2d || (sVar15 == 0x2e)))))))) {
        fVar23 = (float10)FUN_0053cc70(*(undefined4 *)(iVar17 + 0x304),
                                       *(undefined4 *)(iVar17 + 0x308));
        *(float *)(*(int *)(unaff_ESI + 0x958) + 0x558) = (float)(fVar23 - (float10)1.5707964);
        *(float *)(*(int *)(unaff_ESI + 0x958) + 0x55c) = (float)(fVar23 - (float10)1.5707964);
      }
      iVar17 = (uint)*(byte *)(unaff_ESI + 0x59) * 0x238 + unaff_ESI;
      *(undefined1 *)(unaff_ESI + 0x37) = 1;
      param_2._0_1_ = '\x01';
      if (*(short *)(iVar17 + 0x180) == 0x25) {
        iVar17 = FUN_0056e210(0xffffffff);
        if (*(int *)(iVar17 + 0x14) == 0) {
          iVar17 = iVar17 + 4;
        }
        else {
          iVar17 = *(int *)(iVar17 + 0x14) + 0x30;
        }
        FUN_0040fe60(&param_3,(uint)*(byte *)(unaff_ESI + 0x59) * 0x238 + 0x310 + unaff_ESI,iVar17);
        fStack00000014 = 0.0;
        FUN_0059c910();
        param_3 = 0.001;
        param_4 = 1.0;
        fVar23 = (float10)FUN_0053cc70(0x3a83126f,0x3f800000);
        uVar19 = extraout_var_09;
      }
      else {
        fVar23 = (float10)FUN_0053cc70(*(undefined4 *)(iVar17 + 0x304),
                                       *(undefined4 *)(iVar17 + 0x308));
        fVar23 = fVar23 + (float10)3.1415927;
        uVar19 = extraout_var_10;
      }
      uVar18 = CONCAT22(uVar19,DAT_00b70140);
      *(float *)((uint)*(byte *)(unaff_ESI + 0x59) * 0x238 + 0x210 + unaff_ESI) = (float)fVar23;
    }
  }
LAB_0052add6:
  iVar17 = (uint)*(byte *)(unaff_ESI + 0x59) * 0x238;
  sVar15 = *(short *)(iVar17 + 0x180 + unaff_ESI);
  sVar16 = (short)uVar18;
  iVar17 = iVar17 + unaff_ESI;
  if ((sVar16 != sVar15) && (*(int *)(iVar17 + 0x390) == 0)) {
    param_2._0_1_ = '\x01';
  }
  cVar8 = *(char *)(unaff_ESI + 0x26);
  if (cVar8 != '\0') {
    if (((*(int *)(unaff_ESI + 0x81c) != 0) &&
        ((((cVar3 = *(char *)(*(int *)(unaff_ESI + 0x81c) + 0x4c), cVar3 == '\x02' ||
           (cVar3 == '\x03')) || (cVar3 == '\x04')) &&
         (((*(byte *)(*(int *)(unaff_ESI + 0x958) + 0x36) & 7) == 2 &&
          (*(short *)(*(int *)(unaff_ESI + 0x958) + 0x22) == 0x1a7)))))) && (sVar16 != sVar15)) {
      param_2._0_1_ = '\x01';
    }
    iVar14 = *(int *)(iVar17 + 0x390);
    if (iVar14 != 0) {
      if (*(int *)(iVar14 + 0x14) == 0) {
        pfVar9 = (float *)(iVar14 + 4);
      }
      else {
        pfVar9 = (float *)(*(int *)(iVar14 + 0x14) + 0x30);
      }
      if (*(int *)(iVar14 + 0x14) == 0) {
        pfVar13 = (float *)(iVar14 + 4);
      }
      else {
        pfVar13 = (float *)(*(int *)(iVar14 + 0x14) + 0x30);
      }
      if ((pfVar13[1] - *(float *)(iVar17 + 0x314)) * (pfVar9[1] - *(float *)(unaff_ESI + 0x870)) +
          (pfVar13[2] - *(float *)(iVar17 + 0x318)) * (pfVar9[2] - *(float *)(unaff_ESI + 0x874)) +
          (*pfVar13 - *(float *)(iVar17 + 0x310)) * (*pfVar9 - *(float *)(unaff_ESI + 0x86c)) < 0.0)
      {
        param_2._0_1_ = '\x01';
      }
    }
  }
  if (sVar16 == sVar15) {
LAB_0052aedc:
    if ((*(char *)(unaff_ESI + 0x58) == '\0') || (sVar16 == sVar15)) {
      if ((sVar16 == 0xf) &&
         ((*(int *)(unaff_ESI + 0x958) != *(int *)(iVar17 + 0x390) && (cVar8 != '\0')))) {
        if (*(char *)(unaff_ESI + 0x58) == '\0') {
          FUN_00515200(0xf);
        }
        else {
          *(undefined1 *)(unaff_ESI + 0x4f) = 1;
          FUN_00515200(0xf);
        }
      }
    }
    else {
      if ((*(char *)(unaff_ESI + 0x3a) == '\0') && (*(char *)(unaff_ESI + 0x2b) != '\0')) {
        iVar17 = FUN_0056e210(0xffffffff);
        if (*(int *)(iVar17 + 0x14) == 0) {
          pfVar9 = (float *)(iVar17 + 4);
        }
        else {
          pfVar9 = (float *)(*(int *)(iVar17 + 0x14) + 0x30);
        }
        param_3 = *pfVar9 - *(float *)(unaff_ESI + 0x9a4);
        iVar17 = FUN_0056e210(0xffffffff);
        if (*(int *)(iVar17 + 0x14) == 0) {
          iVar17 = iVar17 + 4;
        }
        else {
          iVar17 = *(int *)(iVar17 + 0x14) + 0x30;
        }
        param_4 = *(float *)(iVar17 + 4) - *(float *)(unaff_ESI + 0x9a8);
        iVar17 = FUN_0056e210(0xffffffff);
        if (*(int *)(iVar17 + 0x14) == 0) {
          iVar17 = iVar17 + 4;
        }
        else {
          iVar17 = *(int *)(iVar17 + 0x14) + 0x30;
        }
        fStack00000014 = *(float *)(iVar17 + 8) - *(float *)(unaff_ESI + 0x9ac);
        if (((*(int *)(unaff_ESI + 0x958) == 0) ||
            ((*(byte *)(*(int *)(unaff_ESI + 0x958) + 0x36) & 7) != 3)) ||
           (fVar23 = (float10)FUN_004082c0(), fVar23 <= (float10)17.5)) {
          uVar18 = (uint)DAT_00b70140;
        }
        else {
          uVar18 = CONCAT22(extraout_var_11,DAT_00b70140);
          if ((DAT_00b70140 == 0xb) || (DAT_00b70140 == 0x1c)) {
            *(undefined1 *)(unaff_ESI + 0x3a) = 1;
          }
        }
      }
      if (*(char *)(unaff_ESI + 0x3a) != '\x01') {
        *(undefined1 *)(unaff_ESI + 0x4f) = 1;
        FUN_00515200(uVar18);
      }
    }
  }
  else {
    if (*(char *)(unaff_ESI + 0x58) == '\0') {
      if ((char)param_2 != '\x01') {
        if (*(char *)(unaff_ESI + 0x3a) == '\0') {
          FUN_00515200(uVar18);
        }
        goto LAB_0052b4fb;
      }
    }
    else if ((char)param_2 != '\x01') goto LAB_0052aedc;
    if ((((((cVar8 == '\0') || (*(char *)(unaff_ESI + 0x28) != '\0')) &&
          ((sVar16 != 4 && (((sVar16 != 0x22 && (sVar16 != 7)) && (sVar16 != 8)))))) &&
         ((sVar16 != 0x33 && (sVar16 != 0x2e)))) && (sVar16 != 0xb)) &&
       (((sVar16 != 0x10 && (sVar16 != 0x1c)) && ((sVar16 != 0x23 && (DAT_00b6ec2e == '\0')))))) {
      FUN_0050bd40();
      uVar18 = (uint)DAT_00b70140;
    }
    *(short *)((uint)*(byte *)(unaff_ESI + 0x59) * 0x238 + 0x180 + unaff_ESI) = (short)uVar18;
    puVar11 = (undefined4 *)((uint)*(byte *)(unaff_ESI + 0x59) * 0x238 + 0x2c8 + unaff_ESI);
    *(undefined1 *)(unaff_ESI + 0x2a) = 1;
    *puVar11 = *(undefined4 *)(unaff_ESI + 0x860);
    puVar11[1] = *(undefined4 *)(unaff_ESI + 0x864);
    puVar11[2] = *(undefined4 *)(unaff_ESI + 0x868);
    iVar17 = (uint)*(byte *)(unaff_ESI + 0x59) * 0x238;
    if (*(int *)(iVar17 + 0x390 + unaff_ESI) != 0) {
      FUN_00571a00(iVar17 + 0x390 + unaff_ESI);
    }
    *(undefined4 *)((uint)*(byte *)(unaff_ESI + 0x59) * 0x238 + 0x390 + unaff_ESI) =
         *(undefined4 *)(unaff_ESI + 0x958);
    FUN_00571b70((uint)*(byte *)(unaff_ESI + 0x59) * 0x238 + 0x390 + unaff_ESI);
    puVar11 = (undefined4 *)((uint)*(byte *)(unaff_ESI + 0x59) * 0x238 + 0x2d4 + unaff_ESI);
    *puVar11 = *(undefined4 *)(unaff_ESI + 0x86c);
    puVar11[1] = *(undefined4 *)(unaff_ESI + 0x870);
    puVar11[2] = *(undefined4 *)(unaff_ESI + 0x874);
    puVar11 = (undefined4 *)((uint)*(byte *)(unaff_ESI + 0x59) * 0x238 + 0x2e0 + unaff_ESI);
    *puVar11 = *(undefined4 *)(unaff_ESI + 0x878);
    puVar11[1] = *(undefined4 *)(unaff_ESI + 0x87c);
    puVar11[2] = *(undefined4 *)(unaff_ESI + 0x880);
    *(undefined1 *)((uint)*(byte *)(unaff_ESI + 0x59) * 0x238 + 0x176 + unaff_ESI) =
         *(undefined1 *)(unaff_ESI + 0x2c);
    puVar11 = (undefined4 *)
              ((*(byte *)(unaff_ESI + 0x59) + 1 & 0x80000001) * 0x238 + 0x2ec + unaff_ESI);
    puVar1 = (undefined4 *)((uint)*(byte *)(unaff_ESI + 0x59) * 0x238 + 0x2ec + unaff_ESI);
    *puVar1 = *puVar11;
    puVar1[1] = puVar11[1];
    puVar1[2] = puVar11[2];
    *(undefined4 *)(unaff_ESI + 0xc0) = *(undefined4 *)(unaff_ESI + 0xb8);
    *(undefined4 *)(unaff_ESI + 0xd4) = *(undefined4 *)(unaff_ESI + 0xcc);
    *(undefined1 *)(unaff_ESI + 0x58) = 0;
    *(undefined1 *)(unaff_ESI + 0x4f) = 0;
    *(undefined1 *)(unaff_ESI + 0x32) = 0;
    *(undefined1 *)((uint)*(byte *)(unaff_ESI + 0x59) * 0x238 + 0x17e + unaff_ESI) = 1;
  }
LAB_0052b4fb:
  FUN_00403cba();
  return;
}

