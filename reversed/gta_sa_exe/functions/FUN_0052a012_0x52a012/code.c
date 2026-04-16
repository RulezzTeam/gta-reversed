/*
 * Decompiled function
 * Entry address: 0x52a012
 * Signature: undefined FUN_0052a012(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00681740 @ 0x681740 | (global)
 * CALLEE: FUN_0056e210 @ 0x56e210 | (global)
 * CALLEE: FUN_0040fe60 @ 0x40fe60 | (global)
 * CALLEE: FUN_004082c0 @ 0x4082c0 | (global)
 * CALLEE: FUN_0050bd40 @ 0x50bd40 | (global)
 * CALLEE: FUN_00571a00 @ 0x571a00 | (global)
 * CALLEE: FUN_00571b70 @ 0x571b70 | (global)
 * CALLEE: FUN_0056e0d0 @ 0x56e0d0 | (global)
 * CALLEE: FUN_00526c80 @ 0x526c80 | (global)
 * CALLEE: FUN_006d1080 @ 0x6d1080 | (global)
 * CALLEE: FUN_00526ae0 @ 0x526ae0 | (global)
 * CALLEE: FUN_00526e20 @ 0x526e20 | (global)
 * CALLEE: FUN_00526950 @ 0x526950 | (global)
 * CALLEE: FUN_005267c0 @ 0x5267c0 | (global)
 * CALLEE: FUN_00601110 @ 0x601110 | (global)
 * CALLEE: ? @ (const, 0x66, 4) | (global)
 * CALLEE: FUN_00441db0 @ 0x441db0 | (global)
 * CALLEE: FUN_005e88e0 @ 0x5e88e0 | (global)
 * CALLEE: FUN_0053cc70 @ 0x53cc70 | (global)
 * CALLEE: FUN_0059c910 @ 0x59c910 | (global)
 * CALLEE: FUN_00515200 @ 0x515200 | (global)
 * CALLEE: FUN_0053fb70 @ 0x53fb70 | (global)
 * CALLEE: FUN_00540670 @ 0x540670 | (global)
 * CALLEE: FUN_00403cba @ 0x403cba | (global)
 * TYPE: int | int
 * TYPE: float | float
 * TYPE: char | char
 * TYPE: undefined8 | undefined8
 * TYPE: float10 | float10
 * TYPE: bool | bool
 * TYPE: ushort | ushort
 * TYPE: undefined2 | undefined2
 * TYPE: uint | uint
 * TYPE: short | short
 * TYPE: undefined4 * | undefined4
 */

/* WARNING: Removing unreachable block (ram,0x0052b08e) */
/* WARNING: Removing unreachable block (ram,0x0052a445) */
/* WARNING: Removing unreachable block (ram,0x0052b4b0) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0052a012(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int *piVar3;
  char cVar4;
  bool bVar5;
  char cVar6;
  int in_EAX;
  int iVar7;
  float *pfVar8;
  float *pfVar9;
  int iVar10;
  short sVar11;
  short sVar12;
  int iVar13;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  undefined2 extraout_var_01;
  uint uVar14;
  undefined2 uVar15;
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
  ushort unaff_DI;
  int iVar16;
  bool bVar17;
  float10 fVar18;
  undefined8 uVar19;
  char cStack00000010;
  char cStack00000011;
  float in_stack_00000014;
  float in_stack_00000018;
  float in_stack_0000001c;
  int in_stack_00000020;
  int in_stack_0000003c;
  
  if ((in_EAX != 0) && (DAT_00b7cf28 != 0)) {
    if (((*(uint *)(in_EAX + 0x46c) & 0x100) == 0) ||
       ((((*(uint *)(DAT_00b7cf28 + 0x46c) & 0x100) == 0 ||
         (iVar13 = *(int *)(in_EAX + 0x58c), iVar13 == 0)) ||
        (iVar10 = *(int *)(DAT_00b7cf28 + 0x58c), iVar10 == 0)))) {
      unaff_DI = *(ushort *)(unaff_ESI + 0x4c);
      DAT_00b70140 = unaff_DI;
    }
    else {
      *(int *)(unaff_ESI + 0x958) = iVar13;
      if (iVar13 == iVar10) {
        if (*(char *)(unaff_ESI + 0x44) == '\0') {
          unaff_DI = *(ushort *)(unaff_ESI + 0x4a);
          DAT_00b70140 = unaff_DI;
        }
        else {
          unaff_DI = *(ushort *)(unaff_ESI + 0x48);
          DAT_00b70140 = unaff_DI;
        }
      }
      else {
        unaff_DI = *(ushort *)(unaff_ESI + 0x46);
        DAT_00b70140 = unaff_DI;
      }
    }
  }
  iVar13 = *(int *)((&DAT_00b7cd98)[(uint)DAT_00b7cd74 * 100] + 0x530);
  bVar17 = false;
  bVar5 = false;
  if (iVar13 == 0x3f) {
    DAT_00b7013c = '\x01';
  }
  else if (DAT_00b7013c != '\0') {
    bVar5 = true;
    DAT_00b7013c = '\0';
  }
  if ((DAT_00b70138 == 0x3f) || (iVar13 != 0x3f)) {
    bVar17 = false;
  }
  else if ((*(int *)(unaff_ESI + 0xb4) != 0) ||
          ((*(byte *)(*(int *)(unaff_ESI + 0x958) + 0x36) & 7) != 2)) {
    bVar17 = true;
  }
  DAT_00b70138 = iVar13;
  if (bVar17) {
    unaff_DI = 0x20;
    _DAT_00b70134 = 0x20;
    *(undefined1 *)((uint)*(byte *)(unaff_ESI + 0x59) * 0x238 + 0x17e + unaff_ESI) = 1;
    DAT_00b70140 = unaff_DI;
  }
  else if (iVar13 == 0x3f) {
    unaff_DI = DAT_00b70134;
    DAT_00b70140 = DAT_00b70134;
  }
  if (*(int *)((&DAT_00b7cd98)[(uint)DAT_00b7cd74 * 100] + 0x530) == 0x37) {
    *(undefined1 *)(unaff_ESI + 0x2f) = 0;
    sVar11 = *(short *)((uint)*(byte *)(unaff_ESI + 0x59) * 0x238 + 0x180 + unaff_ESI);
    if (sVar11 != 0x1d) {
      if (sVar11 == 0x20) {
        unaff_DI = 0x20;
        DAT_00b70140 = unaff_DI;
        goto LAB_0052a2c7;
      }
      iVar13 = *(int *)(unaff_ESI + 0x958);
      if ((*(byte *)(iVar13 + 0x36) & 7) == 3) {
        in_stack_0000003c = *(int *)(iVar13 + 0x47c) + 0x130;
        in_stack_00000020 = 0;
        do {
          iVar10 = *(int *)(in_stack_0000003c + in_stack_00000020 * 4);
          if (((iVar10 != 0) && (iVar16 = FUN_00681740(0x44c), iVar16 != 0)) &&
             (iVar16 = *(int *)(iVar16 + 8), iVar7 = FUN_0056e210(0xffffffff), iVar16 == iVar7)) {
            iVar16 = *(int *)(iVar13 + 0x14) + 0x30;
            if (*(int *)(iVar13 + 0x14) == 0) {
              iVar16 = iVar13 + 4;
            }
            if (*(int *)(iVar10 + 0x14) == 0) {
              iVar10 = iVar10 + 4;
            }
            else {
              iVar10 = *(int *)(iVar10 + 0x14) + 0x30;
            }
            FUN_0040fe60(&stack0x00000014,iVar10,iVar16);
            fVar18 = (float10)FUN_004082c0();
            if (fVar18 < (float10)4.0) {
              unaff_DI = 0x20;
              *(undefined1 *)((uint)*(byte *)(unaff_ESI + 0x59) * 0x238 + 0x17e + unaff_ESI) = 1;
              DAT_00b70140 = unaff_DI;
              goto LAB_0052a2c7;
            }
          }
          in_stack_00000020 = in_stack_00000020 + 1;
        } while (in_stack_00000020 < 0x10);
      }
      *(undefined1 *)((uint)*(byte *)(unaff_ESI + 0x59) * 0x238 + 0x17e + unaff_ESI) = 1;
    }
    unaff_DI = 0x1d;
    DAT_00b70140 = unaff_DI;
  }
LAB_0052a2c7:
  if (*(char *)(unaff_ESI + 0x30) == '\x01') {
    if (((((unaff_DI != 4) && (unaff_DI != 0x22)) &&
         ((unaff_DI != 7 && ((unaff_DI != 8 && (unaff_DI != 0x33)))))) && (unaff_DI != 0x2e)) &&
       (((((unaff_DI != 0xb && (unaff_DI != 0x1c)) && (unaff_DI != 0x23)) &&
         ((unaff_DI != 0x12 && (unaff_DI != 3)))) && (DAT_00b6ec2e == '\0')))) {
      FUN_0050bd40();
    }
    DAT_00b70140 = *(ushort *)(unaff_ESI + 0xc38);
    *(ushort *)((uint)*(byte *)(unaff_ESI + 0x59) * 0x238 + 0x180 + unaff_ESI) = DAT_00b70140;
    *(undefined1 *)(unaff_ESI + 0x2a) = 1;
    *(undefined1 *)((uint)*(byte *)(unaff_ESI + 0x59) * 0x238 + 0x17e + unaff_ESI) = 1;
    puVar1 = (undefined4 *)((uint)*(byte *)(unaff_ESI + 0x59) * 0x238 + 0x2c8 + unaff_ESI);
    *puVar1 = *(undefined4 *)(unaff_ESI + 0x860);
    puVar1[1] = *(undefined4 *)(unaff_ESI + 0x864);
    puVar1[2] = *(undefined4 *)(unaff_ESI + 0x868);
    iVar13 = (uint)*(byte *)(unaff_ESI + 0x59) * 0x238;
    if (*(int *)(iVar13 + 0x390 + unaff_ESI) != 0) {
      FUN_00571a00(iVar13 + 0x390 + unaff_ESI);
    }
    *(undefined4 *)((uint)*(byte *)(unaff_ESI + 0x59) * 0x238 + 0x390 + unaff_ESI) =
         *(undefined4 *)(unaff_ESI + 0x958);
    FUN_00571b70((uint)*(byte *)(unaff_ESI + 0x59) * 0x238 + 0x390 + unaff_ESI);
    puVar1 = (undefined4 *)((uint)*(byte *)(unaff_ESI + 0x59) * 0x238 + 0x2d4 + unaff_ESI);
    *puVar1 = *(undefined4 *)(unaff_ESI + 0x86c);
    puVar1[1] = *(undefined4 *)(unaff_ESI + 0x870);
    puVar1[2] = *(undefined4 *)(unaff_ESI + 0x874);
    puVar1 = (undefined4 *)((uint)*(byte *)(unaff_ESI + 0x59) * 0x238 + 0x2e0 + unaff_ESI);
    *puVar1 = *(undefined4 *)(unaff_ESI + 0x878);
    puVar1[1] = *(undefined4 *)(unaff_ESI + 0x87c);
    puVar1[2] = *(undefined4 *)(unaff_ESI + 0x880);
    *(undefined1 *)((uint)*(byte *)(unaff_ESI + 0x59) * 0x238 + 0x176 + unaff_ESI) = 0;
    puVar1 = (undefined4 *)
             ((*(byte *)(unaff_ESI + 0x59) + 1 & 0x80000001) * 0x238 + 0x2ec + unaff_ESI);
    puVar2 = (undefined4 *)((uint)*(byte *)(unaff_ESI + 0x59) * 0x238 + 0x2ec + unaff_ESI);
    *puVar2 = *puVar1;
    puVar2[1] = puVar1[1];
    puVar2[2] = puVar1[2];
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
  bVar17 = true;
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
  iVar13 = FUN_0056e0d0(0xffffffff,0);
  uVar15 = extraout_var;
  if ((iVar13 != 0) &&
     (iVar13 = FUN_0056e0d0(0xffffffff,0), uVar15 = extraout_var_00, *(int *)(iVar13 + 0x590) == 6))
  {
    *(undefined1 *)(unaff_ESI + 0x2f) = 1;
  }
  if ((((*(int *)(unaff_ESI + 0x958) == 0) ||
       ((*(byte *)(*(int *)(unaff_ESI + 0x958) + 0x36) & 7) != 2)) ||
      (iVar13 = FUN_0056e210(0xffffffff), uVar15 = extraout_var_01, iVar13 == 0)) ||
     ((*(int *)(iVar13 + 0x530) != 0x3f && (*(int *)(iVar13 + 0x530) != 0x37)))) {
LAB_0052a59c:
    uVar14 = CONCAT22(uVar15,DAT_00b70140);
  }
  else {
    *(undefined1 *)(unaff_ESI + 0x2e) = 0;
    bVar17 = false;
    if (*(int *)(iVar13 + 0x530) == 0x3f) {
      uVar14 = CONCAT22(extraout_var_01,0x20);
      DAT_00b70140 = 0x20;
    }
    else {
      if (*(int *)(iVar13 + 0x530) != 0x37) goto LAB_0052a59c;
      uVar14 = CONCAT22(extraout_var_01,0x1d);
      DAT_00b70140 = 0x1d;
    }
  }
  if (((((*(char *)(unaff_ESI + 0x34) == '\x01') || (sVar11 = (short)uVar14, sVar11 == 0x1d)) ||
       ((sVar11 == 0x17 || (((sVar11 == 0x1c || (sVar11 == 0xb)) || (sVar11 == 7)))))) ||
      ((((sVar11 == 0x23 || (sVar11 == 8)) ||
        ((sVar11 == 0x33 ||
         (((sVar11 == 0x20 || (sVar11 == 0x21)) ||
          ((sVar11 == 0x22 ||
           ((((sVar11 == 0x24 || (sVar11 == 0x27)) || (sVar11 == 0x28)) ||
            ((sVar11 == 0x34 || (sVar11 == 0x2a)))))))))))) || (sVar11 == 0x2b)))) ||
     (((sVar11 == 0x29 || (sVar11 == 0x2d)) ||
      (((sVar11 == 0x2e ||
        (((*(int *)(unaff_ESI + 0xb0) == 1 || (*(char *)(unaff_ESI + 0x28) != '\0')) ||
         (*(char *)(unaff_ESI + 0x26) != '\0')))) ||
       (*(short *)((uint)*(byte *)(unaff_ESI + 0x59) * 0x238 + 0x180 + unaff_ESI) == 0x1d)))))) {
    bVar17 = false;
  }
  if (*(char *)(unaff_ESI + 0xcf0) != '\0') {
    *(undefined1 *)(unaff_ESI + 0x2f) = 1;
    bVar17 = true;
  }
  if ((*(char *)(unaff_ESI + 0x2e) == '\0') || (!bVar17)) {
    if ((*(char *)(unaff_ESI + 0x2f) == '\0') || (!bVar17)) {
      if ((*(char *)(unaff_ESI + 0x26) != '\0') && (*(char *)(unaff_ESI + 0x2f) != '\0')) {
        cStack00000010 = '\x01';
      }
      DAT_00b6ec2d = 0;
    }
    else {
      DAT_008d5109 = 0;
      if ((*(byte *)(*(int *)(unaff_ESI + 0x958) + 0x36) & 7) == 2) {
        iVar13 = *(int *)(*(int *)(unaff_ESI + 0x958) + 0x594);
        if (iVar13 == 4) {
          FUN_00526c80();
          uVar14 = CONCAT22(extraout_var_02,DAT_00b70140);
        }
        else {
          iVar10 = FUN_006d1080();
          if (iVar10 == 3) {
            FUN_00526ae0();
            uVar14 = CONCAT22(extraout_var_03,DAT_00b70140);
          }
          else if (iVar13 == 5) {
            FUN_00526e20();
            uVar14 = CONCAT22(extraout_var_04,DAT_00b70140);
          }
          else if (iVar13 == 6) {
            FUN_00526950();
            uVar14 = CONCAT22(extraout_var_05,DAT_00b70140);
          }
          else {
            FUN_005267c0();
            uVar14 = CONCAT22(extraout_var_06,DAT_00b70140);
          }
        }
      }
    }
  }
  sVar11 = (short)uVar14;
  if (*(char *)(unaff_ESI + 0x2b) != '\x01') {
    bVar17 = false;
    bVar5 = false;
    if ((*(char *)(unaff_ESI + 0x41) == '\x01') || (*(char *)(unaff_ESI + 0x42) == '\x01')) {
      if (sVar11 == 0x10) {
        if (*(short *)((uint)*(byte *)(unaff_ESI + 0x59) * 0x238 + 0x180 + unaff_ESI) != 0x10) {
          bVar17 = true;
        }
      }
      else {
        sVar11 = *(short *)(unaff_ESI + 0x830);
        if ((((sVar11 == 7) || (sVar11 == 0x10)) || (sVar11 == 8)) || (sVar11 == 0x33)) {
          FUN_0053fb70(0);
          cVar6 = FUN_00540670();
          if ((cVar6 == '\0') || (*(char *)(unaff_ESI + 0x42) == '\0')) goto LAB_0052b294;
          bVar17 = true;
          bVar5 = true;
        }
        else {
LAB_0052b294:
          if (*(short *)((uint)*(byte *)(unaff_ESI + 0x59) * 0x238 + 0x180 + unaff_ESI) !=
              *(short *)(unaff_ESI + 0xc38)) {
            *(undefined1 *)(unaff_ESI + 0x32) = 1;
            *(undefined2 *)(unaff_ESI + 0xc3c) = 2;
            iVar13 = FUN_0053fb70(0);
            *(byte *)(iVar13 + 0x10e) = *(byte *)(iVar13 + 0x10e) & 0xfe;
          }
        }
        uVar14 = (uint)DAT_00b70140;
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
      if (!bVar17) goto LAB_0052b4fb;
    }
    *(undefined1 *)(unaff_ESI + 0x58) = 0;
    *(undefined1 *)(unaff_ESI + 0x4f) = 0;
    if ((*(char *)(unaff_ESI + 0x41) == '\x01') && ((short)uVar14 == 0x10)) {
      *(undefined2 *)((uint)*(byte *)(unaff_ESI + 0x59) * 0x238 + 0x180 + unaff_ESI) = 0x10;
    }
    else if (bVar5) {
      *(undefined2 *)((uint)*(byte *)(unaff_ESI + 0x59) * 0x238 + 0x180 + unaff_ESI) =
           *(undefined2 *)(unaff_ESI + 0x830);
    }
    else {
      *(undefined2 *)((uint)*(byte *)(unaff_ESI + 0x59) * 0x238 + 0x180 + unaff_ESI) =
           *(undefined2 *)(unaff_ESI + 0xc38);
    }
    *(undefined1 *)(unaff_ESI + 0x2a) = 1;
    *(undefined1 *)((uint)*(byte *)(unaff_ESI + 0x59) * 0x238 + 0x17e + unaff_ESI) = 1;
    puVar1 = (undefined4 *)((uint)*(byte *)(unaff_ESI + 0x59) * 0x238 + 0x2c8 + unaff_ESI);
    *puVar1 = *(undefined4 *)(unaff_ESI + 0x860);
    puVar1[1] = *(undefined4 *)(unaff_ESI + 0x864);
    puVar1[2] = *(undefined4 *)(unaff_ESI + 0x868);
    piVar3 = (int *)((uint)*(byte *)(unaff_ESI + 0x59) * 0x238 + 0x390 + unaff_ESI);
    if (*piVar3 != 0) {
      FUN_00571a00(piVar3);
    }
    *(undefined4 *)((uint)*(byte *)(unaff_ESI + 0x59) * 0x238 + 0x390 + unaff_ESI) =
         *(undefined4 *)(unaff_ESI + 0x958);
    FUN_00571b70((uint)*(byte *)(unaff_ESI + 0x59) * 0x238 + 0x390 + unaff_ESI);
    puVar1 = (undefined4 *)((uint)*(byte *)(unaff_ESI + 0x59) * 0x238 + 0x2d4 + unaff_ESI);
    *puVar1 = *(undefined4 *)(unaff_ESI + 0x86c);
    puVar1[1] = *(undefined4 *)(unaff_ESI + 0x870);
    puVar1[2] = *(undefined4 *)(unaff_ESI + 0x874);
    puVar1 = (undefined4 *)((uint)*(byte *)(unaff_ESI + 0x59) * 0x238 + 0x2e0 + unaff_ESI);
    *puVar1 = *(undefined4 *)(unaff_ESI + 0x878);
    puVar1[1] = *(undefined4 *)(unaff_ESI + 0x87c);
    puVar1[2] = *(undefined4 *)(unaff_ESI + 0x880);
    *(undefined1 *)((uint)*(byte *)(unaff_ESI + 0x59) * 0x238 + 0x176 + unaff_ESI) =
         *(undefined1 *)(unaff_ESI + 0x2c);
    puVar1 = (undefined4 *)
             ((*(byte *)(unaff_ESI + 0x59) + 1 & 0x80000001) * 0x238 + 0x2ec + unaff_ESI);
    puVar2 = (undefined4 *)((uint)*(byte *)(unaff_ESI + 0x59) * 0x238 + 0x2ec + unaff_ESI);
    *puVar2 = *puVar1;
    puVar2[1] = puVar1[1];
    puVar2[2] = puVar1[2];
    *(undefined1 *)(unaff_ESI + 0x2a) = 1;
    *(undefined4 *)(unaff_ESI + 0xc0) = *(undefined4 *)(unaff_ESI + 0xb8);
    *(undefined4 *)(unaff_ESI + 0xd4) = *(undefined4 *)(unaff_ESI + 0xcc);
    goto LAB_0052b4fb;
  }
  if (((sVar11 == 1) || (sVar11 == 0x10)) || (sVar11 == 0x25)) {
LAB_0052a7c5:
    cStack00000010 = '\x01';
LAB_0052a7ca:
    if ((((sVar11 == 0x35) || (sVar11 == 0x37)) || (sVar11 == 0x41)) &&
       ((*(int *)(unaff_ESI + 0x958) != 0 &&
        ((*(byte *)(*(int *)(unaff_ESI + 0x958) + 0x36) & 7) == 3)))) {
      uVar19 = FUN_00601110();
      iVar13 = (int)((ulonglong)uVar19 >> 0x20);
      if (DAT_00b70140 == 0x35) {
        iVar13 = (uint)*(byte *)(unaff_ESI + 0x59) * 0x238;
        iVar10 = iVar13 + unaff_ESI;
        if ((*(short *)(iVar13 + 0x180 + unaff_ESI) == 4) && ((int)uVar19 == 0)) {
          iVar16 = *(int *)(unaff_ESI + 0x958);
          iVar13 = *(int *)(iVar16 + 0x71c);
          if (iVar13 == 0) {
            fVar18 = (float10)FUN_00441db0();
          }
          else {
            iVar7 = *(int *)(iVar16 + 0x14) + 0x30;
            if (*(int *)(iVar16 + 0x14) == 0) {
              iVar7 = iVar16 + 4;
            }
            if (*(int *)(iVar13 + 0x14) == 0) {
              iVar13 = iVar13 + 4;
            }
            else {
              iVar13 = *(int *)(iVar13 + 0x14) + 0x30;
            }
            FUN_0040fe60(&stack0x00000014,iVar13,iVar7);
            fVar18 = (float10)fpatan(-(float10)in_stack_00000014,(float10)in_stack_00000018);
          }
          fVar18 = fVar18 - (float10)1.5707964;
          if (fVar18 <= (float10)*(float *)(iVar10 + 0x230) + (float10)3.1415927) {
            if (fVar18 < (float10)*(float *)(iVar10 + 0x230) - (float10)3.1415927) {
              fVar18 = fVar18 + (float10)6.2831855;
            }
          }
          else {
            fVar18 = fVar18 - (float10)6.2831855;
          }
          if ((float10)_DAT_008cc46c * (float10)0.017453292 <
              ABS(fVar18 - (float10)*(float *)(iVar10 + 0x230))) {
LAB_0052a937:
            cStack00000010 = '\x01';
          }
          else {
            if (*(int *)(iVar16 + 0x14) == 0) {
              iVar16 = iVar16 + 4;
            }
            else {
              iVar16 = *(int *)(iVar16 + 0x14) + 0x30;
            }
            FUN_0040fe60(&stack0x00000014,iVar16,unaff_ESI + 0x9a4);
            fVar18 = (float10)FUN_004082c0();
            if (((float10)_DAT_00b6f0fc + (float10)_FUN_00858ca0) * (float10)1.5 < fVar18)
            goto LAB_0052a937;
          }
          if (DAT_00b6ec2e != '\0') {
            cStack00000010 = '\0';
          }
          goto LAB_0052a994;
        }
      }
      uVar14 = CONCAT22((short)((uint)iVar13 >> 0x10),DAT_00b70140);
      cStack00000010 = '\x01';
    }
    if ((short)uVar14 == 0x30) {
      sVar11 = *(short *)((uint)*(byte *)(unaff_ESI + 0x59) * 0x238 + 0x180 + unaff_ESI);
      bVar17 = sVar11 == 0x31;
    }
    else {
      if ((short)uVar14 != 0x31) goto LAB_0052a994;
      sVar11 = *(short *)((uint)*(byte *)(unaff_ESI + 0x59) * 0x238 + 0x180 + unaff_ESI);
      bVar17 = sVar11 == 0x30;
    }
    if (bVar17) goto LAB_0052a994;
LAB_0052a9c5:
    cStack00000010 = '\x01';
  }
  else {
    if ((sVar11 == 0x12) || (sVar11 == 0x16)) {
      sVar12 = *(short *)((uint)*(byte *)(unaff_ESI + 0x59) * 0x238 + 0x180 + unaff_ESI);
      if ((sVar12 == 1) || ((sVar12 == 0x10 || (sVar12 == 0x25)))) goto LAB_0052a7c5;
      goto LAB_0052a7ca;
    }
    if (sVar11 != 0xf) goto LAB_0052a7ca;
    if (*(short *)((uint)*(byte *)(unaff_ESI + 0x59) * 0x238 + 0x180 + unaff_ESI) == 1) {
      cStack00000010 = '\x01';
    }
LAB_0052a994:
    iVar13 = (uint)*(byte *)(unaff_ESI + 0x59) * 0x238;
    sVar11 = *(short *)(iVar13 + 0x180 + unaff_ESI);
    uVar14 = CONCAT22((short)((uint)iVar13 >> 0x10),DAT_00b70140);
    if (((sVar11 == 0x30) && (DAT_00b70140 != 0x31)) || ((sVar11 == 0x31 && (DAT_00b70140 != 0x30)))
       ) goto LAB_0052a9c5;
  }
  sVar12 = (short)uVar14;
  if (sVar12 == 1) {
    bVar17 = sVar11 == 0x25;
LAB_0052a9e0:
    if ((bVar17) || (sVar11 == 0x1d)) {
      cStack00000010 = '\0';
LAB_0052adcb:
      bVar17 = sVar11 == 0x1d;
LAB_0052adcf:
      if (bVar17) {
LAB_0052add1:
        cStack00000010 = '\x01';
      }
    }
  }
  else {
    if (sVar12 == 0x25) {
      bVar17 = sVar11 == 1;
      goto LAB_0052a9e0;
    }
    if (((((((sVar12 == 0x10) || (sVar12 == 7)) || (sVar12 == 0x22)) ||
          ((sVar12 == 8 || (sVar12 == 0x33)))) ||
         (((sVar12 == 0x27 || ((sVar12 == 0x28 || (sVar12 == 0x34)))) || (sVar12 == 0x2a)))) ||
        ((((sVar12 == 0x2b || (sVar12 == 0x29)) || (sVar12 == 0x2d)) ||
         (((sVar12 == 0x20 || (sVar12 == 0x21)) || (sVar12 == 0x2e)))))) &&
       ((*(byte *)(*(int *)(unaff_ESI + 0x958) + 0x36) & 7) == 3)) goto LAB_0052add1;
    if (sVar12 == 0xf) {
      if (*(char *)(unaff_ESI + 0x26) != '\x01') goto LAB_0052adcb;
      if (((((sVar11 != 7) && (sVar11 != 0x2d)) &&
           ((sVar11 != 8 &&
            ((((((sVar11 != 0x33 && (sVar11 != 0x22)) && (sVar11 != 0x25)) &&
               ((cStack00000011 == '\0' && (sVar11 != 0x10)))) && (sVar11 != 0x27)) &&
             ((sVar11 != 0x28 && (sVar11 != 0x34)))))))) &&
          ((sVar11 != 0x2a && (((sVar11 != 0x2b && (sVar11 != 0x29)) && (sVar11 != 0x2e)))))) ||
         (*(int *)(unaff_ESI + 0x958) == 0)) goto LAB_0052add6;
      bVar17 = (*(byte *)(*(int *)(unaff_ESI + 0x958) + 0x36) & 7) == 2;
      goto LAB_0052adcf;
    }
    if (sVar12 != 4) {
      if (((sVar12 != 0x26) && (sVar12 != 0x20)) && ((sVar12 != 0x21 && (sVar12 != 0x1d))))
      goto LAB_0052adcb;
      goto LAB_0052add1;
    }
    bVar17 = false;
    if (sVar11 == 0x35) {
      cVar6 = FUN_005e88e0();
      if ((cVar6 == '\0') ||
         (iVar13 = *(int *)(unaff_ESI + 0x958), (*(uint *)(iVar13 + 0x46c) & 0x4000000) != 0)) {
        uVar14 = CONCAT22(extraout_var_07,DAT_00b70140);
      }
      else {
        fVar18 = (float10)FUN_00441db0();
        fVar18 = fVar18 - (float10)1.5707964;
        iVar10 = (uint)*(byte *)(unaff_ESI + 0x59) * 0x238;
        pfVar8 = (float *)(iVar10 + 0x230 + unaff_ESI);
        if (fVar18 <= (float10)*(float *)(iVar10 + 0x230 + unaff_ESI) + (float10)3.1415927) {
          if (fVar18 < (float10)*pfVar8 - (float10)3.1415927) {
            fVar18 = fVar18 + (float10)6.2831855;
          }
        }
        else {
          fVar18 = fVar18 - (float10)6.2831855;
        }
        if (((float10)_DAT_008cc46c * (float10)0.017453292 < ABS(fVar18 - (float10)*pfVar8)) ||
           (bVar17 = false, (*(byte *)(iVar13 + 0x46c) & 1) == 0)) {
          bVar17 = true;
        }
        uVar14 = CONCAT22(extraout_var_08,DAT_00b70140);
        if (DAT_00b6ec2e != '\0') {
          bVar17 = false;
          *(undefined1 *)(unaff_ESI + 0x28) = 1;
        }
      }
    }
    iVar13 = (uint)*(byte *)(unaff_ESI + 0x59) * 0x238 + unaff_ESI;
    sVar11 = *(short *)(iVar13 + 0x180);
    if ((((((sVar11 == 0x10) || (sVar11 == 7)) || (sVar11 == 0x22)) ||
         (((sVar11 == 8 || (sVar11 == 0x33)) ||
          ((sVar11 == 0x1d || ((sVar11 == 0x20 || (sVar11 == 0x21)))))))) ||
        ((sVar11 == 0x1e ||
         (((((((sVar11 == 0x27 || (sVar11 == 0x28)) || (sVar11 == 0x34)) ||
             ((sVar11 == 0x2a || (sVar11 == 0x2b)))) ||
            ((sVar11 == 0x29 || ((sVar11 == 0x2d || (sVar11 == 1)))))) || (sVar11 == 0x25)) ||
          (((sVar11 == 0x2e || (bVar17)) || (bVar5)))))))) && (*(char *)(unaff_ESI + 0x28) == '\0'))
    {
      if ((((sVar11 == 7) || (sVar11 == 8)) ||
          (((sVar11 == 0x33 || ((sVar11 == 0x22 || (sVar11 == 0x10)))) || (sVar11 == 0x27)))) ||
         ((((sVar11 == 0x28 || (sVar11 == 0x34)) || (sVar11 == 0x2a)) ||
          (((sVar11 == 0x2b || (sVar11 == 0x29)) || ((sVar11 == 0x2d || (sVar11 == 0x2e)))))))) {
        fVar18 = (float10)FUN_0053cc70(*(undefined4 *)(iVar13 + 0x304),
                                       *(undefined4 *)(iVar13 + 0x308));
        *(float *)(*(int *)(unaff_ESI + 0x958) + 0x558) = (float)(fVar18 - (float10)1.5707964);
        *(float *)(*(int *)(unaff_ESI + 0x958) + 0x55c) = (float)(fVar18 - (float10)1.5707964);
      }
      iVar13 = (uint)*(byte *)(unaff_ESI + 0x59) * 0x238 + unaff_ESI;
      *(undefined1 *)(unaff_ESI + 0x37) = 1;
      cStack00000010 = '\x01';
      if (*(short *)(iVar13 + 0x180) == 0x25) {
        iVar13 = FUN_0056e210(0xffffffff);
        if (*(int *)(iVar13 + 0x14) == 0) {
          iVar13 = iVar13 + 4;
        }
        else {
          iVar13 = *(int *)(iVar13 + 0x14) + 0x30;
        }
        FUN_0040fe60(&stack0x00000014,(uint)*(byte *)(unaff_ESI + 0x59) * 0x238 + 0x310 + unaff_ESI,
                     iVar13);
        in_stack_0000001c = 0.0;
        FUN_0059c910();
        in_stack_00000014 = 0.001;
        in_stack_00000018 = 1.0;
        fVar18 = (float10)FUN_0053cc70(0x3a83126f,0x3f800000);
        uVar15 = extraout_var_09;
      }
      else {
        fVar18 = (float10)FUN_0053cc70(*(undefined4 *)(iVar13 + 0x304),
                                       *(undefined4 *)(iVar13 + 0x308));
        fVar18 = fVar18 + (float10)3.1415927;
        uVar15 = extraout_var_10;
      }
      uVar14 = CONCAT22(uVar15,DAT_00b70140);
      *(float *)((uint)*(byte *)(unaff_ESI + 0x59) * 0x238 + 0x210 + unaff_ESI) = (float)fVar18;
    }
  }
LAB_0052add6:
  iVar13 = (uint)*(byte *)(unaff_ESI + 0x59) * 0x238;
  sVar11 = *(short *)(iVar13 + 0x180 + unaff_ESI);
  sVar12 = (short)uVar14;
  iVar13 = iVar13 + unaff_ESI;
  if ((sVar12 != sVar11) && (*(int *)(iVar13 + 0x390) == 0)) {
    cStack00000010 = '\x01';
  }
  cVar6 = *(char *)(unaff_ESI + 0x26);
  if (cVar6 != '\0') {
    if (((*(int *)(unaff_ESI + 0x81c) != 0) &&
        ((((cVar4 = *(char *)(*(int *)(unaff_ESI + 0x81c) + 0x4c), cVar4 == '\x02' ||
           (cVar4 == '\x03')) || (cVar4 == '\x04')) &&
         (((*(byte *)(*(int *)(unaff_ESI + 0x958) + 0x36) & 7) == 2 &&
          (*(short *)(*(int *)(unaff_ESI + 0x958) + 0x22) == 0x1a7)))))) && (sVar12 != sVar11)) {
      cStack00000010 = '\x01';
    }
    iVar10 = *(int *)(iVar13 + 0x390);
    if (iVar10 != 0) {
      if (*(int *)(iVar10 + 0x14) == 0) {
        pfVar8 = (float *)(iVar10 + 4);
      }
      else {
        pfVar8 = (float *)(*(int *)(iVar10 + 0x14) + 0x30);
      }
      if (*(int *)(iVar10 + 0x14) == 0) {
        pfVar9 = (float *)(iVar10 + 4);
      }
      else {
        pfVar9 = (float *)(*(int *)(iVar10 + 0x14) + 0x30);
      }
      if ((pfVar9[1] - *(float *)(iVar13 + 0x314)) * (pfVar8[1] - *(float *)(unaff_ESI + 0x870)) +
          (pfVar9[2] - *(float *)(iVar13 + 0x318)) * (pfVar8[2] - *(float *)(unaff_ESI + 0x874)) +
          (*pfVar9 - *(float *)(iVar13 + 0x310)) * (*pfVar8 - *(float *)(unaff_ESI + 0x86c)) < 0.0)
      {
        cStack00000010 = '\x01';
      }
    }
  }
  if (sVar12 == sVar11) {
LAB_0052aedc:
    if ((*(char *)(unaff_ESI + 0x58) == '\0') || (sVar12 == sVar11)) {
      if ((sVar12 == 0xf) &&
         ((*(int *)(unaff_ESI + 0x958) != *(int *)(iVar13 + 0x390) && (cVar6 != '\0')))) {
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
        iVar13 = FUN_0056e210(0xffffffff);
        if (*(int *)(iVar13 + 0x14) == 0) {
          pfVar8 = (float *)(iVar13 + 4);
        }
        else {
          pfVar8 = (float *)(*(int *)(iVar13 + 0x14) + 0x30);
        }
        in_stack_00000014 = *pfVar8 - *(float *)(unaff_ESI + 0x9a4);
        iVar13 = FUN_0056e210(0xffffffff);
        if (*(int *)(iVar13 + 0x14) == 0) {
          iVar13 = iVar13 + 4;
        }
        else {
          iVar13 = *(int *)(iVar13 + 0x14) + 0x30;
        }
        in_stack_00000018 = *(float *)(iVar13 + 4) - *(float *)(unaff_ESI + 0x9a8);
        iVar13 = FUN_0056e210(0xffffffff);
        if (*(int *)(iVar13 + 0x14) == 0) {
          iVar13 = iVar13 + 4;
        }
        else {
          iVar13 = *(int *)(iVar13 + 0x14) + 0x30;
        }
        in_stack_0000001c = *(float *)(iVar13 + 8) - *(float *)(unaff_ESI + 0x9ac);
        if (((*(int *)(unaff_ESI + 0x958) == 0) ||
            ((*(byte *)(*(int *)(unaff_ESI + 0x958) + 0x36) & 7) != 3)) ||
           (fVar18 = (float10)FUN_004082c0(), fVar18 <= (float10)17.5)) {
          uVar14 = (uint)DAT_00b70140;
        }
        else {
          uVar14 = CONCAT22(extraout_var_11,DAT_00b70140);
          if ((DAT_00b70140 == 0xb) || (DAT_00b70140 == 0x1c)) {
            *(undefined1 *)(unaff_ESI + 0x3a) = 1;
          }
        }
      }
      if (*(char *)(unaff_ESI + 0x3a) != '\x01') {
        *(undefined1 *)(unaff_ESI + 0x4f) = 1;
        FUN_00515200(uVar14);
      }
    }
  }
  else {
    if (*(char *)(unaff_ESI + 0x58) == '\0') {
      if (cStack00000010 != '\x01') {
        if (*(char *)(unaff_ESI + 0x3a) == '\0') {
          FUN_00515200(uVar14);
        }
        goto LAB_0052b4fb;
      }
    }
    else if (cStack00000010 != '\x01') goto LAB_0052aedc;
    if (((((cVar6 == '\0') || (*(char *)(unaff_ESI + 0x28) != '\0')) &&
         ((sVar12 != 4 && (((sVar12 != 0x22 && (sVar12 != 7)) && (sVar12 != 8)))))) &&
        ((sVar12 != 0x33 && (sVar12 != 0x2e)))) &&
       ((sVar12 != 0xb &&
        (((sVar12 != 0x10 && (sVar12 != 0x1c)) && ((sVar12 != 0x23 && (DAT_00b6ec2e == '\0'))))))))
    {
      FUN_0050bd40();
      uVar14 = (uint)DAT_00b70140;
    }
    *(short *)((uint)*(byte *)(unaff_ESI + 0x59) * 0x238 + 0x180 + unaff_ESI) = (short)uVar14;
    puVar1 = (undefined4 *)((uint)*(byte *)(unaff_ESI + 0x59) * 0x238 + 0x2c8 + unaff_ESI);
    *(undefined1 *)(unaff_ESI + 0x2a) = 1;
    *puVar1 = *(undefined4 *)(unaff_ESI + 0x860);
    puVar1[1] = *(undefined4 *)(unaff_ESI + 0x864);
    puVar1[2] = *(undefined4 *)(unaff_ESI + 0x868);
    iVar13 = (uint)*(byte *)(unaff_ESI + 0x59) * 0x238;
    if (*(int *)(iVar13 + 0x390 + unaff_ESI) != 0) {
      FUN_00571a00(iVar13 + 0x390 + unaff_ESI);
    }
    *(undefined4 *)((uint)*(byte *)(unaff_ESI + 0x59) * 0x238 + 0x390 + unaff_ESI) =
         *(undefined4 *)(unaff_ESI + 0x958);
    FUN_00571b70((uint)*(byte *)(unaff_ESI + 0x59) * 0x238 + 0x390 + unaff_ESI);
    puVar1 = (undefined4 *)((uint)*(byte *)(unaff_ESI + 0x59) * 0x238 + 0x2d4 + unaff_ESI);
    *puVar1 = *(undefined4 *)(unaff_ESI + 0x86c);
    puVar1[1] = *(undefined4 *)(unaff_ESI + 0x870);
    puVar1[2] = *(undefined4 *)(unaff_ESI + 0x874);
    puVar1 = (undefined4 *)((uint)*(byte *)(unaff_ESI + 0x59) * 0x238 + 0x2e0 + unaff_ESI);
    *puVar1 = *(undefined4 *)(unaff_ESI + 0x878);
    puVar1[1] = *(undefined4 *)(unaff_ESI + 0x87c);
    puVar1[2] = *(undefined4 *)(unaff_ESI + 0x880);
    *(undefined1 *)((uint)*(byte *)(unaff_ESI + 0x59) * 0x238 + 0x176 + unaff_ESI) =
         *(undefined1 *)(unaff_ESI + 0x2c);
    puVar1 = (undefined4 *)
             ((*(byte *)(unaff_ESI + 0x59) + 1 & 0x80000001) * 0x238 + 0x2ec + unaff_ESI);
    puVar2 = (undefined4 *)((uint)*(byte *)(unaff_ESI + 0x59) * 0x238 + 0x2ec + unaff_ESI);
    *puVar2 = *puVar1;
    puVar2[1] = puVar1[1];
    puVar2[2] = puVar1[2];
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

