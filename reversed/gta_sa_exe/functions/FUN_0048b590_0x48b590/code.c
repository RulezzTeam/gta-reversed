/*
 * Decompiled function
 * Entry address: 0x48b590
 * Signature: undefined FUN_0048b590(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00464790 @ 0x464790 | (global)
 * CALLEE: FUN_00464080 @ 0x464080 | (global)
 * CALLEE: FUN_004859d0 @ 0x4859d0 | (global)
 * CALLEE: FUN_00404910 @ 0x404910 | (global)
 * CALLEE: thunk_FUN_01568bd0 @ 0x454ac0 | (global)
 * CALLEE: FUN_00464370 @ 0x464370 | (global)
 * CALLEE: FUN_0044fee0 @ 0x44fee0 | (global)
 * CALLEE: FUN_004505e0 @ 0x4505e0 | (global)
 * CALLEE: FUN_004048e0 @ 0x4048e0 | (global)
 * CALLEE: FUN_0040fec0 @ 0x40fec0 | (global)
 * CALLEE: FUN_004094b0 @ 0x4094b0 | (global)
 * CALLEE: thunk_FUN_0156ab70 @ 0x460df0 | (global)
 * CALLEE: thunk_FUN_0156ef70 @ 0x460ec0 | (global)
 * CALLEE: FUN_0059c790 @ 0x59c790 | (global)
 * CALLEE: FUN_00411a00 @ 0x411a00 | (global)
 * CALLEE: FUN_006d1080 @ 0x6d1080 | (global)
 * CALLEE: FUN_00569660 @ 0x569660 | (global)
 * CALLEE: FUN_00464250 @ 0x464250 | (global)
 * CALLEE: FUN_00582870 @ 0x582870 | (global)
 * CALLEE: FUN_00583920 @ 0x583920 | (global)
 * CALLEE: FUN_00583d70 @ 0x583d70 | (global)
 * CALLEE: FUN_006a2450 @ 0x6a2450 | (global)
 * CALLEE: FUN_006a2460 @ 0x6a2460 | (global)
 * CALLEE: FUN_006a2470 @ 0x6a2470 | (global)
 * CALLEE: FUN_0044f8c0 @ 0x44f8c0 | (global)
 * CALLEE: FUN_006fc580 @ 0x6fc580 | (global)
 * CALLEE: FUN_00465040 @ 0x465040 | (global)
 * CALLEE: FUN_0056ea30 @ 0x56ea30 | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: FUN_006af910 @ 0x6af910 | (global)
 * CALLEE: FUN_004e3ed0 @ 0x4e3ed0 | (global)
 * CALLEE: FUN_00410c00 @ 0x410c00 | (global)
 * TYPE: float | float
 * TYPE: undefined4 | undefined4
 * TYPE: char | char
 * TYPE: undefined2 | undefined2
 * TYPE: undefined1 * | undefined1
 * TYPE: void * | void
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: float10 | float10
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0048b590(undefined4 param_1)

{
  char cVar1;
  undefined2 uVar2;
  float *pfVar3;
  float fVar4;
  undefined4 *puVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  int in_ECX;
  uint uVar10;
  float10 fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  uint uVar15;
  float fVar16;
  float fStack_c4;
  float fStack_c0;
  float fStack_bc;
  float fStack_b8;
  float fStack_b4;
  char cStack_a9;
  float fStack_a8;
  float fStack_a4;
  float fStack_a0;
  float fStack_9c;
  float fStack_98;
  float fStack_94;
  undefined4 uStack_90;
  float fStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined1 auStack_80 [12];
  float fStack_74;
  float fStack_70;
  float fStack_6c;
  float fStack_68;
  float fStack_64;
  float fStack_60;
  undefined1 auStack_5c [16];
  float fStack_4c;
  float fStack_48;
  undefined4 uStack_44;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  undefined1 auStack_34 [4];
  undefined1 auStack_30 [12];
  undefined1 auStack_24 [12];
  undefined1 auStack_18 [12];
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_008384ba;
  pvStack_c = ExceptionList;
  uStack_88 = CONCAT22(uStack_88._2_2_,0xffff);
  uStack_84 = CONCAT22(uStack_84._2_2_,0xffff);
  ExceptionList = &pvStack_c;
  switch(param_1) {
  case 0x4b0:
    ExceptionList = &pvStack_c;
    piVar6 = (int *)FUN_00464790(2);
    FUN_00464080(1);
    FUN_004859d0((int)DAT_00a43c78 < *piVar6);
    break;
  case 0x4b1:
    ExceptionList = &pvStack_c;
    piVar6 = (int *)FUN_00464790(1);
    FUN_00464080(1);
    FUN_004859d0((int)DAT_00a43c78 < *piVar6);
    break;
  case 0x4b2:
    ExceptionList = &pvStack_c;
    FUN_00464080(1);
    piVar6 = (int *)FUN_00464790(2);
    FUN_004859d0(*piVar6 < (int)DAT_00a43c78);
    break;
  case 0x4b3:
    ExceptionList = &pvStack_c;
    FUN_00464080(1);
    piVar6 = (int *)FUN_00464790(1);
    FUN_004859d0(CONCAT31((int3)((uint)*piVar6 >> 8),*piVar6 < (int)DAT_00a43c78));
    break;
  case 0x4b4:
    ExceptionList = &pvStack_c;
    piVar6 = (int *)FUN_00464790(2);
    FUN_00464080(1);
    FUN_004859d0((int)DAT_00a43c78 <= *piVar6);
    break;
  case 0x4b5:
    ExceptionList = &pvStack_c;
    piVar6 = (int *)FUN_00464790(1);
    FUN_00464080(1);
    FUN_004859d0((int)DAT_00a43c78 <= *piVar6);
    break;
  case 0x4b6:
    ExceptionList = &pvStack_c;
    FUN_00464080(1);
    piVar6 = (int *)FUN_00464790(2);
    FUN_004859d0(CONCAT31((int3)((uint)*piVar6 >> 8),*piVar6 <= (int)DAT_00a43c78));
    break;
  case 0x4b7:
    ExceptionList = &pvStack_c;
    FUN_00464080(1);
    piVar6 = (int *)FUN_00464790(1);
    FUN_004859d0(CONCAT31((int3)((uint)*piVar6 >> 8),*piVar6 <= (int)DAT_00a43c78));
    break;
  case 0x4b8:
    ExceptionList = &pvStack_c;
    FUN_00464080(2);
    iVar8 = FUN_00404910(DAT_00a43c78);
    iVar8 = iVar8 + (int)DAT_00a43c7c * 0x1c;
    DAT_00a43c78 = *(float *)(iVar8 + 0x584);
    DAT_00a43c7c = *(float *)(iVar8 + 0x590);
    DAT_00a43c80 = (float)thunk_FUN_01568bd0(DAT_00a43c78);
    FUN_00464370(3);
    break;
  case 0x4b9:
    ExceptionList = &pvStack_c;
    FUN_00464080(5);
    fStack_bc = DAT_00a43c78;
    fStack_b8 = DAT_00a43c7c;
    fStack_b4 = DAT_00a43c80;
    FUN_0044fee0(DAT_00a43c78,DAT_00a43c7c,DAT_00a43c80,0,&uStack_88,&uStack_84,&fStack_8c,
                 DAT_00a43c84,DAT_00a43c88,1,1,0);
    if ((short)uStack_88 == -1) {
LAB_0048b8b0:
      DAT_00a43c90 = 0.0;
      DAT_00a43c78 = 0.0;
      DAT_00a43c7c = 0.0;
      DAT_00a43c80 = 0.0;
      DAT_00a43c84 = 0.0;
      DAT_00a43c88 = 0.0;
      _DAT_00a43c8c = 0.0;
      fStack_c4 = 0.0;
    }
    else {
      FUN_004505e0(&fStack_bc,uStack_88,0);
      DAT_00a43c78 = fStack_bc;
      DAT_00a43c7c = fStack_b8;
      DAT_00a43c80 = fStack_b4;
      pfVar3 = (float *)FUN_004505e0(auStack_18,uStack_84,&cStack_a9);
      DAT_00a43c84 = *pfVar3;
      DAT_00a43c88 = pfVar3[1];
      _DAT_00a43c8c = pfVar3[2];
      fStack_bc = DAT_00a43c84;
      fStack_b8 = DAT_00a43c88;
      if (cStack_a9 == '\0') goto LAB_0048b8b0;
      fStack_c4 = 1.4013e-45;
      DAT_00a43c90 = fStack_8c;
    }
    uVar9 = 7;
    goto LAB_0048b8e6;
  case 0x4ba:
    ExceptionList = &pvStack_c;
    FUN_00464080(2);
    iVar8 = FUN_004048e0(DAT_00a43c78);
    puVar5 = (undefined4 *)
             FUN_0040fec0(auStack_30,*(int *)(iVar8 + 0x14) + 0x10,DAT_00a43c7c * 0.016666668);
    *(undefined4 *)(iVar8 + 0x44) = *puVar5;
    *(undefined4 *)(iVar8 + 0x48) = puVar5[1];
    *(undefined4 *)(iVar8 + 0x4c) = puVar5[2];
    if (((*(uint *)(*(int *)(iVar8 + 900) + 0xcc) & 0x2000000) != 0) &&
       (*(int *)(iVar8 + 0x590) == 0)) {
      *(undefined4 *)(iVar8 + 0x84c) = 0x3e6147ae;
    }
    break;
  case 0x4bb:
    ExceptionList = &pvStack_c;
    FUN_00464080(1);
    DAT_00b72914 = DAT_00a43c78;
    FUN_004094b0(DAT_00a43c78);
    break;
  case 0x4bc:
  case 0x4be:
  case 0x4bf:
  case 0x4c7:
  case 0x4f5:
  case 0x507:
  case 0x50b:
    goto switchD_0048b5dd_caseD_4bc;
  case 0x4bd:
    ExceptionList = &pvStack_c;
    FUN_00464080(2);
    iVar8 = FUN_004048e0(DAT_00a43c78);
    if (DAT_00a43c7c == 0.0) {
      *(byte *)(iVar8 + 0x42b) = *(byte *)(iVar8 + 0x42b) & 0xf7;
    }
    else {
      *(byte *)(iVar8 + 0x42b) = *(byte *)(iVar8 + 0x42b) | 8;
    }
    break;
  case 0x4c0:
    ExceptionList = &pvStack_c;
    FUN_00464080(7);
    fStack_bc = DAT_00a43c84;
    fStack_a8 = DAT_00a43c78;
    fStack_b8 = DAT_00a43c88;
    fStack_b4 = _DAT_00a43c8c;
    fStack_a4 = DAT_00a43c7c;
    fStack_a0 = DAT_00a43c80;
    thunk_FUN_0156ab70(DAT_00a43c78,DAT_00a43c7c,DAT_00a43c80,DAT_00a43c84,DAT_00a43c88,
                       _DAT_00a43c8c,DAT_00a43c90 != 0.0);
    break;
  case 0x4c1:
    ExceptionList = &pvStack_c;
    thunk_FUN_0156ef70();
    break;
  default:
    ExceptionList = &pvStack_c;
    break;
  case 0x4c4:
    ExceptionList = &pvStack_c;
    FUN_00464080(4);
    iVar8 = FUN_00404910(DAT_00a43c78);
    fStack_64 = DAT_00a43c80;
    fStack_b8 = DAT_00a43c80;
    fStack_60 = DAT_00a43c84;
    fStack_bc = DAT_00a43c7c;
    fStack_68 = DAT_00a43c7c;
    fStack_b4 = DAT_00a43c84;
    pfVar3 = (float *)FUN_0059c790(auStack_24,*(undefined4 *)(iVar8 + 0x14),&fStack_68);
    fStack_bc = *pfVar3;
    fStack_b8 = pfVar3[1];
    fStack_b4 = pfVar3[2];
    if (*(int *)(iVar8 + 0x14) == 0) {
      iVar8 = iVar8 + 4;
    }
    else {
      iVar8 = *(int *)(iVar8 + 0x14) + 0x30;
    }
    FUN_00411a00(iVar8);
    DAT_00a43c78 = fStack_bc;
    DAT_00a43c7c = fStack_b8;
    DAT_00a43c80 = fStack_b4;
    FUN_00464370(3);
    break;
  case 0x4c5:
    ExceptionList = &pvStack_c;
    FUN_00464080(1);
    iVar8 = FUN_00404910(DAT_00a43c78);
    fStack_c4 = 0.0;
    if ((iVar8 != 0) && ((*(uint *)(iVar8 + 0x470) & 0x40000) != 0)) {
      fStack_c4 = 1.4013e-45;
      *(uint *)(iVar8 + 0x470) = *(uint *)(iVar8 + 0x470) & 0xfffbffff;
    }
    FUN_004859d0(fStack_c4);
    break;
  case 0x4c8:
    ExceptionList = &pvStack_c;
    FUN_00464080(1);
    iVar8 = FUN_00404910(DAT_00a43c78);
    fStack_c4 = 0.0;
    if (((*(uint *)(iVar8 + 0x46c) & 0x100) != 0) &&
       ((iVar8 = FUN_006d1080(), iVar8 == 5 || (iVar8 = FUN_006d1080(), iVar8 == 3)))) {
      fStack_c4 = 1.4013e-45;
    }
    FUN_004859d0(fStack_c4);
    break;
  case 0x4ce:
    ExceptionList = &pvStack_c;
    FUN_00464080(4);
    fStack_98 = DAT_00a43c80;
    fStack_a0 = DAT_00a43c7c;
    if (DAT_00a43c80 < -100.0 != (DAT_00a43c80 == -100.0)) {
      fVar11 = (float10)FUN_00569660(DAT_00a43c78,DAT_00a43c7c);
      fStack_98 = (float)fVar11;
    }
    uVar9 = FUN_00464250();
    FUN_00582870(uVar9);
    fStack_bc = fStack_c4;
    fStack_b8 = fStack_9c;
    fStack_b4 = fStack_94;
    fVar4 = (float)FUN_00583920(4,fStack_c4,fStack_9c,fStack_94,5,3,in_ECX + 8);
    FUN_00583d70(fVar4,DAT_00a43c84);
    DAT_00a43c78 = fVar4;
    FUN_00464370(1);
    break;
  case 0x4d0:
    ExceptionList = &pvStack_c;
    FUN_00464080(2);
    FUN_004048e0(DAT_00a43c78);
    for (fStack_8c = (DAT_00a43c7c + 90.0) * 0.017453292; fStack_8c < 0.0;
        fStack_8c = fStack_8c + 6.2831855) {
    }
    if (fStack_8c <= 6.2831855) {
      FUN_006a2450(fStack_8c);
    }
    else {
      do {
        fStack_8c = fStack_8c - 6.2831855;
      } while (6.2831855 < fStack_8c);
      FUN_006a2450(fStack_8c);
    }
    break;
  case 0x4d1:
    ExceptionList = &pvStack_c;
    FUN_00464080(1);
    FUN_004048e0(DAT_00a43c78);
    FUN_006a2460();
    break;
  case 0x4d2:
    ExceptionList = &pvStack_c;
    FUN_00464080(6);
    fVar4 = DAT_00a43c7c;
    fVar12 = DAT_00a43c80;
    fVar13 = DAT_00a43c84;
    fVar14 = DAT_00a43c88;
    fVar16 = _DAT_00a43c8c;
    FUN_004048e0(DAT_00a43c78);
    FUN_006a2470(fVar4,fVar12,fVar13,fVar14,fVar16);
    break;
  case 0x4d3:
    ExceptionList = &pvStack_c;
    FUN_00464080(4);
    fStack_bc = DAT_00a43c78;
    fVar11 = (float10)DAT_00a43c80;
    fStack_9c = DAT_00a43c7c;
    if (fVar11 < (float10)-100.0 != (fVar11 == (float10)-100.0)) {
      fVar11 = (float10)FUN_00569660(DAT_00a43c78,DAT_00a43c7c);
    }
    fStack_b4 = (float)fVar11;
    fStack_b8 = fStack_9c;
    puVar5 = (undefined4 *)
             FUN_0044f8c0(auStack_34,fStack_bc,fStack_9c,fStack_b4,0,0x497423fe,0,1,
                          (int)DAT_00a43c84 + -1,0,0,0);
    FUN_004505e0(&fStack_a8,*puVar5,&cStack_a9);
    if (cStack_a9 == '\0') {
      fStack_94 = 0.0;
      DAT_00a43c78 = 0.0;
      DAT_00a43c7c = 0.0;
      fStack_c4 = 0.0;
      DAT_00a43c80 = 0.0;
      uVar9 = 3;
    }
    else {
      DAT_00a43c78 = fStack_a8;
      DAT_00a43c7c = fStack_a4;
      DAT_00a43c80 = fStack_a0;
      fStack_c4 = 1.4013e-45;
      uVar9 = 3;
    }
LAB_0048b8e6:
    FUN_00464370(uVar9);
    goto LAB_0048b8ed;
  case 0x4d5:
    ExceptionList = &pvStack_c;
    FUN_00464080(9);
    fStack_40 = DAT_00a43c78;
    fVar11 = (float10)DAT_00a43c80;
    fStack_9c = DAT_00a43c7c;
    if (fVar11 < (float10)-100.0 != (fVar11 == (float10)-100.0)) {
      fVar11 = (float10)FUN_00569660(DAT_00a43c78,DAT_00a43c7c);
    }
    fStack_38 = (float)fVar11;
    fStack_3c = fStack_9c;
    FUN_006fc580(*(int *)(in_ECX + 0x14) + in_ECX,0,(uint)DAT_00a43c90 & 0xff,DAT_00a43c94 & 0xff,
                 (uint)DAT_00a43c98 & 0xff,0xff,&fStack_40,DAT_00a43c84,0x43160000,
                 (uint)DAT_00a43c88 & 0xff,(uint)_DAT_00a43c8c & 0xff,1,0,0,0,0,0x3e4ccccd,0,
                 0x41700000,0,0);
    break;
  case 0x4d6:
    ExceptionList = &pvStack_c;
    FUN_00464080(1);
    DAT_00c1cc01 = DAT_00a43c78 == 0.0;
    break;
  case 0x4d7:
    ExceptionList = &pvStack_c;
    FUN_00464080(2);
    iVar8 = FUN_00404910(DAT_00a43c78);
    if (DAT_00a43c7c == 0.0) {
      *(uint *)(iVar8 + 0x40) = *(uint *)(iVar8 + 0x40) & 0xffffdfff;
    }
    else {
      *(uint *)(iVar8 + 0x40) = *(uint *)(iVar8 + 0x40) | 0x2000;
    }
    break;
  case 0x4d8:
    ExceptionList = &pvStack_c;
    FUN_00464080(2);
    iVar8 = FUN_00404910(DAT_00a43c78);
    if (DAT_00a43c7c == 0.0) {
      *(uint *)(iVar8 + 0x470) = *(uint *)(iVar8 + 0x470) & 0xffefffff;
    }
    else {
      *(uint *)(iVar8 + 0x470) = *(uint *)(iVar8 + 0x470) | 0x100000;
    }
    break;
  case 0x4d9:
    ExceptionList = &pvStack_c;
    FUN_00464080(2);
    iVar8 = FUN_00465040(DAT_00a43c78);
    if (DAT_00a43c7c == 0.0) {
      *(uint *)(iVar8 + 0x40) = *(uint *)(iVar8 + 0x40) & 0xefffffff;
    }
    else {
      *(uint *)(iVar8 + 0x40) = *(uint *)(iVar8 + 0x40) | 0x10000000;
    }
    break;
  case 0x4da:
    ExceptionList = &pvStack_c;
    FUN_00464080(1);
    fStack_c4 = 0.0;
    iVar8 = FUN_00465040(DAT_00a43c78);
    if (*(char *)(iVar8 + 0xb9) != '\0') {
      FUN_004859d0(1);
      break;
    }
    goto LAB_0048c48a;
  case 0x4db:
    ExceptionList = &pvStack_c;
    FUN_0056ea30(0);
    break;
  case 0x4dd:
    ExceptionList = &pvStack_c;
    FUN_00464080(1);
    FUN_00404910(DAT_00a43c78);
    DAT_00a43c78 = (float)FUN_00821b40();
    FUN_00464370(1);
    break;
  case 0x4df:
    ExceptionList = &pvStack_c;
    FUN_00464080(2);
    iVar8 = FUN_004048e0(DAT_00a43c78);
    if (DAT_00a43c7c == 0.0) {
      *(byte *)(iVar8 + 0x42b) = *(byte *)(iVar8 + 0x42b) & 0xef;
    }
    else {
      *(byte *)(iVar8 + 0x42b) = *(byte *)(iVar8 + 0x42b) | 0x10;
    }
    break;
  case 0x4e0:
    ExceptionList = &pvStack_c;
    FUN_00464080(2);
    iVar8 = FUN_004048e0(DAT_00a43c78);
    *(undefined1 *)(iVar8 + 0x3dd) = DAT_00a43c7c._0_1_;
    break;
  case 0x4e1:
    ExceptionList = &pvStack_c;
    FUN_00464080(1);
    FUN_004048e0(DAT_00a43c78);
    FUN_006af910();
    break;
  case 0x4e2:
    ExceptionList = &pvStack_c;
    FUN_00464080(2);
    break;
  case 0x4e3:
    ExceptionList = &pvStack_c;
    FUN_00464080(3);
    FUN_004e3ed0((uint)DAT_00a43c7c & 0xffff,DAT_00a43c80,0xffffffff,0xffffffff,0xffffffff);
    break;
  case 0x4e4:
    ExceptionList = &pvStack_c;
    FUN_00464080(2);
    fStack_4c = DAT_00a43c78;
    fStack_48 = DAT_00a43c7c;
    uStack_44 = 0;
    FUN_00410c00(&fStack_4c,DAT_00b72914);
    break;
  case 0x4e5:
  case 0x4e6:
    ExceptionList = &pvStack_c;
    FUN_00487d10(param_1);
    break;
  case 0x4e7:
    ExceptionList = &pvStack_c;
    FUN_00464080(1);
    iVar8 = FUN_00465040(DAT_00a43c78);
    fStack_c4 = 0.0;
    if ((iVar8 != 0) && ((*(uint *)(iVar8 + 0x40) & 0x100) != 0)) {
      FUN_004859d0(1);
      break;
    }
    goto LAB_0048b8ed;
  case 0x4e9:
  case 0x4ea:
    ExceptionList = &pvStack_c;
    FUN_00489150(param_1);
    break;
  case 0x4eb:
    ExceptionList = &pvStack_c;
    FUN_00464080(2);
    fStack_94 = (float)FUN_0061a5a0(0xc);
    uStack_4 = 0;
    if (fStack_94 == 0.0) {
      uVar9 = 0;
    }
    else {
      uVar9 = FUN_0062f690(DAT_00a43c7c);
    }
    uStack_4 = 0xffffffff;
    FUN_00465c20(DAT_00a43c78,uVar9,param_1);
    break;
  case 0x4ed:
    ExceptionList = &pvStack_c;
    FUN_00463d50(auStack_5c,0x10);
    iVar8 = FUN_004d3990(auStack_5c);
    FUN_004087e0(iVar8 + 0x63e7,4);
    thunk_FUN_0156ace0(iVar8,1,in_ECX);
    break;
  case 0x4ee:
    ExceptionList = &pvStack_c;
    FUN_00463d50(auStack_5c,0x10);
    iVar8 = thunk_FUN_004017fa(auStack_5c);
    fStack_c4 = 0.0;
    if (*(char *)(iVar8 + 0x10) == '\x01') {
      FUN_004859d0(1);
      break;
    }
    goto LAB_0048c48a;
  case 0x4ef:
    ExceptionList = &pvStack_c;
    FUN_00463d50(auStack_5c,0x10);
    uVar9 = FUN_004d3990(auStack_5c);
    cVar1 = thunk_FUN_0156b210(uVar9,1,in_ECX);
    if (cVar1 != '\0') {
      FUN_0048b570(uVar9);
    }
    break;
  case 0x4f0:
    ExceptionList = &pvStack_c;
    FUN_00464080(1);
    fStack_c4 = 0.0;
    iVar8 = FUN_00404910(DAT_00a43c78);
    if ((*(uint *)(iVar8 + 0x1c) & 0x40000) != 0) {
      FUN_004859d0(1);
      break;
    }
LAB_0048b8ed:
    FUN_004859d0(fStack_c4);
    break;
  case 0x4f1:
    ExceptionList = &pvStack_c;
    FUN_00464080(1);
    fStack_c4 = 0.0;
    iVar8 = FUN_004048e0(DAT_00a43c78);
    if ((*(uint *)(iVar8 + 0x1c) & 0x40000) != 0) {
      fStack_c4 = 1.4013e-45;
    }
LAB_0048c48a:
    FUN_004859d0(fStack_c4);
    break;
  case 0x4f4:
    ExceptionList = &pvStack_c;
    FUN_00464080(8);
    fVar4 = DAT_00a43c90 * 0.017453292;
    fStack_bc = DAT_00a43c84;
    uVar10 = (uint)_DAT_00a43c8c & 0xffff;
    fStack_c0 = DAT_00a43c80;
    fStack_b8 = DAT_00a43c88;
    fVar12 = DAT_00a43c80;
    fVar13 = DAT_00a43c84;
    fVar14 = DAT_00a43c88;
    uVar15 = DAT_00a43c94;
    uVar9 = FUN_00465040(DAT_00a43c7c);
    FUN_00404910(DAT_00a43c78);
    FUN_005e7cb0(uVar9,fVar12,fVar13,fVar14,uVar10,fVar4,uVar15);
    break;
  case 0x4f7:
    ExceptionList = &pvStack_c;
    uVar2 = thunk_FUN_0156f340();
    FUN_00464080(2);
    FUN_00463d50(&uStack_84,8);
    FUN_006a0050(&uStack_84);
    thunk_FUN_01561c50(uVar2,(uint)DAT_00a43c78 & 0xffff,auStack_80,(int)DAT_00a43c7c + -1);
    break;
  case 0x4f8:
    ExceptionList = &pvStack_c;
    FUN_00464080(0xd);
    fStack_94 = DAT_00a43ca4;
    uStack_90 = DAT_00a43ca8;
    fStack_98 = DAT_00a43ca0;
    fStack_9c = DAT_00a43c9c;
    fStack_74 = _DAT_00a43c8c;
    fStack_c0 = DAT_00a43c98;
    fStack_70 = DAT_00a43c90;
    fStack_a4 = DAT_00a43c88;
    fStack_a8 = DAT_00a43c84;
    fStack_bc = DAT_00a43c7c;
    fStack_b8 = DAT_00a43c80;
    FUN_00499500((uint)DAT_00a43c78 & 0xff,DAT_00a43c7c,DAT_00a43c80,DAT_00a43c84,DAT_00a43c88,
                 _DAT_00a43c8c,DAT_00a43c90,DAT_00a43c94,DAT_00a43c98,DAT_00a43c9c,DAT_00a43ca0,
                 DAT_00a43ca4,DAT_00a43ca8);
    break;
  case 0x4f9:
    ExceptionList = &pvStack_c;
    FUN_00464080(2);
    if (DAT_00a43c7c == 0.0) {
      FUN_0055fec0((int)DAT_00a43c78 + -1,0);
    }
    else {
      FUN_0055fec0((int)DAT_00a43c78 + -1,1);
    }
    break;
  case 0x4fa:
    ExceptionList = &pvStack_c;
    FUN_00464080(1);
    if (DAT_00a43c78 == 0.0) {
      FUN_0055ff20(0);
    }
    else {
      FUN_0055ff20(1);
    }
    break;
  case 0x4fc:
    ExceptionList = &pvStack_c;
    FUN_00464080(1);
    iVar8 = (int)DAT_00a43c78 * 400;
    DAT_00a43c78 = *(float *)(&DAT_00b7ceb0 + iVar8);
    DAT_00a43c7c = *(float *)(&DAT_00b7ceb4 + iVar8);
    DAT_00a43c80 = *(float *)(&DAT_00b7ceb8 + iVar8);
    DAT_00a43c84 = *(float *)(&DAT_00b7cebc + iVar8);
    DAT_00a43c88 = *(float *)(&DAT_00b7cec0 + iVar8);
    _DAT_00a43c8c = *(float *)(&DAT_00b7cec4 + iVar8);
    FUN_00464370(6);
    *(undefined4 *)(&DAT_00b7ceb0 + iVar8) = 0;
    *(undefined4 *)(&DAT_00b7ceb4 + iVar8) = 0;
    *(undefined4 *)(&DAT_00b7ceb8 + iVar8) = 0;
    *(undefined4 *)(&DAT_00b7cebc + iVar8) = 0;
    *(undefined4 *)(&DAT_00b7cec0 + iVar8) = 0;
    *(undefined4 *)(&DAT_00b7cec4 + iVar8) = 0;
    break;
  case 0x4fe:
    ExceptionList = &pvStack_c;
    FUN_00464080(2);
    piVar6 = (int *)FUN_004048e0(DAT_00a43c78);
    if (piVar6[0x164] == 9) {
      if (DAT_00a43c7c == 2.8026e-45) {
        DAT_00a43c7c = 0.0;
      }
      else if (DAT_00a43c7c == 4.2039e-45) {
        DAT_00a43c7c = 1.4013e-45;
      }
      (**(code **)(*piVar6 + 0xb0))(DAT_00a43c7c,1);
    }
    else {
      (**(code **)(*piVar6 + 0xb0))((uint)DAT_00a43c7c & 0xff,1);
    }
    break;
  case 0x500:
    ExceptionList = &pvStack_c;
    FUN_00464080(2);
    iVar8 = *(int *)(*(int *)(&DAT_00b7cda0 + (int)DAT_00a43c78 * 400) + 0x28 +
                    (int)DAT_00a43c7c * 4);
    FUN_00463d50(&fStack_bc,0x10);
    iVar7 = FUN_0053cf30(&fStack_bc);
    FUN_004859d0(iVar8 == iVar7);
    break;
  case 0x501:
    ExceptionList = &pvStack_c;
    FUN_00464080(2);
    (&DAT_00b7ceeb)[(int)DAT_00a43c78 * 400] = DAT_00a43c7c != 0.0;
    break;
  case 0x503:
    ExceptionList = &pvStack_c;
    FUN_00464080(5);
    fVar12 = DAT_00a43c7c;
    fVar4 = DAT_00a43c78;
    fStack_c0 = DAT_00a43c80;
    fStack_bc = DAT_00a43c84;
    fStack_b8 = DAT_00a43c88;
    uVar9 = FUN_00558d10(&fStack_c0);
    iVar8 = thunk_FUN_004018c3(fVar4,fVar12,&fStack_c0,1);
    fStack_98 = (float)FUN_0061a5a0(0x1c);
    puStack_8 = (undefined1 *)0x1;
    if (fStack_98 == 0.0) {
      uVar9 = 0;
    }
    else {
      uVar9 = FUN_00659410(uVar9);
    }
    puStack_8 = (undefined1 *)0xffffffff;
    FUN_00681af0(uVar9,3,0);
    FUN_00608540();
    FUN_006083e0(iVar8,param_1,uVar9);
    FUN_005e47e0(2);
    *(uint *)(iVar8 + 0x46c) = *(uint *)(iVar8 + 0x46c) & 0x7fffffff;
    fStack_94 = (float)FUN_0061a5a0(0x20);
    uStack_4 = 2;
    if (fStack_94 == 0.0) {
      uVar9 = 0;
    }
    else {
      uVar9 = FUN_0062f310(999999,1,0,0x41000000);
    }
    uStack_4 = 0xffffffff;
    FUN_00681af0(uVar9,4,0);
    FUN_00486b00(&fStack_68,iVar8);
    if (*(char *)(in_ECX + 0xc6) != '\0') {
      *(uint *)(iVar8 + 0x1c) = *(uint *)(iVar8 + 0x1c) | 0x40000;
    }
    DAT_00c0ec24 = DAT_00c0ec24 + 1;
    DAT_00a43c78 = (float)thunk_FUN_0156cd40(iVar8);
    FUN_00464370(1);
    if (*(char *)(in_ECX + 0xc6) != '\0') {
      thunk_FUN_01565d40(DAT_00a43c78,2);
    }
    break;
  case 0x506:
    ExceptionList = &pvStack_c;
    FUN_00464080(3);
    DAT_008a6458 = DAT_00a43c7c._0_1_;
    DAT_008a6459 = DAT_00a43c80._0_1_;
    break;
  case 0x508:
    ExceptionList = &pvStack_c;
    FUN_00464080(1);
    FUN_004048e0(DAT_00a43c78);
    FUN_006a4520();
    break;
  case 0x509:
    ExceptionList = &pvStack_c;
    FUN_00464080(4);
    fStack_a4 = DAT_00a43c84;
    fStack_bc = DAT_00a43c78 - DAT_00a43c80;
    fVar11 = SQRT((float10)fStack_bc * (float10)fStack_bc +
                  ((float10)DAT_00a43c7c - (float10)DAT_00a43c84) *
                  ((float10)DAT_00a43c7c - (float10)DAT_00a43c84));
    goto LAB_0048cb00;
  case 0x50a:
    ExceptionList = &pvStack_c;
    FUN_00464080(6);
    fStack_bc = DAT_00a43c78 - DAT_00a43c84;
    fStack_6c = DAT_00a43c80;
    fStack_b8 = DAT_00a43c7c - DAT_00a43c88;
    fStack_b4 = DAT_00a43c80 - _DAT_00a43c8c;
    fStack_a8 = fStack_bc;
    fStack_a4 = fStack_b8;
    fStack_a0 = fStack_b4;
    fVar11 = (float10)FUN_004082c0();
LAB_0048cb00:
    DAT_00a43c78 = (float)fVar11;
    FUN_00464370(1);
    break;
  case 0x50e:
    ExceptionList = &pvStack_c;
    FUN_00464080(2);
    uVar9 = FUN_004048e0(DAT_00a43c7c);
    iVar8 = FUN_00465040(DAT_00a43c78);
    *(undefined4 *)(iVar8 + 0x128) = uVar9;
    break;
  case 0x50f:
    DAT_00a43c78 = DAT_008cdee4;
    ExceptionList = &pvStack_c;
    FUN_00464370(1);
    break;
  case 0x512:
    ExceptionList = &pvStack_c;
    FUN_00463d50(auStack_80,8);
    uVar9 = FUN_006a0050(auStack_80);
    if ((((DAT_00a444a7 != '\0') || (*(char *)(in_ECX + 200) != '\0')) || (DAT_00a444a8 == '\0')) &&
       (FUN_00588be0(uVar9,0,1,0), DAT_00a4448b != '\0')) {
      FUN_0069dd50(uVar9,0xffffffff,0xffffffff,0xffffffff,0xffffffff,0xffffffff,0xffffffff,0);
    }
    DAT_00a4448b = '\x01';
    break;
  case 0x513:
    ExceptionList = &pvStack_c;
    FUN_00463d50(auStack_80,8);
    uVar9 = FUN_006a0050(auStack_80);
    FUN_00464080(1);
    if (((DAT_00a444a7 != '\0') || (*(char *)(in_ECX + 200) != '\0')) || (DAT_00a444a8 == '\0')) {
      FUN_00588e30(uVar9,DAT_00a43c78,0,1);
    }
    goto switchD_0048b5dd_caseD_4bc;
  }
code_r0x0048cc41:
  FUN_00408115();
  return;
switchD_0048b5dd_caseD_4bc:
  goto code_r0x0048cc41;
}

