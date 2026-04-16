/*
 * Decompiled function
 * Entry address: 0x5e2530
 * Signature: undefined FUN_005e2530(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00600f70 @ 0x600f70 | (global)
 * CALLEE: FUN_00441db0 @ 0x441db0 | (global)
 * CALLEE: ? @ (const, 0x66, 4) | (global)
 * CALLEE: FUN_0043e0c0 @ 0x43e0c0 | (global)
 * CALLEE: FUN_0054f560 @ 0x54f560 | (global)
 * CALLEE: FUN_0054f1b0 @ 0x54f1b0 | (global)
 * CALLEE: FUN_00535300 @ 0x535300 | (global)
 * CALLEE: thunk_FUN_00401c9d @ 0x4185c0 | (global)
 * CALLEE: FUN_00571b70 @ 0x571b70 | (global)
 * CALLEE: FUN_0055e770 @ 0x55e770 | (global)
 * CALLEE: FUN_004d68b0 @ 0x4d68b0 | (global)
 * CALLEE: FUN_0055e690 @ 0x55e690 | (global)
 * CALLEE: FUN_005def60 @ 0x5def60 | (global)
 * CALLEE: FUN_004ad830 @ 0x4ad830 | (global)
 * CALLEE: FUN_004b35a0 @ 0x4b35a0 | (global)
 * CALLEE: FUN_004ad3f0 @ 0x4ad3f0 | (global)
 * CALLEE: FUN_004b5ac0 @ 0x4b5ac0 | (global)
 * CALLEE: FUN_004ab420 @ 0x4ab420 | (global)
 * CALLEE: FUN_004ad420 @ 0x4ad420 | (global)
 * CALLEE: FUN_004ad960 @ 0x4ad960 | (global)
 * CALLEE: FUN_004da030 @ 0x4da030 | (global)
 * CALLEE: thunk_FUN_015637e0 @ 0x40fc80 | (global)
 * CALLEE: FUN_0059c910 @ 0x59c910 | (global)
 * CALLEE: FUN_0059b020 @ 0x59b020 | (global)
 * CALLEE: FUN_00543490 @ 0x543490 | (global)
 * TYPE: int | int
 * TYPE: float10 | float10
 * TYPE: float | float
 * TYPE: byte | byte
 * TYPE: undefined * | undefined
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 * TYPE: uint | uint
 * TYPE: undefined4 | undefined4
 * TYPE: char | char
 * TYPE: bool | bool
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_005e2530(int param_1,int param_2)

{
  int *piVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  bool bVar7;
  bool bVar8;
  bool bVar9;
  char cVar10;
  undefined1 uVar11;
  int iVar12;
  undefined4 uVar13;
  uint uVar14;
  float *pfVar15;
  byte bVar16;
  int in_ECX;
  float *pfVar17;
  int iVar18;
  int iVar19;
  float10 fVar20;
  float fStack_f8;
  float fStack_f4;
  float fStack_ec;
  float fStack_e8;
  float fStack_e4;
  float fStack_e0;
  float fStack_dc;
  undefined *puStack_d0;
  byte bStack_c9;
  float fStack_c8;
  float fStack_c4;
  float fStack_c0;
  float fStack_bc;
  int iStack_b8;
  float fStack_b4;
  float fStack_b0;
  float fStack_ac;
  float fStack_a8;
  float fStack_a4;
  float fStack_a0;
  float fStack_98;
  float fStack_94;
  float fStack_90;
  undefined1 uStack_85;
  byte bStack_83;
  float fStack_74;
  undefined1 auStack_50 [56];
  undefined1 auStack_18 [12];
  void *pvStack_c;
  undefined1 *puStack_8;
  int iStack_4;
  
  iStack_4 = 0xffffffff;
  puStack_8 = &LAB_0083d946;
  pvStack_c = ExceptionList;
  fVar2 = DAT_00b7cb5c * -0.15;
  fStack_b4 = 1.0;
  fStack_b0 = 1.0;
  puStack_d0 = *(undefined **)((&DAT_00a9b0c8)[*(short *)(in_ECX + 0x22)] + 0x14);
  iStack_b8 = *(int *)(puStack_d0 + 0x2c);
  fStack_c8 = 0.0;
  fStack_c4 = 0.0;
  fStack_c0 = 1.0;
  bVar8 = false;
  bVar7 = false;
  fStack_f8 = 0.94;
  fStack_bc = -1001.0;
  ExceptionList = &pvStack_c;
  if ((char)((uint)*(undefined4 *)(in_ECX + 0x474) >> 8) < '\0') {
    ExceptionList = &pvStack_c;
    if ((*(byte *)(in_ECX + 0x1c) & 1) != 0) {
      if ((((*(int *)(in_ECX + 0x598) == 0) ||
           (ExceptionList = &pvStack_c, *(int *)(in_ECX + 0x598) == 1)) &&
          (ExceptionList = &pvStack_c, (&DAT_00b6f1a8)[(uint)DAT_00b6f081 * 0x11c] == 0x35)) &&
         (((ExceptionList = &pvStack_c, iVar12 = FUN_00600f70(), iVar12 != 0 &&
           (iVar12 = FUN_00600f70(), *(int *)(iVar12 + 0x30) != 0)) &&
          (iVar12 = FUN_00600f70(), (*(uint *)(*(int *)(iVar12 + 0x30) + 0x18) >> 1 & 1) != 0)))) {
        fVar20 = (float10)FUN_00441db0();
        fStack_bc = (float)fVar20;
        fVar20 = (float10)fpatan(-(float10)(float)(&DAT_00b6f32c)[(uint)DAT_00b6f081 * 0x8e],
                                 (float10)(float)(&DAT_00b6f330)[(uint)DAT_00b6f081 * 0x8e]);
        FUN_0043e0c0((float)fVar20);
      }
      puStack_d0 = &DAT_00968e20;
      iStack_b8 = DAT_00968e4c;
      goto LAB_005e267e;
    }
LAB_005e2684:
    if ((*(byte *)(in_ECX + 0x42) & 1) == 0) {
      ExceptionList = pvStack_c;
      return 0;
    }
  }
  else {
LAB_005e267e:
    if ((*(byte *)(in_ECX + 0x1c) & 1) == 0) goto LAB_005e2684;
  }
  fVar4 = fStack_ec;
  bVar16 = *(byte *)(param_1 + 0x36) & 7;
  if ((bVar16 == 2) && (*(int *)(param_1 + 0x590) == 5)) {
    bVar8 = true;
  }
  if ((((*(uint *)(in_ECX + 0x40) & 0x19000) == 0) && (*(int *)(in_ECX + 0xfc) == 0)) &&
     (bVar16 != 3)) {
    if ((*(uint *)(in_ECX + 0x1c) >> 1 & 1) == 0) {
      *(uint *)(in_ECX + 0x1c) = *(uint *)(in_ECX + 0x1c) | 2;
    }
    *(undefined4 *)(*(int *)(iStack_b8 + 0x10) + 8) = 0;
    *(undefined4 *)(*(int *)(iStack_b8 + 0x10) + 0x18) = 0xbf800000;
    bVar7 = true;
    if ((*(uint *)(in_ECX + 0x46c) >> 1 & 1) != 0) {
      *(float *)(*(int *)(iStack_b8 + 0x10) + 0x18) =
           fVar2 + *(float *)(*(int *)(iStack_b8 + 0x10) + 0x18);
    }
    iVar12 = *(int *)(iStack_b8 + 8);
    fStack_f8 = *(float *)(iVar12 + 0x34) + *(float *)(iVar12 + 0x30);
    if ((*(uint *)(in_ECX + 0x478) & 0x100) != 0) {
      fVar2 = *(float *)(iVar12 + 8);
      fVar3 = *(float *)(iVar12 + 0xc);
      *(float *)(*(int *)(iStack_b8 + 0x10) + 0x28) = fStack_f8;
      fVar2 = (fVar2 - fVar3) + 1.0;
      *(float *)(*(int *)(iStack_b8 + 0x10) + 0x28) =
           *(float *)(*(int *)(iStack_b8 + 0x10) + 0x28) - fVar2;
      *(float *)(*(int *)(iStack_b8 + 0x10) + 0x38) = fStack_f8;
      *(float *)(*(int *)(iStack_b8 + 0x10) + 0x38) =
           fVar2 + *(float *)(*(int *)(iStack_b8 + 0x10) + 0x38);
    }
    if ((*(uint *)(in_ECX + 0x478) & 0x100) == 0) {
      *(undefined1 *)(iStack_b8 + 6) = 1;
      fVar2 = *(float *)(*(int *)(iStack_b8 + 0x10) + 0x18);
      *(undefined4 *)(puStack_d0 + 0x14) = 0x3f733333;
      *(float *)(puStack_d0 + 0x24) = ABS(fVar2);
      *(undefined4 *)(puStack_d0 + 8) = *(undefined4 *)(*(int *)(iStack_b8 + 0x10) + 0x18);
    }
    else {
      *(undefined1 *)(iStack_b8 + 6) = 2;
      *(undefined4 *)(puStack_d0 + 0x24) = *(undefined4 *)(*(int *)(iStack_b8 + 0x10) + 0x38);
      *(undefined4 *)(puStack_d0 + 0x14) = *(undefined4 *)(*(int *)(iStack_b8 + 0x10) + 0x38);
      *(undefined4 *)(puStack_d0 + 8) = *(undefined4 *)(*(int *)(iStack_b8 + 0x10) + 0x18);
    }
  }
  else {
    *(undefined1 *)(iStack_b8 + 6) = 0;
    *(undefined4 *)(puStack_d0 + 0x24) = 0x3f800000;
    *(undefined4 *)(puStack_d0 + 0x14) = 0x3f733333;
    *(undefined4 *)(puStack_d0 + 8) = 0xbf800000;
  }
  fStack_ec = (float)((uint)fStack_ec & 0xffffff00);
  if (((*(uint *)(in_ECX + 0x1c) >> 4 & 1) != 0) &&
     (((*(byte *)(param_1 + 0x36) & 7) == 1 || ((*(byte *)(param_1 + 0x40) & 4) != 0)))) {
    fStack_ec = (float)CONCAT31(SUB43(fVar4,1),1);
  }
  if (*(int *)(param_1 + 0x14) == 0) {
    FUN_0054f560();
    FUN_0054f1b0(*(undefined4 *)(param_1 + 0x14));
  }
  uVar5 = *(undefined4 *)(param_1 + 0x14);
  uVar6 = *(undefined4 *)(in_ECX + 0x14);
  uVar13 = FUN_00535300(param_2,&fStack_a8,&fStack_b4,fStack_ec);
  iVar12 = thunk_FUN_00401c9d(uVar6,puStack_d0,uVar5,uVar13);
  fStack_ac = *(float *)(*(int *)(in_ECX + 0x14) + 0x38);
  if (!bVar7) goto LAB_005e31c6;
  *(undefined1 *)(iStack_b8 + 6) = 0;
  *(undefined4 *)(puStack_d0 + 0x24) = 0x3f800000;
  *(undefined4 *)(puStack_d0 + 8) = 0xbf800000;
  *(undefined4 *)(puStack_d0 + 0x14) = 0x3f733333;
  if (1.0 <= fStack_b4) {
    if ((((*(uint *)(in_ECX + 0x478) & 0x100) != 0) && (fStack_b0 < 1.0)) &&
       ((fStack_74 < *(float *)(in_ECX + 0x588) &&
        (((cVar10 = FUN_004da030(), cVar10 == '\0' || ((*(byte *)(param_1 + 0x40) & 8) != 0)) &&
         (*(float *)(in_ECX + 0x588) = fStack_74, (*(byte *)(in_ECX + 0x46c) & 1) != 0)))))) {
      iVar18 = *(int *)(in_ECX + 0x14);
      iVar19 = iVar18 + 0x30;
      if (iVar18 == 0) {
        iVar19 = in_ECX + 4;
      }
      if (fStack_74 < fStack_f8 + *(float *)(iVar19 + 8)) {
        *(float *)(iVar18 + 0x38) = fStack_74 - fStack_f8;
      }
    }
    *(uint *)(in_ECX + 0x470) = *(uint *)(in_ECX + 0x470) & 0xfffffffd;
    goto LAB_005e31c6;
  }
  bStack_c9 = *(byte *)(in_ECX + 0x46c) & 1;
  if (((bStack_c9 == 0) || (*(float *)(*(int *)(in_ECX + 0x14) + 0x38) < fStack_a0 + 1.0)) ||
     ((bVar8 && (*(float *)(*(int *)(in_ECX + 0x14) + 0x38) < fStack_a0 + 3.0)))) {
    iVar19 = 0;
    bVar7 = false;
    if (3 < iVar12) {
      iVar18 = 3;
      pfVar17 = (float *)(param_2 + 0x44);
      do {
        if (pfVar17[-0xb] < -0.867) {
          bVar7 = true;
        }
        if (*pfVar17 < -0.867) {
          bVar7 = true;
        }
        if (pfVar17[0xb] < -0.867) {
          bVar7 = true;
        }
        if (pfVar17[0x16] < -0.867) {
          bVar7 = true;
        }
        iVar18 = iVar18 + 4;
        iVar19 = iVar19 + 4;
        pfVar17 = pfVar17 + 0x2c;
      } while (iVar18 < iVar12);
    }
    if (iVar19 < iVar12) {
      pfVar17 = (float *)(iVar19 * 0x2c + 0x18 + param_2);
      iVar19 = iVar12 - iVar19;
      do {
        if (*pfVar17 < -0.867) {
          bVar7 = true;
        }
        pfVar17 = pfVar17 + 0xb;
        iVar19 = iVar19 + -1;
      } while (iVar19 != 0);
    }
    if ((*(int *)(in_ECX + 0x598) == 0) || (*(int *)(in_ECX + 0x598) == 1)) {
      fStack_ec = (float)(uint)(bStack_83 >> 4);
      *(float *)(in_ECX + 300) =
           (1.0 - DAT_00b7cb5c * _DAT_008d21e4) * *(float *)(in_ECX + 300) +
           (DAT_008d12c0 * (float)(int)fStack_ec * 0.033333335 +
           (1.0 - DAT_008d12c0) * (float)(bStack_83 & 0xf) * 0.033333335) *
           DAT_00b7cb5c * _DAT_008d21e4;
    }
    else {
      fStack_ec = (float)(uint)(bStack_83 >> 4);
      *(float *)(in_ECX + 300) =
           DAT_008d12c0 * (float)(int)fStack_ec * 0.033333335 +
           (1.0 - DAT_008d12c0) * (float)(bStack_83 & 0xf) * 0.033333335;
    }
    if ((bStack_c9 == 0) && ((bVar16 = *(byte *)(param_1 + 0x36) & 7, bVar16 == 2 || (bVar16 == 4)))
       ) {
      piVar1 = (int *)(in_ECX + 0x568);
      *piVar1 = param_1;
      FUN_00571b70(piVar1);
      if (*(int *)(param_1 + 0x14) == 0) {
        pfVar17 = (float *)(param_1 + 4);
      }
      else {
        pfVar17 = (float *)(*(int *)(param_1 + 0x14) + 0x30);
      }
      fStack_dc = fStack_a0 - pfVar17[2];
      fStack_e0 = fStack_a4 - pfVar17[1];
      fStack_e4 = fStack_a8 - *pfVar17;
      *(int *)(in_ECX + 0x584) = param_1;
      *(float *)(in_ECX + 0x56c) = fStack_e4;
      *(float *)(in_ECX + 0x570) = fStack_e0;
      *(float *)(in_ECX + 0x574) = fStack_dc;
      FUN_00571b70(in_ECX + 0x584);
      if (((*(byte *)(param_1 + 0x36) & 7) == 2) && (*(int *)(param_1 + 0x590) == 5)) {
        uVar14 = *(uint *)(in_ECX + 0x470) | 2;
      }
      else {
        uVar14 = *(uint *)(in_ECX + 0x470) & 0xfffffffd;
      }
      *(uint *)(in_ECX + 0x470) = uVar14;
      if ((*(byte *)(param_1 + 0x36) & 7) == 2) {
        *(undefined4 *)(in_ECX + 300) = *(undefined4 *)(*piVar1 + 300);
      }
    }
    else {
      *(int *)(in_ECX + 0x584) = param_1;
      FUN_00571b70((int *)(in_ECX + 0x584));
      *(uint *)(in_ECX + 0x470) = *(uint *)(in_ECX + 0x470) & 0xffffff7d;
    }
    if (((((*(uint *)(in_ECX + 0x478) & 0x100) != 0) && (fStack_b0 < 1.0)) &&
        (fStack_74 < *(float *)(in_ECX + 0x588))) &&
       (((bVar16 = *(byte *)(param_1 + 0x36) & 7, bVar16 < 2 || (4 < bVar16)) ||
        ((*(byte *)(param_1 + 0x40) & 8) != 0)))) {
      *(float *)(in_ECX + 0x588) = fStack_74;
    }
    uVar14 = *(uint *)(in_ECX + 0x470) >> 0x15 & 1;
    if ((((uVar14 != 0) && (*(float *)(*(int *)(in_ECX + 0x14) + 0x38) <= fStack_a0 + 1.0)) &&
        (((*(byte *)(param_1 + 0x36) & 7) != 1 ||
         (fStack_98 * *(float *)(in_ECX + 0x44) +
          fStack_90 * *(float *)(in_ECX + 0x4c) + fStack_94 * *(float *)(in_ECX + 0x48) <= 0.0))))
       || (bVar7)) {
      if ((uVar14 != 0) && ((*(byte *)(param_1 + 0x36) & 7) != 2)) {
        fStack_c8 = fStack_98;
        fStack_c4 = fStack_94;
        fStack_c0 = fStack_90;
      }
    }
    else if (99999.99 <= *(float *)(in_ECX + 0x588)) {
      *(float *)(*(int *)(in_ECX + 0x14) + 0x38) = fStack_a0 + 1.0;
      if ((*(uint *)(in_ECX + 0x470) & 0x200000) != 0) {
        *(uint *)(in_ECX + 0x470) = *(uint *)(in_ECX + 0x470) & 0xffdfffff;
      }
    }
    else {
      fVar2 = fStack_a0 + 1.0;
      if (*(float *)(in_ECX + 0x588) < fStack_a0 + fStack_f8 + 1.0) {
        fStack_f8 = *(float *)(in_ECX + 0x588) - fStack_f8;
        fStack_c0 = fStack_90;
        fStack_c8 = fStack_98;
        fStack_c4 = fStack_94;
        if (fStack_f8 < fVar2) {
          fVar2 = fStack_f8;
        }
      }
      *(float *)(*(int *)(in_ECX + 0x14) + 0x38) = fVar2;
    }
    *(float *)(in_ECX + 0x578) = fStack_98;
    *(float *)(in_ECX + 0x57c) = fStack_94;
    *(float *)(in_ECX + 0x580) = fStack_90;
    *(undefined1 *)(in_ECX + 0xba) = uStack_85;
    cVar10 = FUN_0055e770(uStack_85);
    if (cVar10 != '\0') {
      *(uint *)(in_ECX + 0x470) = *(uint *)(in_ECX + 0x470) | 0x20;
    }
  }
  fStack_ec = 0.33;
  fStack_f4 = -0.25;
  if (*(int *)(in_ECX + 0x530) == 1) {
    fStack_ec = 0.66;
    fStack_f4 = -0.375;
  }
  iVar19 = FUN_004d68b0(*(undefined4 *)(in_ECX + 0x18),0x78);
  fStack_e4 = *(float *)(in_ECX + 0x44);
  fStack_e0 = *(float *)(in_ECX + 0x48);
  fStack_dc = *(float *)(in_ECX + 0x4c);
  bVar16 = *(byte *)(param_1 + 0x36) & 7;
  if ((1 < bVar16) && (bVar16 < 5)) {
    fStack_e4 = fStack_e4 - *(float *)(param_1 + 0x44);
    fStack_e0 = fStack_e0 - *(float *)(param_1 + 0x48);
    fStack_dc = fStack_dc - *(float *)(param_1 + 0x4c);
  }
  uVar14 = *(uint *)(in_ECX + 0x46c) >> 1;
  if (((uVar14 & 1) != 0) ||
     ((((fVar2 = SQRT(fStack_e4 * fStack_e4 + fStack_e0 * fStack_e0), fVar2 <= fStack_ec ||
        ((*(uint *)(in_ECX + 0x470) & 0x8000000) != 0)) && (fStack_f4 <= fStack_dc)) ||
      ((*(int *)(in_ECX + 0x128) == param_1 || (*(int *)(in_ECX + 0x58c) == param_1)))))) {
    if (((uVar14 & 1) == 0) &&
       (((iVar19 != 0 && (fStack_dc < DAT_00b7cb5c * -0.016)) &&
        (*(int *)(in_ECX + 0x58c) != param_1)))) {
      FUN_004ad830(param_1,DAT_00b7cb84,0x36,3,2,0,0);
      iStack_4 = 2;
      cVar10 = FUN_004b35a0(in_ECX);
      if (cVar10 != '\0') {
        FUN_004ad3f0(param_1,0x41700000,0x36,3,0);
        iStack_4._0_1_ = 3;
        FUN_004b5ac0(in_ECX,auStack_18,1);
        FUN_004ab420(auStack_50,0);
        iStack_4 = CONCAT31(iStack_4._1_3_,2);
        goto LAB_005e3079;
      }
      goto LAB_005e3082;
    }
  }
  else {
    fStack_ec = -0.25;
    cVar10 = FUN_0055e690(uStack_85);
    if (cVar10 == '\0') {
      fVar4 = 0.25;
    }
    else {
      fStack_ec = fStack_ec * 1.5;
      fVar4 = 0.375;
    }
    fVar2 = fVar2 - fVar4;
    if (fVar2 < 0.0) {
      fVar2 = 0.0;
    }
    fVar4 = fStack_ec - fStack_dc;
    if (fVar4 < 0.0) {
      fVar4 = 0.0;
    }
    fStack_f8 = fVar4 * 400.0 + fVar2 * 100.0;
    if (fStack_dc < -0.6) {
      fStack_f8 = 500.0;
    }
    fStack_f4 = 0.25000006;
    if ((((0.01 < fStack_e4) || (fStack_e4 < -0.01)) || (0.01 < fStack_e0)) || (fStack_e0 < -0.01))
    {
      fStack_e8 = fStack_e0 * -1.0;
      fStack_ec = fStack_e4 * -1.0;
      uVar11 = FUN_005def60(&fStack_ec);
      fStack_f4 = (float)CONCAT31(0x3e8000,uVar11);
    }
    FUN_004ad830(param_1,DAT_00b7cb84,0x36,3,fStack_f4,0,0);
    iStack_4 = 0;
    cVar10 = FUN_004b35a0(in_ECX);
    if (cVar10 != '\0') {
      FUN_004ad3f0(param_1,fStack_f8,0x36,3,0);
      iStack_4._0_1_ = 1;
      FUN_004b5ac0(in_ECX,auStack_18,1);
      FUN_004ab420(auStack_50,0);
      iStack_4 = (uint)iStack_4._1_3_ << 8;
LAB_005e3079:
      FUN_004ad420();
    }
LAB_005e3082:
    iStack_4 = 0xffffffff;
    FUN_004ad960();
  }
  *(uint *)(in_ECX + 0x46c) = *(uint *)(in_ECX + 0x46c) | 1;
  *(undefined4 *)(in_ECX + 0x4c) = 0;
  if (((fStack_ac + 0.1 < *(float *)(*(int *)(in_ECX + 0x14) + 0x38)) &&
      (*(char *)(iStack_b8 + 6) == '\0')) &&
     ((*(int *)(in_ECX + 0x598) == 0 || (*(int *)(in_ECX + 0x598) == 1)))) {
    if (*(int *)(param_1 + 0x14) == 0) {
      FUN_0054f560();
      FUN_0054f1b0(*(undefined4 *)(param_1 + 0x14));
    }
    uVar5 = *(undefined4 *)(param_1 + 0x14);
    uVar6 = *(undefined4 *)(in_ECX + 0x14);
    uVar13 = FUN_00535300(param_2,0,0,0);
    iVar12 = thunk_FUN_00401c9d(uVar6,puStack_d0,uVar5,uVar13);
  }
LAB_005e31c6:
  puStack_d0 = (undefined *)0x0;
  if (0 < iVar12) {
    fStack_f4 = (float)(iVar12 + -1);
    fStack_ec = (float)(param_2 + 0x10);
    fStack_f8 = (float)param_2;
    do {
      uVar14 = *(uint *)(in_ECX + 0x474);
      if ((((char)(uVar14 >> 8) < '\0') && ((*(byte *)(in_ECX + 0x1c) & 1) != 0)) &&
         (2 < *(byte *)((int)fStack_f8 + 0x21))) {
        bVar8 = true;
        bVar9 = true;
        bVar7 = true;
        if ((*(byte *)(param_1 + 0x36) & 7) == 3) {
          bVar9 = false;
          bVar7 = true;
          if ((*(uint *)(param_1 + 0x474) & 0x100000) == 0) {
            if ((*(uint *)(param_1 + 0x46c) & 0x4000000) != 0) {
              bVar7 = false;
            }
          }
          else {
            bVar8 = false;
          }
        }
        cVar10 = *(char *)((int)fStack_f8 + 0x21);
        if (((cVar10 == '\x06') && (bVar8)) && (bVar7)) {
          uVar14 = uVar14 | 0x10000;
LAB_005e32a1:
          *(uint *)(in_ECX + 0x474) = uVar14;
        }
        else {
          if (((cVar10 == '\x05') && (bVar8)) && (bVar7)) {
            uVar14 = uVar14 | 0x20000;
            goto LAB_005e32a1;
          }
          if ((cVar10 == '\b') && (bVar8)) {
            uVar14 = uVar14 | 0x40000;
            goto LAB_005e32a1;
          }
          if ((cVar10 == '\x04') && (bVar9)) {
            uVar14 = uVar14 | 0x80000;
            goto LAB_005e32a1;
          }
        }
        if ((int)puStack_d0 < (int)fStack_f4) {
          iVar18 = (int)fStack_f4 - (int)puStack_d0;
          iVar19 = (int)fStack_f8;
          do {
            iVar19 = iVar19 + 0x2c;
            thunk_FUN_015637e0(iVar19);
            iVar18 = iVar18 + -1;
          } while (iVar18 != 0);
          puStack_d0 = (undefined *)((int)puStack_d0 + -1);
          fStack_f8 = (float)((int)fStack_f8 + -0x2c);
          fStack_ec = (float)((int)fStack_ec + -0x2c);
        }
        iVar12 = iVar12 + -1;
        fStack_f4 = (float)((int)fStack_f4 + -1);
      }
      else if (((((*(byte *)(param_1 + 0x36) & 7) == 2) && (*(int *)(param_1 + 0x594) == 6)) &&
               ((*(byte *)(param_1 + 0x40) & 4) != 0)) && (*(float *)((int)fStack_f8 + 0x18) < 0.0))
      {
        *(undefined4 *)((int)fStack_f8 + 0x18) = 0;
        FUN_0059c910();
      }
      puStack_d0 = (undefined *)((int)puStack_d0 + 1);
      fStack_f8 = (float)((int)fStack_f8 + 0x2c);
      fStack_ec = (float)((int)fStack_ec + 0x2c);
    } while ((int)puStack_d0 < iVar12);
  }
  if (-1000.0 < fStack_bc) {
    if (*(int *)(in_ECX + 0x14) == 0) {
      *(float *)(in_ECX + 0x10) = fStack_bc;
    }
    else {
      FUN_0059b020(fStack_bc);
    }
  }
  if (((((*(byte *)(param_1 + 0x36) & 7) == 1) || ((*(uint *)(param_1 + 0x1c) & 4) != 0)) ||
      ((*(uint *)(param_1 + 0x1c) & 0x40000) != 0)) &&
     (((*(uint *)(in_ECX + 0x46c) >> 1 & 1) != 0 && (0 < iVar12)))) {
    pfVar17 = (float *)(param_2 + 0x10);
    iVar19 = iVar12;
    do {
      fStack_e4 = *pfVar17;
      fStack_e0 = pfVar17[1];
      fStack_dc = pfVar17[2];
      if (((-0.99 <= fStack_dc) || (*(char *)((int)pfVar17 + 0x11) != '\x02')) ||
         ((*(int *)(in_ECX + 0x598) != 0 && (*(int *)(in_ECX + 0x598) != 1)))) {
        fVar2 = SQRT(fStack_e4 * fStack_e4 + fStack_e0 * fStack_e0);
        if (fVar2 != 0.0) {
          fVar2 = 1.0 / fVar2;
          fStack_e4 = fStack_e4 * fVar2;
          fStack_e0 = fStack_e0 * fVar2;
        }
      }
      else {
        fVar2 = SQRT(*(float *)(in_ECX + 0x48) * *(float *)(in_ECX + 0x48) +
                     *(float *)(in_ECX + 0x44) * *(float *)(in_ECX + 0x44));
        if (fVar2 < 0.001) {
          fVar2 = 0.001;
        }
        fStack_e4 = (-1.0 / fVar2) * *(float *)(in_ECX + 0x44);
        fStack_e0 = (-1.0 / fVar2) * *(float *)(in_ECX + 0x48);
        *(float *)(*(int *)(in_ECX + 0x14) + 0x38) =
             *(float *)(*(int *)(in_ECX + 0x14) + 0x38) - 0.05;
        *(uint *)(in_ECX + 0x470) = *(uint *)(in_ECX + 0x470) | 0x200020;
      }
      FUN_0059c910();
      *pfVar17 = fStack_e4;
      pfVar17[1] = fStack_e0;
      pfVar17[2] = fStack_dc;
      cVar10 = FUN_0055e770(*(undefined1 *)((int)pfVar17 + 0x13));
      if (cVar10 != '\0') {
        *(uint *)(in_ECX + 0x470) = *(uint *)(in_ECX + 0x470) | 0x20;
      }
      pfVar17 = pfVar17 + 0xb;
      iVar19 = iVar19 + -1;
    } while (iVar19 != 0);
  }
  if (fStack_c0 < 1.0) {
    pfVar17 = (float *)(iVar12 * 0x2c + param_2);
    pfVar17[5] = fStack_c4;
    pfVar17[4] = fStack_c8;
    pfVar17[6] = 0.0;
    FUN_0059c910();
    fStack_dc = pfVar17[6] * 0.35;
    if (*(int *)(in_ECX + 0x14) == 0) {
      pfVar15 = (float *)(in_ECX + 4);
    }
    else {
      pfVar15 = (float *)(*(int *)(in_ECX + 0x14) + 0x30);
    }
    fStack_c8 = *pfVar15 - pfVar17[4] * 0.35;
    fStack_c4 = pfVar15[1] - pfVar17[5] * 0.35;
    fStack_c0 = pfVar15[2] - fStack_dc;
    *pfVar17 = fStack_c8;
    pfVar17[1] = fStack_c4;
    pfVar17[2] = fStack_c0;
    iVar12 = iVar12 + 1;
    *(uint *)(in_ECX + 0x470) = *(uint *)(in_ECX + 0x470) | 0x20;
  }
  if ((0 < iVar12) || (fStack_b4 < 1.0)) {
    FUN_00543490(param_1);
    if ((*(byte *)(param_1 + 0x36) & 7) != 1) {
      FUN_00543490(in_ECX);
    }
    if ((0 < iVar12) &&
       ((((*(byte *)(param_1 + 0x36) & 7) == 1 || ((*(uint *)(param_1 + 0x1c) & 4) != 0)) ||
        ((*(uint *)(param_1 + 0x1c) & 0x40000) != 0)))) {
      *(uint *)(in_ECX + 0x1c) = *(uint *)(in_ECX + 0x1c) | 0x1000;
    }
  }
  ExceptionList = pvStack_c;
  return iVar12;
}

