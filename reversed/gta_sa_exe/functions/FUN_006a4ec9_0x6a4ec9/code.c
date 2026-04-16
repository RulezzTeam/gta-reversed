/*
 * Decompiled function
 * Entry address: 0x6a4ec9
 * Signature: undefined FUN_006a4ec9(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_006a0480 @ 0x6a0480 | (global)
 * CALLEE: FUN_006a04b0 @ 0x6a04b0 | (global)
 * CALLEE: FUN_004f4ca0 @ 0x4f4ca0 | (global)
 * CALLEE: FUN_00404330 @ 0x404330 | (global)
 * CALLEE: FUN_0041bd80 @ 0x41bd80 | (global)
 * CALLEE: FUN_0041bd00 @ 0x41bd00 | (global)
 * CALLEE: FUN_0040fe90 @ 0x40fe90 | (global)
 * CALLEE: FUN_00542a50 @ 0x542a50 | (global)
 * CALLEE: FUN_00404350 @ 0x404350 | (global)
 * CALLEE: FUN_0041bce0 @ 0x41bce0 | (global)
 * CALLEE: FUN_0041bcf0 @ 0x41bcf0 | (global)
 * CALLEE: thunk_FUN_015700f0 @ 0x4043e0 | (global)
 * CALLEE: FUN_0041bd10 @ 0x41bd10 | (global)
 * CALLEE: FUN_00411ba0 @ 0x411ba0 | (global)
 * CALLEE: FUN_0040fdb0 @ 0x40fdb0 | (global)
 * CALLEE: FUN_00406d70 @ 0x406d70 | (global)
 * CALLEE: FUN_0059c910 @ 0x59c910 | (global)
 * CALLEE: FUN_0059c730 @ 0x59c730 | (global)
 * CALLEE: thunk_FUN_01563a40 @ 0x404420 | (global)
 * CALLEE: FUN_0040fe60 @ 0x40fe60 | (global)
 * CALLEE: FUN_0040fe30 @ 0x40fe30 | (global)
 * CALLEE: thunk_FUN_01563610 @ 0x411bf0 | (global)
 * CALLEE: FUN_0055eb50 @ 0x55eb50 | (global)
 * CALLEE: FUN_00541f70 @ 0x541f70 | (global)
 * CALLEE: FUN_0047e050 @ 0x47e050 | (global)
 * CALLEE: FUN_0055e600 @ 0x55e600 | (global)
 * CALLEE: FUN_0055e5c0 @ 0x55e5c0 | (global)
 * CALLEE: FUN_006c21b0 @ 0x6c21b0 | (global)
 * CALLEE: FUN_006d6c00 @ 0x6d6c00 | (global)
 * CALLEE: FUN_0041bd50 @ 0x41bd50 | (global)
 * CALLEE: FUN_00470000 @ 0x470000 | (global)
 * TYPE: float10 | float10
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: char | char
 * TYPE: undefined1 | undefined1
 * TYPE: float | float
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_006a4ec9(void)

{
  float fVar1;
  char cVar2;
  undefined1 uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 in_ECX;
  undefined4 *puVar7;
  int unaff_EBP;
  float10 fVar8;
  
  *(undefined4 *)(unaff_EBP + -300) = in_ECX;
  *(undefined1 *)(unaff_EBP + -5) = 0;
  if ((*(char *)(unaff_EBP + 0x28) == '\0') ||
     (cVar2 = FUN_006a0480(**(undefined1 **)(*(int *)(unaff_EBP + -300) + 900)), cVar2 == '\0')) {
    if ((*(char *)(unaff_EBP + 0x28) == '\0') &&
       (cVar2 = FUN_006a04b0(**(undefined1 **)(*(int *)(unaff_EBP + -300) + 900)), cVar2 != '\0')) {
      *(undefined1 *)(unaff_EBP + -5) = 1;
    }
  }
  else {
    *(undefined1 *)(unaff_EBP + -5) = 1;
  }
  *(float *)(unaff_EBP + -4) =
       _FUN_00858ca0 * *(float *)(*(int *)(*(int *)(unaff_EBP + -300) + 900) + 0xc0);
  if (*(char *)(unaff_EBP + 0x28) == '\0') {
    *(float *)(unaff_EBP + -4) = _FUN_00858ca0 - *(float *)(unaff_EBP + -4);
  }
  if (*(char *)(unaff_EBP + 0x28) == '\0') {
    cVar2 = FUN_004f4ca0();
    if ((cVar2 == '\0') || ((*(uint *)(*(int *)(unaff_EBP + -300) + 0x38c) & 0x40) != 0)) {
      if ((*(char *)(unaff_EBP + -5) == '\0') ||
         (*(short *)(*(int *)(unaff_EBP + -300) + 0x86a) == 0)) {
        if (((*(uint *)(*(int *)(unaff_EBP + -300) + 0x38c) & 0x80000) == 0) &&
           (cVar2 = FUN_006a04b0(**(undefined1 **)(*(int *)(unaff_EBP + -300) + 900)), cVar2 != '\0'
           )) {
          *(float *)(unaff_EBP + 0x1c) =
               *(float *)(unaff_EBP + 0x1c) * *(float *)(*(int *)(unaff_EBP + -300) + 0x8a4);
        }
      }
      else {
        *(undefined4 *)(unaff_EBP + 0x24) = 0;
        *(undefined4 *)(unaff_EBP + 0x1c) = 0;
        *(float *)(unaff_EBP + -0x130) = *(float *)(*(int *)(unaff_EBP + -300) + 0x90) * -0.002;
        fVar8 = (float10)FUN_00404330(0x3f800000,
                                      3000.0 / *(float *)(*(int *)(unaff_EBP + -300) + 0x90));
        *(float *)(unaff_EBP + -0xc) = (float)(fVar8 * (float10)*(float *)(unaff_EBP + -0x130));
        FUN_0041bd80();
        uVar6 = FUN_0041bd00();
        puVar5 = (undefined4 *)
                 FUN_0040fe90(unaff_EBP + -0x68,
                              *(float *)(unaff_EBP + -0xc) *
                              *(float *)(*(int *)(unaff_EBP + -300) + 0x494),uVar6);
        puVar7 = (undefined4 *)(*(int *)(unaff_EBP + 0x18) + *(int *)(unaff_EBP + 8) * 0xc);
        FUN_00542a50(*puVar7,puVar7[1],puVar7[2],*puVar5,puVar5[1],puVar5[2]);
      }
    }
    else {
      *(undefined4 *)(unaff_EBP + 0x24) = 0x469c4000;
    }
  }
  if ((*(float *)(*(int *)(unaff_EBP + -300) + 0x7f4 + *(int *)(unaff_EBP + 8) * 4) <= 0.0) &&
     (*(float *)(*(int *)(unaff_EBP + -300) + 0x7f4 + *(int *)(unaff_EBP + 0xc) * 4) <= 0.0))
  goto LAB_006a5c0c;
  FUN_00404350();
  FUN_00404350();
  FUN_00404350();
  *(undefined1 *)(unaff_EBP + -0x29) = 0;
  if (-100.0 < *(float *)(unaff_EBP + 0x10)) {
    *(undefined1 *)(unaff_EBP + -0x29) = 1;
    fVar8 = (float10)FUN_0041bce0(*(undefined4 *)(unaff_EBP + 0x10));
    *(float *)(unaff_EBP + -0x14) = (float)fVar8;
    fVar8 = (float10)FUN_0041bcf0(*(undefined4 *)(unaff_EBP + 0x10));
    *(float *)(unaff_EBP + -0x28) = (float)fVar8;
  }
  iVar4 = thunk_FUN_015700f0();
  if (((iVar4 == 0) || (iVar4 = thunk_FUN_015700f0(), iVar4 == 8)) ||
     ((*(uint *)(*(int *)(unaff_EBP + -300) + 0x38c) & 8) == 0)) {
    *(undefined4 *)(unaff_EBP + -0x134) = 0;
  }
  else {
    *(undefined4 *)(unaff_EBP + -0x134) = 1;
  }
  *(undefined1 *)(unaff_EBP + -0x21) = *(undefined1 *)(unaff_EBP + -0x134);
  if (*(char *)(unaff_EBP + 0x28) == '\0') {
    if (*(char *)(unaff_EBP + -0x21) == '\0') {
      *(float *)(unaff_EBP + -0x140) =
           _FUN_00858ca0 -
           _FUN_00858ca0 * *(float *)(*(int *)(*(int *)(unaff_EBP + -300) + 900) + 0x98);
    }
    else {
      *(undefined4 *)(unaff_EBP + -0x140) = 0x3f800000;
    }
    *(undefined4 *)(unaff_EBP + -0x30) = *(undefined4 *)(unaff_EBP + -0x140);
    if (*(char *)(unaff_EBP + -0x21) == '\0') {
      *(float *)(unaff_EBP + -0x144) =
           _FUN_00858ca0 -
           _FUN_00858ca0 * *(float *)(*(int *)(*(int *)(unaff_EBP + -300) + 900) + 0xa8);
    }
    else {
      *(undefined4 *)(unaff_EBP + -0x144) = 0x3f800000;
    }
    *(undefined4 *)(unaff_EBP + -0x54) = *(undefined4 *)(unaff_EBP + -0x144);
  }
  else {
    if (*(char *)(unaff_EBP + -0x21) == '\0') {
      *(float *)(unaff_EBP + -0x138) =
           _FUN_00858ca0 * *(float *)(*(int *)(*(int *)(unaff_EBP + -300) + 900) + 0x98);
    }
    else {
      *(undefined4 *)(unaff_EBP + -0x138) = 0x3f800000;
    }
    *(undefined4 *)(unaff_EBP + -0x30) = *(undefined4 *)(unaff_EBP + -0x138);
    if (*(char *)(unaff_EBP + -0x21) == '\0') {
      *(float *)(unaff_EBP + -0x13c) =
           _FUN_00858ca0 * *(float *)(*(int *)(*(int *)(unaff_EBP + -300) + 900) + 0xa8);
    }
    else {
      *(undefined4 *)(unaff_EBP + -0x13c) = 0x3f800000;
    }
    *(undefined4 *)(unaff_EBP + -0x54) = *(undefined4 *)(unaff_EBP + -0x13c);
  }
  if (0.0 < *(float *)(*(int *)(unaff_EBP + -300) + 0x7f4 + *(int *)(unaff_EBP + 8) * 4)) {
    if (*(char *)(unaff_EBP + -5) == '\0') {
      *(undefined4 *)(unaff_EBP + -0x10) = 0;
    }
    else {
      *(undefined4 *)(unaff_EBP + -0x10) = *(undefined4 *)(unaff_EBP + 0x20);
    }
    FUN_0041bd80();
    puVar5 = (undefined4 *)FUN_0041bd10();
    *(undefined4 *)(unaff_EBP + -0x20) = *puVar5;
    *(undefined4 *)(unaff_EBP + -0x1c) = puVar5[1];
    *(undefined4 *)(unaff_EBP + -0x18) = puVar5[2];
    uVar6 = FUN_00411ba0();
    fVar8 = (float10)FUN_0040fdb0(unaff_EBP + -0x20,uVar6);
    *(float *)(unaff_EBP + -0x58) = (float)fVar8;
    uVar6 = FUN_00411ba0();
    uVar6 = FUN_0040fe90(unaff_EBP + -0x74,*(undefined4 *)(unaff_EBP + -0x58),uVar6);
    FUN_00406d70(uVar6);
    FUN_0059c910();
    uVar6 = FUN_00411ba0();
    puVar5 = (undefined4 *)FUN_0059c730(unaff_EBP + -0x80,unaff_EBP + -0x20,uVar6);
    *(undefined4 *)(unaff_EBP + -0x4c) = *puVar5;
    *(undefined4 *)(unaff_EBP + -0x48) = puVar5[1];
    *(undefined4 *)(unaff_EBP + -0x44) = puVar5[2];
    FUN_0059c910();
    if ((*(char *)(unaff_EBP + -0x29) != '\0') && (iVar4 = thunk_FUN_01563a40(), iVar4 != 0x208)) {
      uVar6 = FUN_0040fe90(unaff_EBP + -0x8c,*(undefined4 *)(unaff_EBP + -0x14),unaff_EBP + -0x4c);
      uVar6 = FUN_0040fe90(unaff_EBP + -0x98,*(undefined4 *)(unaff_EBP + -0x28),unaff_EBP + -0x20,
                           uVar6);
      puVar5 = (undefined4 *)FUN_0040fe60(unaff_EBP + -0xa4,uVar6);
      *(undefined4 *)(unaff_EBP + -0x40) = *puVar5;
      *(undefined4 *)(unaff_EBP + -0x3c) = puVar5[1];
      *(undefined4 *)(unaff_EBP + -0x38) = puVar5[2];
      uVar6 = FUN_0040fe90(unaff_EBP + -0xb0,*(undefined4 *)(unaff_EBP + -0x28),unaff_EBP + -0x4c);
      uVar6 = FUN_0040fe90(unaff_EBP + -0xbc,*(undefined4 *)(unaff_EBP + -0x14),unaff_EBP + -0x20,
                           uVar6);
      puVar5 = (undefined4 *)FUN_0040fe30(unaff_EBP + -200,uVar6);
      *(undefined4 *)(unaff_EBP + -0x4c) = *puVar5;
      *(undefined4 *)(unaff_EBP + -0x48) = puVar5[1];
      *(undefined4 *)(unaff_EBP + -0x44) = puVar5[2];
      *(undefined4 *)(unaff_EBP + -0x20) = *(undefined4 *)(unaff_EBP + -0x40);
      *(undefined4 *)(unaff_EBP + -0x1c) = *(undefined4 *)(unaff_EBP + -0x3c);
      *(undefined4 *)(unaff_EBP + -0x18) = *(undefined4 *)(unaff_EBP + -0x38);
    }
    thunk_FUN_01563610(0x3c);
    fVar8 = (float10)FUN_0055eb50(*(int *)(unaff_EBP + -300) + 0x724 +
                                  *(int *)(unaff_EBP + 8) * 0x2c);
    *(float *)(unaff_EBP + -0x50) = (float)(fVar8 * (float10)*(float *)(unaff_EBP + 0x1c));
    cVar2 = FUN_00541f70();
    if (cVar2 != '\0') {
      uVar3 = FUN_0047e050();
      fVar8 = (float10)FUN_0055e600(uVar3);
      *(float *)(unaff_EBP + -0x50) = (float)(fVar8 * (float10)*(float *)(unaff_EBP + -0x50));
      fVar8 = (float10)FUN_00404330(0x40000000,
                                    (1.0 - *(float *)(*(int *)(unaff_EBP + -300) + 0x7d4 +
                                                     *(int *)(unaff_EBP + 8) * 4)) * 4.0 *
                                    *(float *)(*(int *)(*(int *)(unaff_EBP + -300) + 900) + 0xac) *
                                    *(float *)(unaff_EBP + -4));
      *(float *)(unaff_EBP + -0x50) = (float)(fVar8 * (float10)*(float *)(unaff_EBP + -0x50));
      if ((*(uint *)(*(int *)(unaff_EBP + -300) + 0x38c) & 0x200000) != 0) {
        uVar3 = FUN_0047e050();
        iVar4 = FUN_0055e5c0(uVar3);
        if (2 < iVar4) {
          *(float *)(unaff_EBP + -0x50) = *(float *)(unaff_EBP + -0x50) * 1.4;
          goto LAB_006a55db;
        }
      }
      if ((*(uint *)(*(int *)(unaff_EBP + -300) + 0x38c) & 0x100000) != 0) {
        uVar3 = FUN_0047e050();
        iVar4 = FUN_0055e5c0(uVar3);
        if (2 < iVar4) {
          *(float *)(unaff_EBP + -0x50) = *(float *)(unaff_EBP + -0x50) * 1.15;
        }
      }
    }
LAB_006a55db:
    *(undefined4 *)(unaff_EBP + -0x34) =
         *(undefined4 *)(*(int *)(unaff_EBP + -300) + 0x968 + *(int *)(unaff_EBP + 8) * 4);
    iVar4 = FUN_006c21b0(*(undefined4 *)(unaff_EBP + 8));
    if (iVar4 == 1) {
      FUN_006d6c00(unaff_EBP + -0x20,unaff_EBP + -0x4c,
                   *(int *)(unaff_EBP + 0x14) + *(int *)(unaff_EBP + 8) * 0xc,
                   *(int *)(unaff_EBP + 0x18) + *(int *)(unaff_EBP + 8) * 0xc,
                   *(undefined1 *)(*(int *)(unaff_EBP + -300) + 0x960),
                   *(undefined4 *)(unaff_EBP + -0x10),
                   *(float *)(unaff_EBP + 0x24) * *(float *)(unaff_EBP + -0x30),
                   *(float *)(unaff_EBP + -0x50) * *(float *)(*(int *)(unaff_EBP + -300) + 0x5a0) *
                   *(float *)(unaff_EBP + -0x54),
                   CONCAT31((int3)((uint)*(int *)(unaff_EBP + 8) >> 8),
                            *(undefined1 *)(unaff_EBP + 8)),
                   *(int *)(unaff_EBP + -300) + 0x858 + *(int *)(unaff_EBP + 8) * 4,
                   unaff_EBP + -0x34,1);
    }
    else {
      FUN_006d6c00(unaff_EBP + -0x20,unaff_EBP + -0x4c,
                   *(int *)(unaff_EBP + 0x14) + *(int *)(unaff_EBP + 8) * 0xc,
                   *(int *)(unaff_EBP + 0x18) + *(int *)(unaff_EBP + 8) * 0xc,
                   *(undefined1 *)(*(int *)(unaff_EBP + -300) + 0x960),
                   *(undefined4 *)(unaff_EBP + -0x10),
                   *(float *)(unaff_EBP + 0x24) * *(float *)(unaff_EBP + -0x30),
                   *(float *)(unaff_EBP + -0x50) * *(float *)(unaff_EBP + -0x54),
                   CONCAT31((int3)((uint)*(int *)(unaff_EBP + 8) >> 8),
                            *(undefined1 *)(unaff_EBP + 8)),
                   *(int *)(unaff_EBP + -300) + 0x858 + *(int *)(unaff_EBP + 8) * 4,
                   unaff_EBP + -0x34,0);
    }
    if (((*(char *)(unaff_EBP + -5) == '\0') ||
        (0.0 <= *(float *)(*(int *)(unaff_EBP + -300) + 0x49c))) ||
       (*(int *)(unaff_EBP + -0x34) != 1)) {
      *(undefined4 *)(*(int *)(unaff_EBP + -300) + 0x968 + *(int *)(unaff_EBP + 8) * 4) =
           *(undefined4 *)(unaff_EBP + -0x34);
    }
    else {
      *(undefined4 *)(*(int *)(unaff_EBP + -300) + 0x968 + *(int *)(unaff_EBP + 8) * 4) = 0;
    }
  }
  if (*(float *)(*(int *)(unaff_EBP + -300) + 0x7f4 + *(int *)(unaff_EBP + 0xc) * 4) <= 0.0)
  goto LAB_006a5c0c;
  if (*(char *)(unaff_EBP + -5) == '\0') {
    *(undefined4 *)(unaff_EBP + -0x10) = 0;
  }
  else {
    *(undefined4 *)(unaff_EBP + -0x10) = *(undefined4 *)(unaff_EBP + 0x20);
  }
  FUN_0041bd80();
  puVar5 = (undefined4 *)FUN_0041bd10();
  *(undefined4 *)(unaff_EBP + -0x20) = *puVar5;
  *(undefined4 *)(unaff_EBP + -0x1c) = puVar5[1];
  *(undefined4 *)(unaff_EBP + -0x18) = puVar5[2];
  uVar6 = FUN_00411ba0();
  fVar8 = (float10)FUN_0040fdb0(unaff_EBP + -0x20,uVar6);
  *(float *)(unaff_EBP + -0x5c) = (float)fVar8;
  uVar6 = FUN_00411ba0();
  uVar6 = FUN_0040fe90(unaff_EBP + -0xd4,*(undefined4 *)(unaff_EBP + -0x5c),uVar6);
  FUN_00406d70(uVar6);
  FUN_0059c910();
  uVar6 = FUN_00411ba0();
  puVar5 = (undefined4 *)FUN_0059c730(unaff_EBP + -0xe0,unaff_EBP + -0x20,uVar6);
  *(undefined4 *)(unaff_EBP + -0x4c) = *puVar5;
  *(undefined4 *)(unaff_EBP + -0x48) = puVar5[1];
  *(undefined4 *)(unaff_EBP + -0x44) = puVar5[2];
  FUN_0059c910();
  if (*(char *)(unaff_EBP + -0x29) != '\0') {
    uVar6 = FUN_0040fe90(unaff_EBP + -0xec,*(undefined4 *)(unaff_EBP + -0x14),unaff_EBP + -0x4c);
    uVar6 = FUN_0040fe90(unaff_EBP + -0xf8,*(undefined4 *)(unaff_EBP + -0x28),unaff_EBP + -0x20,
                         uVar6);
    puVar5 = (undefined4 *)FUN_0040fe60(unaff_EBP + -0x104,uVar6);
    *(undefined4 *)(unaff_EBP + -0x40) = *puVar5;
    *(undefined4 *)(unaff_EBP + -0x3c) = puVar5[1];
    *(undefined4 *)(unaff_EBP + -0x38) = puVar5[2];
    uVar6 = FUN_0040fe90(unaff_EBP + -0x110,*(undefined4 *)(unaff_EBP + -0x28),unaff_EBP + -0x4c);
    uVar6 = FUN_0040fe90(unaff_EBP + -0x11c,*(undefined4 *)(unaff_EBP + -0x14),unaff_EBP + -0x20,
                         uVar6);
    puVar5 = (undefined4 *)FUN_0040fe30(unaff_EBP + -0x128,uVar6);
    *(undefined4 *)(unaff_EBP + -0x4c) = *puVar5;
    *(undefined4 *)(unaff_EBP + -0x48) = puVar5[1];
    *(undefined4 *)(unaff_EBP + -0x44) = puVar5[2];
    *(undefined4 *)(unaff_EBP + -0x20) = *(undefined4 *)(unaff_EBP + -0x40);
    *(undefined4 *)(unaff_EBP + -0x1c) = *(undefined4 *)(unaff_EBP + -0x3c);
    *(undefined4 *)(unaff_EBP + -0x18) = *(undefined4 *)(unaff_EBP + -0x38);
  }
  thunk_FUN_01563610(0x3c);
  fVar8 = (float10)FUN_0055eb50(*(int *)(unaff_EBP + -300) + 0x724 +
                                *(int *)(unaff_EBP + 0xc) * 0x2c);
  *(float *)(unaff_EBP + -0x50) = (float)(fVar8 * (float10)*(float *)(unaff_EBP + 0x1c));
  cVar2 = FUN_00541f70();
  if (cVar2 != '\0') {
    uVar3 = FUN_0047e050();
    fVar8 = (float10)FUN_0055e600(uVar3);
    *(float *)(unaff_EBP + -0x50) = (float)(fVar8 * (float10)*(float *)(unaff_EBP + -0x50));
    if ((1.0 - *(float *)(*(int *)(unaff_EBP + -300) + 0x7d4 + *(int *)(unaff_EBP + 0xc) * 4)) * 4.0
        * *(float *)(*(int *)(*(int *)(unaff_EBP + -300) + 900) + 0xac) * *(float *)(unaff_EBP + -4)
        <= _FUN_00858ca0) {
      *(float *)(unaff_EBP + -0x148) =
           (1.0 - *(float *)(*(int *)(unaff_EBP + -300) + 0x7d4 + *(int *)(unaff_EBP + 0xc) * 4)) *
           4.0 * *(float *)(*(int *)(*(int *)(unaff_EBP + -300) + 900) + 0xac) *
           *(float *)(unaff_EBP + -4);
    }
    else {
      *(undefined4 *)(unaff_EBP + -0x148) = 0x40000000;
    }
    *(float *)(unaff_EBP + -0x50) = *(float *)(unaff_EBP + -0x50) * *(float *)(unaff_EBP + -0x148);
    if ((*(uint *)(*(int *)(unaff_EBP + -300) + 0x38c) & 0x200000) != 0) {
      uVar3 = FUN_0047e050();
      iVar4 = FUN_0055e5c0(uVar3);
      if (2 < iVar4) {
        *(float *)(unaff_EBP + -0x50) = *(float *)(unaff_EBP + -0x50) * 1.4;
        goto LAB_006a5aa9;
      }
    }
    if ((*(uint *)(*(int *)(unaff_EBP + -300) + 0x38c) & 0x100000) != 0) {
      uVar3 = FUN_0047e050();
      iVar4 = FUN_0055e5c0(uVar3);
      if (2 < iVar4) {
        *(float *)(unaff_EBP + -0x50) = *(float *)(unaff_EBP + -0x50) * 1.15;
      }
    }
  }
LAB_006a5aa9:
  *(undefined4 *)(unaff_EBP + -0x34) =
       *(undefined4 *)(*(int *)(unaff_EBP + -300) + 0x968 + *(int *)(unaff_EBP + 0xc) * 4);
  iVar4 = FUN_006c21b0(*(undefined4 *)(unaff_EBP + 0xc));
  if (iVar4 == 1) {
    FUN_006d6c00(unaff_EBP + -0x20,unaff_EBP + -0x4c,
                 *(int *)(unaff_EBP + 0x14) + *(int *)(unaff_EBP + 0xc) * 0xc,
                 *(int *)(unaff_EBP + 0x18) + *(int *)(unaff_EBP + 0xc) * 0xc,
                 *(undefined1 *)(*(int *)(unaff_EBP + -300) + 0x960),
                 *(undefined4 *)(unaff_EBP + -0x10),
                 *(float *)(unaff_EBP + 0x24) * *(float *)(unaff_EBP + -0x30),
                 *(float *)(unaff_EBP + -0x50) * *(float *)(*(int *)(unaff_EBP + -300) + 0x5a0) *
                 *(float *)(unaff_EBP + -0x54),
                 CONCAT31((int3)((uint)*(int *)(unaff_EBP + 0xc) >> 8),
                          *(undefined1 *)(unaff_EBP + 0xc)),
                 *(int *)(unaff_EBP + -300) + 0x858 + *(int *)(unaff_EBP + 0xc) * 4,
                 unaff_EBP + -0x34,1);
  }
  else {
    FUN_006d6c00(unaff_EBP + -0x20,unaff_EBP + -0x4c,
                 *(int *)(unaff_EBP + 0x14) + *(int *)(unaff_EBP + 0xc) * 0xc,
                 *(int *)(unaff_EBP + 0x18) + *(int *)(unaff_EBP + 0xc) * 0xc,
                 *(undefined1 *)(*(int *)(unaff_EBP + -300) + 0x960),
                 *(undefined4 *)(unaff_EBP + -0x10),
                 *(float *)(unaff_EBP + 0x24) * *(float *)(unaff_EBP + -0x30),
                 *(float *)(unaff_EBP + -0x50) * *(float *)(unaff_EBP + -0x54),
                 CONCAT31((int3)((uint)*(int *)(unaff_EBP + 0xc) >> 8),
                          *(undefined1 *)(unaff_EBP + 0xc)),
                 *(int *)(unaff_EBP + -300) + 0x858 + *(int *)(unaff_EBP + 0xc) * 4,
                 unaff_EBP + -0x34,0);
  }
  if (((*(char *)(unaff_EBP + -5) == '\0') ||
      (0.0 <= *(float *)(*(int *)(unaff_EBP + -300) + 0x49c))) || (*(int *)(unaff_EBP + -0x34) != 1)
     ) {
    *(undefined4 *)(*(int *)(unaff_EBP + -300) + 0x968 + *(int *)(unaff_EBP + 0xc) * 4) =
         *(undefined4 *)(unaff_EBP + -0x34);
  }
  else {
    *(undefined4 *)(*(int *)(unaff_EBP + -300) + 0x968 + *(int *)(unaff_EBP + 0xc) * 4) = 0;
  }
LAB_006a5c0c:
  if ((*(char *)(unaff_EBP + 0x28) == '\0') &&
     ((*(uint *)(*(int *)(unaff_EBP + -300) + 0x38c) & 0x80000) == 0)) {
    if (((*(short *)(*(int *)(unaff_EBP + -300) + 0x86a) == 0) ||
        (*(char *)(unaff_EBP + -5) == '\0')) ||
       ((*(int *)(*(int *)(unaff_EBP + -300) + 0x96c) != 1 &&
        (*(int *)(*(int *)(unaff_EBP + -300) + 0x974) != 1)))) {
      if (1.0 < *(float *)(*(int *)(unaff_EBP + -300) + 0x8a4)) {
        *(float *)(unaff_EBP + -0x14c) = *(float *)(*(int *)(unaff_EBP + -300) + 0x8a4) - 1.0;
        fVar8 = (float10)FUN_0041bd50();
        fVar8 = (float10)FUN_00470000(0x3f7eb852,(float)fVar8);
        *(float *)(*(int *)(unaff_EBP + -300) + 0x8a4) =
             (float)(fVar8 * (float10)*(float *)(unaff_EBP + -0x14c) + (float10)1.0);
      }
    }
    else {
      fVar8 = (float10)FUN_0041bd50();
      *(float *)(*(int *)(unaff_EBP + -300) + 0x8a4) =
           (float)(fVar8 * (float10)0.001 + (float10)*(float *)(*(int *)(unaff_EBP + -300) + 0x8a4))
      ;
      if (3.0 < *(float *)(*(int *)(unaff_EBP + -300) + 0x8a4)) {
        *(undefined4 *)(*(int *)(unaff_EBP + -300) + 0x8a4) = 0x40400000;
      }
    }
  }
  if ((*(uint *)(*(int *)(*(int *)(unaff_EBP + -300) + 900) + 0xcc) & 0x2000000) == 0) {
    fVar1 = *(float *)(*(int *)(unaff_EBP + -300) + 0x7f4 + *(int *)(unaff_EBP + 8) * 4);
    if (fVar1 < 0.0 != (fVar1 == 0.0)) {
      if ((*(char *)(unaff_EBP + -5) == '\0') || (*(float *)(unaff_EBP + 0x20) == 0.0)) {
        *(float *)(*(int *)(unaff_EBP + -300) + 0x848 + *(int *)(unaff_EBP + 8) * 4) =
             *(float *)(*(int *)(unaff_EBP + -300) + 0x848 + *(int *)(unaff_EBP + 8) * 4) * 0.95;
        fVar8 = (float10)FUN_0041bd50();
        *(float *)(*(int *)(unaff_EBP + -300) + 0x828 + *(int *)(unaff_EBP + 8) * 4) =
             (float)(fVar8 * (float10)*(float *)(*(int *)(unaff_EBP + -300) + 0x848 +
                                                *(int *)(unaff_EBP + 8) * 4) +
                    (float10)*(float *)(*(int *)(unaff_EBP + -300) + 0x828 +
                                       *(int *)(unaff_EBP + 8) * 4));
      }
      else {
        if (*(float *)(unaff_EBP + 0x20) <= 0.0) {
          if (-1.0 < *(float *)(*(int *)(unaff_EBP + -300) + 0x848 + *(int *)(unaff_EBP + 8) * 4)) {
            *(float *)(*(int *)(unaff_EBP + -300) + 0x848 + *(int *)(unaff_EBP + 8) * 4) =
                 *(float *)(*(int *)(unaff_EBP + -300) + 0x848 + *(int *)(unaff_EBP + 8) * 4) + 0.05
            ;
          }
        }
        else if (*(float *)(*(int *)(unaff_EBP + -300) + 0x848 + *(int *)(unaff_EBP + 8) * 4) < 1.0)
        {
          *(float *)(*(int *)(unaff_EBP + -300) + 0x848 + *(int *)(unaff_EBP + 8) * 4) =
               *(float *)(*(int *)(unaff_EBP + -300) + 0x848 + *(int *)(unaff_EBP + 8) * 4) - 0.1;
        }
        fVar8 = (float10)FUN_0041bd50();
        *(float *)(*(int *)(unaff_EBP + -300) + 0x828 + *(int *)(unaff_EBP + 8) * 4) =
             (float)(fVar8 * (float10)*(float *)(*(int *)(unaff_EBP + -300) + 0x848 +
                                                *(int *)(unaff_EBP + 8) * 4) +
                    (float10)*(float *)(*(int *)(unaff_EBP + -300) + 0x828 +
                                       *(int *)(unaff_EBP + 8) * 4));
      }
    }
    fVar1 = *(float *)(*(int *)(unaff_EBP + -300) + 0x7f4 + *(int *)(unaff_EBP + 0xc) * 4);
    if (fVar1 < 0.0 != (fVar1 == 0.0)) {
      if ((*(char *)(unaff_EBP + -5) == '\0') || (*(float *)(unaff_EBP + 0x20) == 0.0)) {
        *(float *)(*(int *)(unaff_EBP + -300) + 0x848 + *(int *)(unaff_EBP + 0xc) * 4) =
             *(float *)(*(int *)(unaff_EBP + -300) + 0x848 + *(int *)(unaff_EBP + 0xc) * 4) * 0.95;
        fVar8 = (float10)FUN_0041bd50();
        *(float *)(*(int *)(unaff_EBP + -300) + 0x828 + *(int *)(unaff_EBP + 0xc) * 4) =
             (float)(fVar8 * (float10)*(float *)(*(int *)(unaff_EBP + -300) + 0x848 +
                                                *(int *)(unaff_EBP + 0xc) * 4) +
                    (float10)*(float *)(*(int *)(unaff_EBP + -300) + 0x828 +
                                       *(int *)(unaff_EBP + 0xc) * 4));
      }
      else {
        if (*(float *)(unaff_EBP + 0x20) <= 0.0) {
          if (-1.0 < *(float *)(*(int *)(unaff_EBP + -300) + 0x848 + *(int *)(unaff_EBP + 0xc) * 4))
          {
            *(float *)(*(int *)(unaff_EBP + -300) + 0x848 + *(int *)(unaff_EBP + 0xc) * 4) =
                 *(float *)(*(int *)(unaff_EBP + -300) + 0x848 + *(int *)(unaff_EBP + 0xc) * 4) +
                 0.05;
          }
        }
        else if (*(float *)(*(int *)(unaff_EBP + -300) + 0x848 + *(int *)(unaff_EBP + 0xc) * 4) <
                 1.0) {
          *(float *)(*(int *)(unaff_EBP + -300) + 0x848 + *(int *)(unaff_EBP + 0xc) * 4) =
               *(float *)(*(int *)(unaff_EBP + -300) + 0x848 + *(int *)(unaff_EBP + 0xc) * 4) - 0.1;
        }
        fVar8 = (float10)FUN_0041bd50();
        *(float *)(*(int *)(unaff_EBP + -300) + 0x828 + *(int *)(unaff_EBP + 0xc) * 4) =
             (float)(fVar8 * (float10)*(float *)(*(int *)(unaff_EBP + -300) + 0x848 +
                                                *(int *)(unaff_EBP + 0xc) * 4) +
                    (float10)*(float *)(*(int *)(unaff_EBP + -300) + 0x828 +
                                       *(int *)(unaff_EBP + 0xc) * 4));
      }
    }
  }
  return;
}

