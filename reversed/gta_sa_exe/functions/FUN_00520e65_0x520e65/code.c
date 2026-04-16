/*
 * Decompiled function
 * Entry address: 0x520e65
 * Signature: undefined FUN_00520e65(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00509ca0 @ 0x509ca0 | (global)
 * CALLEE: FUN_0072dd40 @ 0x72dd40 | (global)
 * CALLEE: FUN_0054f560 @ 0x54f560 | (global)
 * CALLEE: FUN_0054f1b0 @ 0x54f1b0 | (global)
 * CALLEE: FUN_0059c910 @ 0x59c910 | (global)
 * CALLEE: FUN_0053cc70 @ 0x53cc70 | (global)
 * CALLEE: ? @ (const, 0x63, 4) | (global)
 * CALLEE: ? @ (const, 0x69, 4) | (global)
 * CALLEE: FUN_00535300 @ 0x535300 | (global)
 * CALLEE: FUN_0050cde0 @ 0x50cde0 | (global)
 * CALLEE: FUN_00520190 @ 0x520190 | (global)
 * CALLEE: FUN_00509ce0 @ 0x509ce0 | (global)
 * CALLEE: FUN_007ee1d0 @ 0x7ee1d0 | (global)
 * CALLEE: FUN_005df910 @ 0x5df910 | (global)
 * CALLEE: thunk_FUN_01569bf0 @ 0x446f90 | (global)
 * CALLEE: FUN_00532b00 @ 0x532b00 | (global)
 * CALLEE: FUN_00532b20 @ 0x532b20 | (global)
 * CALLEE: FUN_005e4280 @ 0x5e4280 | (global)
 * CALLEE: FUN_00411990 @ 0x411990 | (global)
 * CALLEE: FUN_0040fe90 @ 0x40fe90 | (global)
 * CALLEE: FUN_00411a00 @ 0x411a00 | (global)
 * CALLEE: FUN_0059c730 @ 0x59c730 | (global)
 * CALLEE: FUN_006d1080 @ 0x6d1080 | (global)
 * TYPE: int | int
 * TYPE: short | short
 * TYPE: float * | float
 * TYPE: undefined4 | undefined4
 * TYPE: char | char
 * TYPE: byte | byte
 * TYPE: bool | bool
 * TYPE: undefined1 | undefined1
 * TYPE: float10 | float10
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 FUN_00520e65(void)

{
  float fVar1;
  float fVar2;
  bool bVar3;
  byte bVar4;
  char cVar5;
  int in_EAX;
  float *pfVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int iVar10;
  float *pfVar11;
  short in_CX;
  int unaff_ESI;
  float10 fVar12;
  float10 fVar13;
  undefined1 uStack00000013;
  float fStack00000014;
  float in_stack_00000018;
  float fStack0000001c;
  float in_stack_00000020;
  float in_stack_00000024;
  float in_stack_00000028;
  undefined4 in_stack_0000002c;
  undefined4 in_stack_00000030;
  undefined4 in_stack_00000034;
  float in_stack_00000038;
  float in_stack_0000003c;
  float in_stack_00000040;
  char in_stack_00000048;
  
  uStack00000013 = (*(byte *)(in_EAX + 0x36) & 7) == 2;
  iVar10 = *(int *)(unaff_ESI + 0x21c);
  bVar4 = *(byte *)(iVar10 + 0x36) & 7;
  if ((in_CX == 0x10) && (bVar4 == 2)) {
    bVar3 = true;
  }
  else {
    bVar3 = false;
  }
  fStack0000001c = 1.0;
  if (in_stack_00000048 == '\0') {
    *(undefined1 *)(unaff_ESI + 8) = 1;
    fStack0000001c = -1.0;
  }
  else {
    *(undefined1 *)(unaff_ESI + 9) = 1;
  }
  if ((bool)uStack00000013) {
    if (*(int *)(iVar10 + 0x14) == 0) {
      pfVar6 = (float *)(iVar10 + 4);
    }
    else {
      pfVar6 = (float *)(*(int *)(iVar10 + 0x14) + 0x30);
    }
    fVar2 = *pfVar6;
    in_stack_00000024 = pfVar6[1];
    in_stack_00000028 = pfVar6[2];
    in_stack_00000020 = fVar2;
    if (in_CX == 0x12) {
      fStack00000014 = *(float *)(unaff_ESI + 0xd0);
    }
    else {
      fStack00000014 = 9.0;
      if (in_CX == 0x16) {
        in_stack_00000018 = 0.0;
        cVar5 = FUN_00509ca0(&stack0x00000018);
        if ((cVar5 != '\0') && (cVar5 = FUN_0072dd40(), cVar5 == '\0')) {
          *(float *)(unaff_ESI + 0x1a4) = in_stack_00000028 + in_stack_00000018;
        }
      }
    }
    iVar10 = *(int *)(unaff_ESI + 0x21c);
    if (*(int *)(iVar10 + 0x14) == 0) {
      FUN_0054f560();
      FUN_0054f1b0(*(undefined4 *)(iVar10 + 0x14));
    }
    iVar10 = *(int *)(iVar10 + 0x14);
    in_stack_0000002c = *(undefined4 *)(iVar10 + 0x10);
    in_stack_00000030 = *(undefined4 *)(iVar10 + 0x14);
    in_stack_00000034 = *(undefined4 *)(iVar10 + 0x18);
    FUN_0059c910();
    fVar12 = (float10)FUN_0053cc70(in_stack_0000002c,in_stack_00000030);
    pfVar6 = (float *)(unaff_ESI + 0x19c);
    fVar12 = (float10)fStack0000001c * (float10)1.5707964 + fVar12;
    fVar13 = (float10)fcos(fVar12);
    *pfVar6 = (float)(fVar13 * (float10)fStack00000014 + (float10)in_stack_00000020);
    fVar12 = (float10)fsin(fVar12);
    *(float *)(unaff_ESI + 0x1a0) =
         (float)(fVar12 * (float10)fStack00000014 + (float10)in_stack_00000024);
    pfVar11 = (float *)FUN_00535300();
    fStack0000001c = *(float *)(unaff_ESI + 0x1a4);
    in_stack_0000003c = in_stack_00000024;
    DAT_00b7cd68 = *(undefined4 *)(unaff_ESI + 0x21c);
    in_stack_00000040 = in_stack_00000028;
    DAT_00b6fc70 = 0;
    in_stack_00000038 = fVar2;
    FUN_0050cde0(*(undefined4 *)(unaff_ESI + 0x21c));
    FUN_00520190(pfVar6,&stack0x00000038);
    DAT_00b7cd68 = 0;
    iVar10 = *(int *)(unaff_ESI + 0x21c);
    if (*(int *)(iVar10 + 0x14) == 0) {
      puVar7 = (undefined4 *)(iVar10 + 4);
    }
    else {
      puVar7 = (undefined4 *)(*(int *)(iVar10 + 0x14) + 0x30);
    }
    in_stack_00000020 = (float)*puVar7;
    in_stack_00000024 = (float)puVar7[1];
    in_stack_00000028 = (float)puVar7[2];
    if (in_stack_00000048 == '\0') {
      if (*(int *)(iVar10 + 0x14) == 0) {
        FUN_0054f560();
        FUN_0054f1b0(*(undefined4 *)(iVar10 + 0x14));
      }
      fVar2 = pfVar11[3] * *(float *)(*(int *)(iVar10 + 0x14) + 8);
    }
    else {
      if (*(int *)(iVar10 + 0x14) == 0) {
        FUN_0054f560();
        FUN_0054f1b0(*(undefined4 *)(iVar10 + 0x14));
      }
      fVar2 = *(float *)(*(int *)(iVar10 + 0x14) + 8) * *pfVar11;
    }
    iVar10 = *(int *)(unaff_ESI + 0x21c);
    in_stack_00000028 = fVar2 + in_stack_00000028;
    if (*(int *)(iVar10 + 0x14) == 0) {
      FUN_0054f560();
      FUN_0054f1b0(*(undefined4 *)(iVar10 + 0x14));
    }
    in_stack_00000028 = pfVar11[5] * *(float *)(*(int *)(iVar10 + 0x14) + 0x28) + in_stack_00000028;
    fVar2 = in_stack_00000028;
    if (in_stack_00000028 < *(float *)(unaff_ESI + 0x150)) {
      fVar2 = *(float *)(unaff_ESI + 0x150);
    }
    fVar1 = fStack0000001c;
    if (fVar2 + 0.1 <= fStack0000001c) {
      if (in_stack_00000028 < *(float *)(unaff_ESI + 0x150)) {
        in_stack_00000028 = *(float *)(unaff_ESI + 0x150);
      }
      fVar1 = in_stack_00000028 + 0.1;
    }
    if (fVar1 <= *(float *)(unaff_ESI + 0x1a4)) {
      fVar1 = *(float *)(unaff_ESI + 0x1a4);
    }
    *(float *)(unaff_ESI + 0x1a4) = fVar1;
    iVar10 = *(int *)(*(int *)(unaff_ESI + 0x21c) + 0x14);
    if (iVar10 == 0) {
      pfVar11 = (float *)(*(int *)(unaff_ESI + 0x21c) + 4);
    }
    else {
      pfVar11 = (float *)(iVar10 + 0x30);
    }
    in_stack_00000020 = *pfVar11 - *pfVar6;
    in_stack_00000024 = pfVar11[1] - *(float *)(unaff_ESI + 0x1a0);
    in_stack_00000028 = pfVar11[2] - *(float *)(unaff_ESI + 0x1a4);
    *(float *)(unaff_ESI + 400) = in_stack_00000020;
    *(float *)(unaff_ESI + 0x194) = in_stack_00000024;
    *(float *)(unaff_ESI + 0x198) = in_stack_00000028;
    fVar2 = *(float *)(unaff_ESI + 0x198) + 1.1;
    *(float *)(unaff_ESI + 0x198) = fVar2;
    if (*(short *)(unaff_ESI + 0xc) == 0x16) {
      *(float *)(unaff_ESI + 0x198) = fVar2 + 1.2;
      FUN_00509ce0();
      return 1;
    }
    FUN_00509ce0();
    return 1;
  }
  if (bVar3) {
    if (in_stack_00000048 == '\0') {
      *(undefined1 *)(unaff_ESI + 8) = 1;
    }
    else {
      *(undefined1 *)(unaff_ESI + 9) = 1;
    }
    FUN_007ee1d0(DAT_00c1703c,DAT_008cce50);
    if (*(int *)(*(int *)(unaff_ESI + 0x21c) + 0x590) == 5) {
      if (*(int *)(*(int *)(unaff_ESI + 0x21c) + 0x460) == 0) {
        *(float *)(unaff_ESI + 0x1a4) = *(float *)(unaff_ESI + 0x1a4) - 0.5;
      }
      else {
        in_stack_00000020 = 0.0;
        in_stack_00000024 = 0.0;
        in_stack_00000028 = 0.0;
        FUN_005df910();
        thunk_FUN_01569bf0();
        FUN_00532b00();
        FUN_00532b20();
        FUN_005e4280(&stack0x00000020,4,1);
        if (in_stack_00000048 == '\0') {
          uVar8 = FUN_00411990();
          uVar9 = DAT_008cc49c;
        }
        else {
          uVar8 = FUN_00411990();
          uVar9 = DAT_008cc498;
        }
        uVar9 = FUN_0040fe90(&stack0x00000038,uVar9,uVar8);
        FUN_00411a00(uVar9);
        iVar10 = FUN_00411990();
        fVar2 = _DAT_008cc494 * *(float *)(iVar10 + 0x24);
        in_stack_00000040 = _DAT_008cc494 * *(float *)(iVar10 + 0x28);
        in_stack_00000020 = _DAT_008cc494 * *(float *)(iVar10 + 0x20) + in_stack_00000020;
        *(float *)(unaff_ESI + 0x19c) = in_stack_00000020;
        in_stack_00000024 = fVar2 + in_stack_00000024;
        *(float *)(unaff_ESI + 0x1a0) = in_stack_00000024;
        in_stack_00000028 = in_stack_00000040 + in_stack_00000028;
        *(float *)(unaff_ESI + 0x1a4) = in_stack_00000028;
      }
    }
    iVar10 = *(int *)(unaff_ESI + 0x21c);
    if (*(int *)(iVar10 + 0x590) != 9) {
      if (*(int *)(iVar10 + 0x14) == 0) {
        FUN_0054f560();
        FUN_0054f1b0(*(undefined4 *)(iVar10 + 0x14));
      }
      pfVar6 = *(float **)(iVar10 + 0x14);
      fVar2 = pfVar6[1];
      in_stack_00000040 = pfVar6[2] * 0.35;
      *(float *)(unaff_ESI + 0x19c) = *(float *)(unaff_ESI + 0x19c) - *pfVar6 * 0.35;
      *(float *)(unaff_ESI + 0x1a0) = *(float *)(unaff_ESI + 0x1a0) - fVar2 * 0.35;
      *(float *)(unaff_ESI + 0x1a4) = *(float *)(unaff_ESI + 0x1a4) - in_stack_00000040;
    }
    iVar10 = *(int *)(unaff_ESI + 0x21c);
    if (*(int *)(iVar10 + 0x14) == 0) {
      FUN_0054f560();
      FUN_0054f1b0(*(undefined4 *)(iVar10 + 0x14));
    }
    iVar10 = *(int *)(iVar10 + 0x14);
    puVar7 = (undefined4 *)(unaff_ESI + 0x1b4);
    *puVar7 = *(undefined4 *)(iVar10 + 0x20);
    *(undefined4 *)(unaff_ESI + 0x1b8) = *(undefined4 *)(iVar10 + 0x24);
    *(undefined4 *)(unaff_ESI + 0x1bc) = *(undefined4 *)(iVar10 + 0x28);
    FUN_0059c910();
    iVar10 = *(int *)(unaff_ESI + 0x21c);
    if (*(int *)(iVar10 + 0x14) == 0) {
      FUN_0054f560();
      FUN_0054f1b0(*(undefined4 *)(iVar10 + 0x14));
    }
    iVar10 = *(int *)(iVar10 + 0x14);
    pfVar6 = (float *)(unaff_ESI + 400);
    *pfVar6 = *(float *)(iVar10 + 0x10);
    *(undefined4 *)(unaff_ESI + 0x194) = *(undefined4 *)(iVar10 + 0x14);
    *(undefined4 *)(unaff_ESI + 0x198) = *(undefined4 *)(iVar10 + 0x18);
    FUN_0059c910();
    if (in_stack_00000048 == '\0') {
      pfVar11 = (float *)FUN_0059c730(&stack0x00000038,puVar7,pfVar6);
      *pfVar6 = *pfVar11;
      *(float *)(unaff_ESI + 0x194) = pfVar11[1];
      *(float *)(unaff_ESI + 0x198) = pfVar11[2];
    }
    else {
      pfVar11 = (float *)FUN_0059c730(&stack0x00000038,pfVar6,puVar7);
      *pfVar6 = *pfVar11;
      *(float *)(unaff_ESI + 0x194) = pfVar11[1];
      *(float *)(unaff_ESI + 0x198) = pfVar11[2];
    }
    FUN_0059c910();
    iVar10 = FUN_006d1080();
    if (iVar10 == 2) {
      *(float *)(unaff_ESI + 0x19c) = *(float *)(unaff_ESI + 0x19c) - *pfVar6 * 1.45;
      *(float *)(unaff_ESI + 0x1a0) =
           *(float *)(unaff_ESI + 0x1a0) - *(float *)(unaff_ESI + 0x194) * 1.45;
      *(float *)(unaff_ESI + 0x1a4) =
           *(float *)(unaff_ESI + 0x1a4) - *(float *)(unaff_ESI + 0x198) * 1.45;
    }
  }
  else if (bVar4 != 3) {
    return 0;
  }
  return 1;
}

