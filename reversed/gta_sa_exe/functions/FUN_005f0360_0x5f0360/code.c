/*
 * Decompiled function
 * Entry address: 0x5f0360
 * Signature: undefined FUN_005f0360(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_006819d0 @ 0x6819d0 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_005df8f0 @ 0x5df8f0 | (global)
 * CALLEE: FUN_00681740 @ 0x681740 | (global)
 * CALLEE: FUN_00406da0 @ 0x406da0 | (global)
 * CALLEE: _rand @ 0x821b1e | (global)
 * CALLEE: FUN_0056e0d0 @ 0x56e0d0 | (global)
 * CALLEE: FUN_004082c0 @ 0x4082c0 | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: FUN_0053fb70 @ 0x53fb70 | (global)
 * CALLEE: thunk_FUN_0053f925 @ 0x53f920 | (global)
 * CALLEE: FUN_005def60 @ 0x5def60 | (global)
 * CALLEE: FUN_00535300 @ 0x535300 | (global)
 * CALLEE: FUN_0040fdb0 @ 0x40fdb0 | (global)
 * CALLEE: FUN_0040fe90 @ 0x40fe90 | (global)
 * CALLEE: FUN_0040fe30 @ 0x40fe30 | (global)
 * CALLEE: FUN_0059c910 @ 0x59c910 | (global)
 * CALLEE: FUN_006aa200 @ 0x6aa200 | (global)
 * CALLEE: FUN_0040fe60 @ 0x40fe60 | (global)
 * CALLEE: FUN_00542a50 @ 0x542a50 | (global)
 * CALLEE: FUN_0056d290 @ 0x56d290 | (global)
 * CALLEE: FUN_0040fec0 @ 0x40fec0 | (global)
 * CALLEE: FUN_004f6420 @ 0x4f6420 | (global)
 * CALLEE: FUN_00532010 @ 0x532010 | (global)
 * CALLEE: FUN_004ad3f0 @ 0x4ad3f0 | (global)
 * CALLEE: FUN_004ad830 @ 0x4ad830 | (global)
 * CALLEE: FUN_004b35a0 @ 0x4b35a0 | (global)
 * CALLEE: FUN_004b5ac0 @ 0x4b5ac0 | (global)
 * CALLEE: FUN_004d4610 @ 0x4d4610 | (global)
 * CALLEE: FUN_004ab420 @ 0x4ab420 | (global)
 * CALLEE: FUN_005effe0 @ 0x5effe0 | (global)
 * CALLEE: FUN_00406d70 @ 0x406d70 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int * | int
 * TYPE: float * | float
 * TYPE: char | char
 * TYPE: byte | byte
 * TYPE: float10 | float10
 * TYPE: uint | uint
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005f0360(int param_1,float param_2,char param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  char cVar4;
  byte bVar5;
  int iVar6;
  int *piVar7;
  float *pfVar8;
  undefined4 uVar9;
  int iVar10;
  undefined4 *puVar11;
  int iVar12;
  uint uVar13;
  float *pfVar14;
  int in_ECX;
  float fVar15;
  float10 fVar16;
  float10 fVar17;
  undefined4 uVar18;
  char cStack_d1;
  uint uStack_d0;
  float fStack_cc;
  float fStack_c8;
  float fStack_c4;
  float fStack_c0;
  float fStack_bc;
  float fStack_b8;
  int iStack_b4;
  float fStack_b0;
  float fStack_ac;
  float fStack_a8;
  byte bStack_a1;
  float fStack_a0;
  float fStack_9c;
  float fStack_98;
  int iStack_94;
  float afStack_90 [3];
  float fStack_84;
  float fStack_80;
  float fStack_7c;
  float fStack_78;
  float fStack_74;
  undefined1 auStack_70 [12];
  undefined1 auStack_64 [37];
  byte bStack_3f;
  undefined4 uStack_3c;
  int iStack_38;
  float fStack_34;
  float fStack_30;
  undefined1 auStack_2c [32];
  void *pvStack_c;
  undefined1 *puStack_8;
  uint uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0083de00;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  iVar6 = FUN_006819d0();
  if (iVar6 != 0) {
    piVar7 = (int *)FUN_006819d0();
    iVar6 = (**(code **)(*piVar7 + 0x10))();
    if ((iVar6 == 0xcf) || (iVar6 == 0xd4)) {
      if ((*(int *)(in_ECX + 0x128) != 0) && ((*(byte *)(param_1 + 0x36) & 0xf8) != 0)) {
        ExceptionList = pvStack_c;
        return;
      }
      *(int *)(in_ECX + 0x128) = param_1;
      ExceptionList = pvStack_c;
      return;
    }
    if (iVar6 == 0xda) {
      ExceptionList = pvStack_c;
      return;
    }
  }
  iVar6 = *(int *)(in_ECX + 0x584);
  if ((iVar6 == 0) || ((*(byte *)(iVar6 + 0x36) & 7) != 2)) {
    if ((*(int *)(in_ECX + 0x58c) != 0) && (*(int *)(in_ECX + 0x58c) == param_1)) {
      if (*(int *)(param_1 + 0x590) == 5) {
        ExceptionList = pvStack_c;
        return;
      }
      if (*(int *)(param_1 + 0x594) == 4) {
        ExceptionList = pvStack_c;
        return;
      }
    }
  }
  else {
    if (*(int *)(iVar6 + 0x590) == 5) {
      ExceptionList = pvStack_c;
      return;
    }
    cVar4 = FUN_005df8f0();
    if (cVar4 != '\0') {
      ExceptionList = pvStack_c;
      return;
    }
  }
  iVar6 = FUN_00681740(0x3ec);
  if ((iVar6 != 0) && (*(int *)(iVar6 + 0x10) == param_1)) {
    fStack_a0 = *(float *)(param_1 + 0x44);
    fStack_9c = *(float *)(param_1 + 0x48);
    fStack_98 = *(float *)(param_1 + 0x4c);
    fVar16 = (float10)FUN_00406da0();
    if (fVar16 < (float10)0.0225) {
      ExceptionList = pvStack_c;
      return;
    }
  }
  pfVar14 = (float *)(*(int *)(param_1 + 0x14) + 0x30);
  if (*(int *)(param_1 + 0x14) == 0) {
    pfVar14 = (float *)(param_1 + 4);
  }
  if (*(int *)(in_ECX + 0x14) == 0) {
    pfVar8 = (float *)(in_ECX + 4);
  }
  else {
    pfVar8 = (float *)(*(int *)(in_ECX + 0x14) + 0x30);
  }
  fStack_84 = 2.67648e-43;
  fStack_c0 = pfVar8[2] - pfVar14[2];
  fStack_74 = 1.0;
  fStack_c4 = pfVar8[1] - pfVar14[1];
  fStack_c8 = *pfVar8 - *pfVar14;
  if ((param_2 <= 12.0) || (cVar4 = FUN_005df8f0(), cVar4 != '\0')) {
    if ((-0.8 <= *(float *)(in_ECX + 0xe8)) || (param_2 <= 3.0)) {
      if (param_2 <= 6.0) {
        ExceptionList = pvStack_c;
        return;
      }
      cVar4 = FUN_005df8f0();
      if ((cVar4 != '\0') && (param_2 <= 10.0)) {
        ExceptionList = pvStack_c;
        return;
      }
    }
    *(uint *)(in_ECX + 0x46c) = *(uint *)(in_ECX + 0x46c) & 0xfffffffe;
    fStack_7c = -*(float *)(param_1 + 0x48);
    pfVar14 = (float *)(param_1 + 0x44);
    fStack_80 = -*pfVar14;
    iVar6 = FUN_005def60(&fStack_80);
    uStack_d0 = 0x41f00000;
    cVar4 = FUN_005df8f0();
    if ((cVar4 != '\0') && (*(int *)(param_1 + 0x594) == 6)) {
      uStack_d0 = 0x43160000;
    }
    FUN_004ad3f0(param_1,uStack_d0,0x31,3,0);
    uStack_4 = 2;
    FUN_004ad830(param_1,DAT_00b7cb84,0x31,3,iVar6,0,*(uint *)(in_ECX + 0x46c) >> 8 & 0xffffff01);
    uStack_4 = CONCAT31(uStack_4._1_3_,3);
    iVar6 = iVar6 + 0x18;
    cVar4 = FUN_004b35a0(in_ECX);
    if (cVar4 != '\0') {
      FUN_004b5ac0(in_ECX,auStack_2c,1);
      uStack_3c = 0;
      fStack_34 = 8.0;
      fStack_30 = 1.0;
      iStack_38 = iVar6;
      if (param_3 != '\0') {
        iVar6 = FUN_004d4610(*(undefined4 *)(in_ECX + 0x18),0,iVar6,0x41000000);
        *(undefined4 *)(iVar6 + 0x24) = 0x3f800000;
        bStack_3f = bStack_3f | 4;
      }
      FUN_004ab420(auStack_64,0);
      cVar4 = FUN_005df8f0();
      if ((((cVar4 == '\0') || ((*(uint *)(in_ECX + 0x1c) & 0x1000) != 0)) ||
          (*(int *)(param_1 + 0x594) == 6)) || (*(float *)(in_ECX + 0xe8) < -0.8)) {
        *(int *)(in_ECX + 0x128) = param_1;
      }
      *(undefined1 *)(*(int *)(in_ECX + 0x47c) + 0x260) = 1;
    }
    *(uint *)(in_ECX + 0x470) = *(uint *)(in_ECX + 0x470) & 0xffffffef;
    if (*(int *)(param_1 + 0x594) == 6) {
      if ((*(uint *)(in_ECX + 0x1c) & 0x1000) == 0) {
        fStack_b0 = *pfVar14;
        fStack_ac = *(float *)(param_1 + 0x48);
        fStack_a8 = *(float *)(param_1 + 0x4c);
        FUN_0059c910();
        uVar9 = FUN_0040fec0(afStack_90,&fStack_b0,
                             fStack_b0 * *(float *)(in_ECX + 0x44) +
                             fStack_a8 * *(float *)(in_ECX + 0x4c) +
                             fStack_ac * *(float *)(in_ECX + 0x48));
        FUN_00406d70(uVar9);
        uVar9 = FUN_0040fec0(afStack_90,pfVar14,0x3e99999a);
        FUN_00411a00(uVar9);
      }
      else {
        fStack_b0 = 0.0;
        *(undefined4 *)(in_ECX + 0x44) = 0;
        fStack_ac = 0.0;
        fStack_a8 = 0.0;
        *(undefined4 *)(in_ECX + 0x48) = 0;
        *(undefined4 *)(in_ECX + 0x4c) = 0;
      }
    }
    else if ((*(uint *)(in_ECX + 0x1c) & 0x1000) == 0) {
      puVar11 = (undefined4 *)FUN_0040fec0(afStack_90,pfVar14,0x3f400000);
      *(undefined4 *)(in_ECX + 0x44) = *puVar11;
      *(undefined4 *)(in_ECX + 0x48) = puVar11[1];
      *(undefined4 *)(in_ECX + 0x4c) = puVar11[2];
    }
    *(undefined4 *)(in_ECX + 0x4c) = 0;
    cVar4 = FUN_0056d290();
    if (cVar4 != '\0') {
      FUN_004f6420(0x79,0);
    }
    FUN_005effe0(0x159,0,0x3f800000,0,0,0);
    uStack_4 = CONCAT31(uStack_4._1_3_,2);
    goto LAB_005f1132;
  }
  iVar6 = _rand();
  bStack_a1 = (byte)iVar6 & 3;
  iStack_94 = 0x31;
  iVar6 = FUN_0056e0d0(0xffffffff,0);
  if (param_1 == iVar6) {
    fStack_bc = 1.0 / *(float *)(param_1 + 0x8c);
    fVar16 = (float10)FUN_004082c0();
    if (fVar16 * (float10)fStack_bc * (float10)200000.0 + (float10)80.0 <= (float10)250.0) {
      FUN_004082c0();
    }
    bVar5 = FUN_00821b40();
    uStack_d0 = (uint)bVar5;
    uVar9 = (undefined4)(40000 / (ulonglong)(longlong)(int)(uint)bVar5);
    uVar18 = 0;
    FUN_0053fb70(0,uVar9,uStack_d0,0);
    thunk_FUN_0053f925(uVar9,uStack_d0,uVar18);
  }
  *(uint *)(in_ECX + 0x46c) = *(uint *)(in_ECX + 0x46c) & 0xfffffffe;
  fStack_7c = -*(float *)(param_1 + 0x48);
  pfVar14 = (float *)(param_1 + 0x44);
  fStack_80 = -*pfVar14;
  iStack_b4 = FUN_005def60(&fStack_80);
  iVar6 = FUN_00535300();
  pfVar8 = *(float **)(param_1 + 0x14);
  fVar15 = *(float *)(iVar6 + 0xc);
  fVar1 = fStack_c8 * *pfVar8 + fStack_c4 * pfVar8[1] + fStack_c0 * pfVar8[2];
  fStack_bc = fStack_c8 * pfVar8[8] + fStack_c4 * pfVar8[9] + fStack_c0 * pfVar8[10];
  if (*(int *)(param_1 + 0x594) == 6) {
    pfVar8 = &fStack_a0;
LAB_005f0b6a:
    cStack_d1 = '\x02';
LAB_005f0b6f:
    iStack_94 = 0x32;
    puVar11 = (undefined4 *)FUN_0040fec0(pfVar8,pfVar14,0x3f666666);
    *(undefined4 *)(in_ECX + 0x44) = *puVar11;
    *(undefined4 *)(in_ECX + 0x48) = puVar11[1];
    *(undefined4 *)(in_ECX + 0x4c) = puVar11[2];
    *(undefined4 *)(in_ECX + 0x4c) = 0;
    if ((iStack_b4 == 1) || (iStack_b4 == 3)) {
      iStack_b4 = 2;
    }
LAB_005f0baf:
    cVar4 = FUN_0056d290();
    if (cVar4 != '\0') {
      uVar9 = 0x77;
LAB_005f0bbc:
      FUN_004f6420(uVar9,0);
    }
  }
  else {
    fVar16 = (float10)FUN_0040fdb0(pfVar14,pfVar8 + 4);
    cStack_d1 = '\0';
    if (fVar16 < (float10)0.0) goto LAB_005f0baf;
    fVar2 = fVar1;
    if (fVar1 < 0.0) {
      fVar2 = -fVar1;
    }
    if (fVar15 * 0.99 < fVar2) {
      cStack_d1 = '\x04';
      if (fVar1 <= 0.0) {
        cStack_d1 = '\x03';
      }
      fVar15 = fStack_c0 * pfVar8[6];
      fVar2 = fStack_c4 * pfVar8[5];
      fVar1 = fStack_c8 * pfVar8[4];
      iVar6 = FUN_00535300();
      if (ABS(fVar1 + fVar2 + fVar15) < *(float *)(iVar6 + 0x10) * 0.85) {
        pfVar8 = &fStack_a0;
        goto LAB_005f0b6f;
      }
      goto LAB_005f0baf;
    }
    if (((bStack_a1 != 0) && ((fStack_bc <= 0.1 || (bStack_a1 < 2)))) ||
       ((*(byte *)(*(int *)(param_1 + 900) + 0xcc) & 8) != 0)) {
      pfVar8 = afStack_90;
      goto LAB_005f0b6a;
    }
    cStack_d1 = '\x01';
    iVar6 = FUN_00535300();
    fStack_bc = *(float *)(iVar6 + 0x10);
    iVar6 = FUN_00535300();
    fStack_cc = *(float *)(iVar6 + 4);
    iVar10 = FUN_00535300();
    iVar6 = *(int *)(param_1 + 0x14);
    fStack_b8 = *(float *)(iVar10 + 0x14);
    if (-0.2 <= *(float *)(iVar6 + 0x18)) {
      if (*(float *)(iVar6 + 0x18) <= 0.1) {
        if (iVar6 == 0) {
          uStack_d0 = param_1 + 4;
        }
        else {
          uStack_d0 = iVar6 + 0x30;
        }
        uVar9 = FUN_0040fe90(afStack_90,fStack_b8,iVar6 + 0x20);
        iVar6 = FUN_0040fe30(auStack_70,uStack_d0,uVar9);
        fStack_b8 = *(float *)(iVar6 + 8);
        iVar6 = FUN_00535300();
        fStack_cc = *(float *)(iVar6 + 0x10);
      }
      else {
        if (iVar6 == 0) {
          uStack_d0 = param_1 + 4;
        }
        else {
          uStack_d0 = iVar6 + 0x30;
        }
        uVar9 = FUN_0040fe90(afStack_90,fStack_bc,iVar6 + 0x10);
        uVar9 = FUN_0040fe90(auStack_70,fStack_b8,iVar6 + 0x20,uVar9);
        uVar9 = FUN_0040fe30(&fStack_a0,uStack_d0,uVar9);
        iVar6 = FUN_0040fe30(&fStack_b0,uVar9);
        fStack_b8 = *(float *)(iVar6 + 8);
        iVar10 = *(int *)(in_ECX + 0x14);
        fStack_cc = fStack_bc;
        iVar6 = iVar10 + 0x30;
        if (iVar10 == 0) {
          iVar6 = in_ECX + 4;
        }
        if (0.0 < fStack_b8 - *(float *)(iVar6 + 8)) {
          iVar6 = iVar10 + 0x30;
          if (iVar10 == 0) {
            iVar6 = in_ECX + 4;
          }
          *(float *)(iVar10 + 0x38) =
               (fStack_b8 - *(float *)(iVar6 + 8)) * 0.5 + *(float *)(iVar10 + 0x38);
          if (*(int *)(in_ECX + 0x14) == 0) {
            iVar6 = in_ECX + 4;
          }
          else {
            iVar6 = *(int *)(in_ECX + 0x14) + 0x30;
          }
          fStack_b8 = (fStack_b8 - *(float *)(iVar6 + 8)) * 0.25 + fStack_b8;
        }
      }
    }
    else {
      if (iVar6 == 0) {
        uStack_d0 = param_1 + 4;
      }
      else {
        uStack_d0 = iVar6 + 0x30;
      }
      uVar9 = FUN_0040fe90(&fStack_a0,fStack_cc,iVar6 + 0x10);
      uVar9 = FUN_0040fe90(&fStack_b0,fStack_b8,iVar6 + 0x20,uVar9);
      uVar9 = FUN_0040fe30(auStack_70,uStack_d0,uVar9);
      iVar6 = FUN_0040fe30(afStack_90,uVar9);
      fStack_cc = fStack_bc - fStack_cc;
      fStack_b8 = *(float *)(iVar6 + 8);
    }
    fVar16 = (float10)FUN_004082c0();
    if (*(int *)(in_ECX + 0x14) == 0) {
      iVar6 = in_ECX + 4;
    }
    else {
      iVar6 = *(int *)(in_ECX + 0x14) + 0x30;
    }
    fVar17 = (float10)fStack_b8;
    fVar15 = *(float *)(iVar6 + 8);
    uVar13 = _rand();
    fStack_c8 = *pfVar14;
    fStack_c4 = *(float *)(param_1 + 0x48);
    fStack_c0 = *(float *)(param_1 + 0x4c);
    fVar15 = ((float)(uVar13 & 0xff) * 0.002 + 1.5) *
             (float)((fVar17 - (float10)fVar15) / ((float10)fStack_cc / fVar16));
    FUN_0059c910();
    pfVar14 = (float *)FUN_0040fe90(afStack_90,fVar15 * 0.2,&fStack_c8);
    fStack_c8 = *pfVar14;
    fStack_c4 = pfVar14[1];
    fStack_c0 = pfVar14[2] + fVar15;
    pfVar14 = (float *)(in_ECX + 0x44);
    *pfVar14 = fStack_c8;
    *(float *)(in_ECX + 0x48) = fStack_c4;
    *(float *)(in_ECX + 0x4c) = fStack_c0;
    iVar6 = iStack_b4 + 2;
    if (3 < iStack_b4 + 2) {
      iVar6 = iStack_b4 + -2;
    }
    iStack_b4 = iVar6;
    if ((*(int *)(param_1 + 0x590) == 0) && (iVar6 = FUN_006aa200(), iVar6 != 0)) {
      uVar13 = _rand();
      if ((uVar13 & 1) == 0) {
        uVar9 = FUN_0040fe90(afStack_90,0x3f000000,*(int *)(param_1 + 0x14) + 0x20);
        uVar9 = FUN_0040fe90(auStack_70,0x3dcccccd,*(undefined4 *)(param_1 + 0x14),uVar9);
        uVar9 = FUN_0040fe60(&fStack_a0,pfVar14,uVar9);
        puVar11 = (undefined4 *)FUN_0040fe30(&fStack_b0,uVar9);
        *(undefined4 *)(iVar6 + 0x44) = *puVar11;
        *(undefined4 *)(iVar6 + 0x48) = puVar11[1];
        *(undefined4 *)(iVar6 + 0x4c) = puVar11[2];
      }
      else {
        uVar9 = FUN_0040fe90(afStack_90,0x3f000000,*(int *)(param_1 + 0x14) + 0x20);
        uVar9 = FUN_0040fe90(auStack_70,0x3dcccccd,*(undefined4 *)(param_1 + 0x14),uVar9);
        uVar9 = FUN_0040fe30(&fStack_a0,pfVar14,uVar9);
        puVar11 = (undefined4 *)FUN_0040fe30(&fStack_b0,uVar9);
        *(undefined4 *)(iVar6 + 0x44) = *puVar11;
        *(undefined4 *)(iVar6 + 0x48) = puVar11[1];
        *(undefined4 *)(iVar6 + 0x4c) = puVar11[2];
      }
      iVar6 = *(int *)(param_1 + 0x14);
      puVar11 = (undefined4 *)FUN_0040fe90(afStack_90,0x41200000,iVar6 + 0x20);
      FUN_00542a50(*puVar11,puVar11[1],puVar11[2],*(undefined4 *)(iVar6 + 0x10),
                   *(undefined4 *)(iVar6 + 0x14),*(undefined4 *)(iVar6 + 0x18));
    }
    iVar6 = *(int *)(param_1 + 0x14) + 0x30;
    if (*(int *)(param_1 + 0x14) == 0) {
      iVar6 = param_1 + 4;
    }
    if (*(int *)(in_ECX + 0x14) == 0) {
      iVar10 = in_ECX + 4;
    }
    else {
      iVar10 = *(int *)(in_ECX + 0x14) + 0x30;
    }
    pfVar14 = (float *)FUN_0040fe60(afStack_90,iVar10,iVar6);
    fStack_c8 = *pfVar14;
    fStack_c4 = pfVar14[1];
    fStack_c0 = pfVar14[2];
    cVar4 = FUN_0056d290();
    if (cVar4 != '\0') {
      uVar9 = 0x7a;
      goto LAB_005f0bbc;
    }
  }
  if (*(int *)(param_1 + 0x460) != 0) {
    if (*(int *)(in_ECX + 0x598) == 6) {
      uVar9 = 0xb;
    }
    else {
      uVar9 = 10;
    }
    FUN_00532010(uVar9);
  }
  iVar10 = iStack_94;
  FUN_004ad3f0(param_1,0x447a0000,iStack_94,3,0);
  iVar6 = iStack_b4;
  uStack_4 = 0;
  FUN_004ad830(param_1,DAT_00b7cb84,iVar10,3,iStack_b4,0,*(uint *)(in_ECX + 0x46c) >> 8 & 0xffffff01
              );
  uStack_4 = CONCAT31(uStack_4._1_3_,1);
  iVar12 = _rand();
  bVar5 = (byte)iVar12 & 3;
  fVar15 = fStack_84;
  switch(iVar6) {
  case 0:
    if (cStack_d1 == '\x03') {
      if (bVar5 < 2) {
LAB_005f0c7d:
        fVar15 = (float)0x18;
      }
      else {
        fVar15 = (float)0x19;
      }
    }
    else {
      if ((cStack_d1 != '\x04') || (bVar5 < 2)) goto LAB_005f0c7d;
      fVar15 = (float)0x1b;
    }
    break;
  case 1:
switchD_005f0c52_caseD_1:
    fVar15 = (float)0x16;
    break;
  case 2:
    if (cStack_d1 == '\x03') {
      if (1 < bVar5) goto switchD_005f0c52_caseD_1;
    }
    else if ((cStack_d1 == '\x04') && (1 < bVar5)) goto switchD_005f0c52_caseD_3;
    fVar15 = (float)0x1a;
    break;
  case 3:
switchD_005f0c52_caseD_3:
    fVar15 = (float)0x17;
  }
  cVar4 = FUN_004b35a0(in_ECX);
  if (cVar4 == '\0') {
    *(uint *)(in_ECX + 0x470) = *(uint *)(in_ECX + 0x470) & 0xffffffef;
  }
  else {
    if (iVar10 == 0x31) {
      fVar16 = (float10)FUN_004082c0();
      fStack_bc = (float)(fVar16 * (float10)8.0 + (float10)4.0);
    }
    else {
      fVar16 = (float10)FUN_004082c0();
      fStack_bc = (float)(fVar16 * (float10)12.0 + (float10)4.0);
      fVar16 = (float10)FUN_004082c0();
      fStack_74 = (float)(fVar16 * (float10)16.0 + (float10)1.0);
    }
    FUN_004b5ac0(in_ECX,auStack_2c,1);
    uStack_3c = 0;
    fStack_34 = fStack_bc;
    fStack_30 = fStack_74;
    iStack_38 = (int)fVar15;
    if (param_3 != '\0') {
      iVar6 = FUN_004d4610(*(undefined4 *)(in_ECX + 0x18),0,fVar15,fStack_bc);
      *(float *)(iVar6 + 0x24) = fStack_74;
      bStack_3f = bStack_3f | 4;
    }
    FUN_004ab420(auStack_64,0);
    if (*(int *)(in_ECX + 0x128) == 0) {
      *(int *)(in_ECX + 0x128) = param_1;
    }
    if (cStack_d1 == '\x01') {
      uVar13 = *(uint *)(in_ECX + 0x470) | 0x10;
    }
    else {
      uVar13 = *(uint *)(in_ECX + 0x470) & 0xffffffef;
    }
    *(uint *)(in_ECX + 0x470) = uVar13;
    *(undefined1 *)(*(int *)(in_ECX + 0x47c) + 0x260) = 1;
  }
  FUN_005effe0(0x156,0,0x3f800000,0,0,0);
  uStack_4 = uStack_4 & 0xffffff00;
LAB_005f1132:
  FUN_004ad960();
  uStack_4 = 0xffffffff;
  FUN_004ad420();
  iVar6 = *(int *)(param_1 + 0x14);
  pfVar14 = (float *)FUN_0040fe90(afStack_90,
                                  fStack_c8 * *(float *)(iVar6 + 0x20) +
                                  fStack_c0 * *(float *)(iVar6 + 0x28) +
                                  fStack_c4 * *(float *)(iVar6 + 0x24),(float *)(iVar6 + 0x20));
  fStack_c8 = fStack_c8 - *pfVar14;
  fStack_c4 = fStack_c4 - pfVar14[1];
  fStack_c0 = fStack_c0 - pfVar14[2];
  fStack_b0 = fStack_c8;
  fStack_ac = fStack_c4;
  fStack_a8 = fStack_c0;
  FUN_0059c910();
  fVar15 = fStack_ac * *(float *)(param_1 + 0x48);
  fVar2 = fStack_a8 * *(float *)(param_1 + 0x4c);
  fVar1 = fStack_b0 * *(float *)(param_1 + 0x44);
  if ((*(byte *)(in_ECX + 0x470) & 0x10) == 0) {
    fStack_a8 = fStack_a8 - 0.2;
  }
  fVar3 = _DAT_008d22a8;
  if (*(int *)(param_1 + 0x590) == 9) {
    fVar3 = _DAT_008d22ac;
  }
  fStack_80 = fStack_c8 * _DAT_008d22a4;
  fStack_7c = fStack_c4 * _DAT_008d22a4;
  fStack_78 = fStack_c0 * _DAT_008d22a4;
  fVar16 = (float10)FUN_00404330(0x3f800000,*(float *)(param_1 + 0x8c) / DAT_008d22a0);
  fStack_84 = (float)fVar16;
  fVar16 = (float10)FUN_00404330(*(undefined4 *)(param_1 + 0x8c),DAT_008d22a0);
  fVar16 = fVar16 * (float10)fStack_84 * (float10)((fVar1 + fVar2 + fVar15) * fVar3);
  fStack_a0 = (float)((float10)fStack_b0 * fVar16);
  fStack_9c = (float)((float10)fStack_ac * fVar16);
  fStack_98 = (float)(fVar16 * (float10)fStack_a8);
  FUN_00542b50(fStack_a0,fStack_9c,fStack_98,fStack_80,fStack_7c,fStack_78,1);
  ExceptionList = pvStack_c;
  return;
}

