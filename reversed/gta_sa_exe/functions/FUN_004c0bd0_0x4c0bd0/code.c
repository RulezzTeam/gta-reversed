/*
 * Decompiled function
 * Entry address: 0x4c0bd0
 * Signature: undefined FUN_004c0bd0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00403d60 @ 0x403d60 | (global)
 * CALLEE: thunk_FUN_00403aa0 @ 0x5f3650 | (global)
 * CALLEE: FUN_005f3660 @ 0x5f3660 | (global)
 * CALLEE: FUN_005f3730 @ 0x5f3730 | (global)
 * CALLEE: FUN_005df8f0 @ 0x5df8f0 | (global)
 * CALLEE: FUN_006181a0 @ 0x6181a0 | (global)
 * CALLEE: FUN_0060a040 @ 0x60a040 | (global)
 * CALLEE: FUN_00618970 @ 0x618970 | (global)
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_00690b80 @ 0x690b80 | (global)
 * CALLEE: FUN_0041bd90 @ 0x41bd90 | (global)
 * CALLEE: FUN_0053cbe0 @ 0x53cbe0 | (global)
 * CALLEE: FUN_0053cb50 @ 0x53cb50 | (global)
 * CALLEE: FUN_0043e0c0 @ 0x43e0c0 | (global)
 * CALLEE: thunk_FUN_01566240 @ 0x48e970 | (global)
 * CALLEE: FUN_006536b0 @ 0x6536b0 | (global)
 * CALLEE: FUN_006532d0 @ 0x6532d0 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_00407180 @ 0x407180 | (global)
 * CALLEE: FUN_0065b930 @ 0x65b930 | (global)
 * CALLEE: FUN_00632bd0 @ 0x632bd0 | (global)
 * CALLEE: FUN_00667e20 @ 0x667e20 | (global)
 * CALLEE: FUN_00632d10 @ 0x632d10 | (global)
 * CALLEE: FUN_00402239 @ 0x402239 | (global)
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 * TYPE: char | char
 * TYPE: float * | float
 * TYPE: float10 | float10
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 */

/* WARNING: Removing unreachable block (ram,0x004c1569) */

void FUN_004c0bd0(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  int iVar11;
  float fVar12;
  float fVar13;
  char cVar14;
  float *pfVar15;
  int iVar16;
  undefined4 *puVar17;
  int iVar18;
  int iVar19;
  undefined4 uVar20;
  int *in_ECX;
  float *pfVar21;
  int *piVar22;
  undefined4 *puVar23;
  float10 fVar24;
  float fStack_c4;
  float fStack_b8;
  float fStack_b4;
  float fStack_b0;
  float fStack_ac;
  float fStack_a8;
  float fStack_a4;
  float fStack_a0;
  float fStack_9c;
  float fStack_98;
  float fStack_94;
  float fStack_90;
  float fStack_8c;
  undefined1 auStack_88 [12];
  float fStack_7c;
  float fStack_78;
  float fStack_74;
  float fStack_70;
  float fStack_6c;
  float fStack_68;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  float fStack_58;
  float fStack_54;
  float fStack_50;
  undefined1 auStack_4c [16];
  undefined1 auStack_3c [48];
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0083b728;
  pvStack_c = ExceptionList;
  iVar16 = *(int *)(param_1 + 0x14);
  ExceptionList = &pvStack_c;
  if ((iVar16 == 0) ||
     (iVar18 = *in_ECX, ExceptionList = &pvStack_c, (*(uint *)(iVar18 + 0x46c) & 0x100) != 0))
  goto code_r0x004c1571;
  fVar10 = *(float *)(*(int *)((&DAT_00a9b0c8)[*(short *)(iVar16 + 0x22)] + 0x14) + 0xc);
  iVar19 = *(int *)(iVar18 + 0x14);
  if (iVar19 == 0) {
    pfVar21 = (float *)(iVar18 + 4);
  }
  else {
    pfVar21 = (float *)(iVar19 + 0x30);
  }
  if (*(int *)(iVar16 + 0x14) == 0) {
    pfVar15 = (float *)(iVar16 + 4);
  }
  else {
    pfVar15 = (float *)(*(int *)(iVar16 + 0x14) + 0x30);
  }
  fVar1 = pfVar15[2];
  fVar2 = pfVar21[2];
  fVar3 = pfVar15[1];
  fVar4 = pfVar21[1];
  fVar5 = *pfVar15;
  fVar6 = *pfVar21;
  fVar7 = *(float *)(iVar19 + 0x14);
  fVar8 = *(float *)(iVar19 + 0x18);
  fVar9 = *(float *)(iVar19 + 0x10);
  ExceptionList = &pvStack_c;
  FUN_00403d60(&fStack_7c,0xc,4,FUN_00404350);
  FUN_00403d60(auStack_3c,0xc,4,FUN_00404350);
  iVar18 = *(int *)(*in_ECX + 0x14);
  if (iVar18 == 0) {
    iVar18 = *in_ECX + 4;
  }
  else {
    iVar18 = iVar18 + 0x30;
  }
  thunk_FUN_00403aa0(*(undefined4 *)(iVar18 + 8),iVar16,&fStack_7c);
  iVar18 = *(int *)(*in_ECX + 0x14);
  if (iVar18 == 0) {
    iVar18 = *in_ECX + 4;
  }
  else {
    iVar18 = iVar18 + 0x30;
  }
  FUN_005f3660(*(undefined4 *)(iVar18 + 8),iVar16,auStack_3c,auStack_4c);
  FUN_005f3730(*in_ECX,iVar16,auStack_88);
  pfVar15 = *(float **)(iVar16 + 0x14);
  fStack_b0 = (fStack_58 + fStack_7c) * 0.5;
  fStack_ac = (fStack_54 + fStack_78) * 0.5;
  fStack_a8 = (fStack_50 + fStack_74) * 0.5;
  fStack_a4 = (fStack_64 + fStack_70) * 0.5;
  fStack_a0 = (fStack_60 + fStack_6c) * 0.5;
  fStack_9c = (fStack_5c + fStack_68) * 0.5;
  fVar12 = pfVar15[4] * *(float *)(iVar16 + 0x44) +
           pfVar15[5] * *(float *)(iVar16 + 0x48) + pfVar15[6] * *(float *)(iVar16 + 0x4c);
  pfVar21 = &fStack_b0;
  if (fVar12 <= 0.0) {
    pfVar21 = &fStack_a4;
  }
  fStack_94 = *pfVar21;
  fStack_90 = pfVar21[1];
  fStack_8c = pfVar21[2];
  iVar18 = *(int *)(*in_ECX + 0x14);
  if (iVar18 == 0) {
    pfVar21 = (float *)(*in_ECX + 4);
  }
  else {
    pfVar21 = (float *)(iVar18 + 0x30);
  }
  fVar13 = (*pfVar21 - fStack_94) * pfVar15[4] +
           (pfVar21[1] - fStack_90) * pfVar15[5] + (pfVar21[2] - fStack_8c) * pfVar15[6];
  fStack_98 = (*pfVar21 - fStack_94) * *pfVar15 +
              (pfVar21[1] - fStack_90) * pfVar15[1] + (pfVar21[2] - fStack_8c) * pfVar15[2];
  cVar14 = FUN_005df8f0();
  if (cVar14 != '\0') {
    fVar13 = ABS(fVar13);
    if ((((fVar13 < 3.0) && (ABS(fVar12 * 50.0) < fVar13)) &&
        (*(float *)(*(int *)(*in_ECX + 0x480) + 0x14) < 1.0)) &&
       (cVar14 = FUN_006181a0(*in_ECX), cVar14 == '\0')) {
      FUN_0060a040(0);
      FUN_00618970("CompVhclPotCollResp",*in_ECX,iVar16,0x5dc,0xffffffff,0,1,0x3e800000,500,3,0);
      iVar16 = *(int *)(*(char *)(*in_ECX + 0x718) * 0x1c + 0x5a0 + *in_ECX);
      if (((iVar16 == 0) || (iVar16 == 5)) ||
         ((iVar16 == 0x16 || ((iVar16 == 0x17 || (iVar16 == 0x1c)))))) {
        iVar16 = FUN_0061a5a0(0x10);
        uStack_4 = 0;
        if (iVar16 == 0) {
          in_ECX[0xc] = 0;
        }
        else {
          iVar16 = FUN_00690b80();
          in_ECX[0xc] = iVar16;
        }
      }
    }
    goto code_r0x004c1571;
  }
  if (ABS(fVar12 * 2.0 * 50.0) <= ABS(fVar13)) {
    if (((*(byte *)(iVar16 + 0x36) & 0xf8) != 0) || (*(char *)(*in_ECX + 0x484) != '\x01'))
    goto code_r0x004c1571;
    iVar18 = *(int *)(*in_ECX + 0x47c);
    piVar22 = *(int **)(iVar18 + 0x40);
    if (piVar22 == (int *)0x0) {
      piVar22 = *(int **)(iVar18 + 0x3c);
    }
    if ((*(int *)(iVar16 + 0x514) == 0) ||
       ((piVar22 != (int *)0x0 && (iVar18 = (**(code **)(*piVar22 + 4))(), iVar18 == 0xc))))
    goto code_r0x004c1571;
    iVar18 = FUN_00407180(0,1000);
    if ((0x18 < iVar18) || (*(int *)(*in_ECX + 0x598) == 6)) {
      if (iVar18 < 100) {
        iVar18 = FUN_0061a5a0(0x40);
        uStack_4 = 8;
        if (iVar18 == 0) {
          iVar18 = 0;
        }
        else {
          iVar18 = FUN_00632bd0();
        }
        in_ECX[9] = iVar18;
        iVar19 = *in_ECX;
        uStack_4 = 0xffffffff;
        iVar18 = *(int *)(iVar19 + 0x14) + 0x30;
        if (*(int *)(iVar19 + 0x14) == 0) {
          iVar18 = iVar19 + 4;
        }
        puVar23 = (undefined4 *)(*(int *)(iVar19 + 0x14) + 0x30);
        if (*(int *)(iVar19 + 0x14) == 0) {
          puVar23 = (undefined4 *)(iVar19 + 4);
        }
        iVar11 = *(int *)(iVar16 + 0x14);
        iVar19 = iVar11 + 0x30;
        if (iVar11 == 0) {
          iVar19 = iVar16 + 4;
          puVar17 = (undefined4 *)(iVar16 + 4);
        }
        else {
          puVar17 = (undefined4 *)(iVar11 + 0x30);
        }
        fVar24 = (float10)FUN_0053cbe0(*puVar17,*(undefined4 *)(iVar19 + 4),*puVar23,
                                       *(undefined4 *)(iVar18 + 4));
        fVar24 = (float10)FUN_0053cb50((float)fVar24);
        iVar16 = FUN_0061a5a0(0x18);
        uStack_4 = 9;
        if (iVar16 == 0) {
          uVar20 = 0;
        }
        else {
          uVar20 = FUN_00667e20((float)fVar24,0x3f000000,0x3e4ccccd);
        }
        uStack_4 = 0xffffffff;
        FUN_00632d10(uVar20);
        iVar16 = FUN_0061a5a0(0x10);
        uStack_4 = 10;
        if (iVar16 == 0) {
          uStack_4 = 0xffffffff;
          FUN_00632d10(0);
        }
        else {
          uVar20 = FUN_00690b80();
          uStack_4 = 0xffffffff;
          FUN_00632d10(uVar20);
        }
      }
      else if (iVar18 < 200) {
        iVar19 = *in_ECX;
        iVar18 = *(int *)(iVar19 + 0x14) + 0x30;
        if (*(int *)(iVar19 + 0x14) == 0) {
          iVar18 = iVar19 + 4;
        }
        puVar23 = (undefined4 *)(*(int *)(iVar19 + 0x14) + 0x30);
        if (*(int *)(iVar19 + 0x14) == 0) {
          puVar23 = (undefined4 *)(iVar19 + 4);
        }
        iVar11 = *(int *)(iVar16 + 0x14);
        iVar19 = iVar11 + 0x30;
        if (iVar11 == 0) {
          iVar19 = iVar16 + 4;
          puVar17 = (undefined4 *)(iVar16 + 4);
        }
        else {
          puVar17 = (undefined4 *)(iVar11 + 0x30);
        }
        fVar24 = (float10)FUN_0053cbe0(*puVar17,*(undefined4 *)(iVar19 + 4),*puVar23,
                                       *(undefined4 *)(iVar18 + 4));
        fVar24 = (float10)FUN_0053cb50((float)fVar24);
        iVar18 = FUN_0061a5a0(0x18);
        uStack_4 = 0xb;
        if (iVar18 == 0) {
          iVar18 = 0;
        }
        else {
          iVar18 = FUN_00667e20((float)fVar24,0x3f000000,0x3e4ccccd);
        }
        uStack_4 = 0xffffffff;
        in_ECX[9] = iVar18;
        FUN_00618970("CompVehiclePotCollResp",*in_ECX,iVar16,0x514,0xffffffff,0,1,0x3e800000,500,3,0
                    );
      }
      else if (iVar18 < 400) {
        FUN_00618970("CompVehiclePotCollResp",*in_ECX,iVar16,0x514,0xffffffff,0,1,0x3e800000,500,3,0
                    );
      }
      goto code_r0x004c1571;
    }
    iVar18 = FUN_00407180(0,500);
    iVar19 = FUN_0061a5a0(0x3c);
    uStack_4 = 7;
    if (iVar19 != 0) {
      iVar16 = FUN_0065b930(iVar16,0,DAT_00c18ce4,iVar18 + 0x2ee,1000,0x3f800000);
      in_ECX[9] = iVar16;
      goto code_r0x004c1571;
    }
  }
  else {
    fVar24 = (float10)FUN_0041bd90(0,0x3f800000);
    fStack_b4 = 0.05;
    fStack_b8 = 0.1;
    fStack_c4 = 0.2;
    if (ABS(fVar12) <= 0.3) {
      if (ABS(fVar12) <= 0.05) goto code_r0x004c1571;
      fVar12 = 0.7;
      fStack_b4 = 0.02;
      fStack_b8 = 0.05;
      fStack_c4 = 0.1;
    }
    else {
      fVar12 = 0.175;
    }
    if ((fVar5 - fVar6) * fVar9 + (fVar1 - fVar2) * fVar8 + (fVar3 - fVar4) * fVar7 <= 0.0) {
      if (((float10)fStack_b8 < fVar24) && (*(int *)(iVar16 + 0x514) == 0)) {
        in_ECX[9] = 0;
        goto code_r0x004c1571;
      }
      if ((float10)fStack_b4 < fVar24) {
        iVar18 = FUN_0061a5a0(0x1c);
        uStack_4 = 5;
        goto LAB_004c120e;
      }
      iVar18 = FUN_0061a5a0(0x24);
      uStack_4 = 6;
      if (iVar18 != 0) {
        iVar16 = FUN_006536b0(iVar16,0,auStack_88,1);
        in_ECX[9] = iVar16;
        goto code_r0x004c1571;
      }
    }
    else if (ABS(fStack_98) <= fVar10 - fVar12) {
      if ((float10)fStack_c4 <= fVar24) {
        iVar18 = FUN_0061a5a0(0x24);
        uStack_4 = 4;
        if (iVar18 != 0) {
          iVar16 = FUN_006536b0(iVar16,0,auStack_88,1);
          in_ECX[9] = iVar16;
          goto code_r0x004c1571;
        }
      }
      else {
        iVar19 = *in_ECX;
        iVar18 = *(int *)(iVar19 + 0x14) + 0x30;
        if (*(int *)(iVar19 + 0x14) == 0) {
          iVar18 = iVar19 + 4;
        }
        puVar23 = (undefined4 *)(*(int *)(iVar19 + 0x14) + 0x30);
        if (*(int *)(iVar19 + 0x14) == 0) {
          puVar23 = (undefined4 *)(iVar19 + 4);
        }
        iVar11 = *(int *)(iVar16 + 0x14);
        iVar19 = iVar11 + 0x30;
        if (iVar11 == 0) {
          iVar19 = iVar16 + 4;
          puVar17 = (undefined4 *)(iVar16 + 4);
        }
        else {
          puVar17 = (undefined4 *)(iVar11 + 0x30);
        }
        fVar24 = (float10)FUN_0053cbe0(*puVar17,*(undefined4 *)(iVar19 + 4),*puVar23,
                                       *(undefined4 *)(iVar18 + 4));
        fVar24 = (float10)FUN_0053cb50((float)fVar24);
        *(float *)(*in_ECX + 0x55c) = (float)fVar24;
        *(float *)(*in_ECX + 0x558) = (float)fVar24;
        FUN_0043e0c0((float)fVar24);
        iVar16 = FUN_0061a5a0(0x34);
        uStack_4 = 3;
        if (iVar16 != 0) {
          iVar16 = thunk_FUN_01566240(3000);
          in_ECX[9] = iVar16;
          goto code_r0x004c1571;
        }
      }
    }
    else if ((float10)fStack_c4 * (float10)0.5 <= fVar24) {
      iVar18 = FUN_0061a5a0(0x1c);
      uStack_4 = 2;
LAB_004c120e:
      if (iVar18 != 0) {
        iVar16 = FUN_006532d0(iVar16,auStack_88);
        in_ECX[9] = iVar16;
        goto code_r0x004c1571;
      }
    }
    else {
      iVar19 = *in_ECX;
      iVar18 = *(int *)(iVar19 + 0x14) + 0x30;
      if (*(int *)(iVar19 + 0x14) == 0) {
        iVar18 = iVar19 + 4;
      }
      puVar23 = (undefined4 *)(*(int *)(iVar19 + 0x14) + 0x30);
      if (*(int *)(iVar19 + 0x14) == 0) {
        puVar23 = (undefined4 *)(iVar19 + 4);
      }
      iVar11 = *(int *)(iVar16 + 0x14);
      iVar19 = iVar11 + 0x30;
      if (iVar11 == 0) {
        iVar19 = iVar16 + 4;
        puVar17 = (undefined4 *)(iVar16 + 4);
      }
      else {
        puVar17 = (undefined4 *)(iVar11 + 0x30);
      }
      fVar24 = (float10)FUN_0053cbe0(*puVar17,*(undefined4 *)(iVar19 + 4),*puVar23,
                                     *(undefined4 *)(iVar18 + 4));
      fVar24 = (float10)FUN_0053cb50((float)fVar24);
      *(float *)(*in_ECX + 0x55c) = (float)fVar24;
      iVar16 = FUN_0061a5a0(0x10);
      uStack_4 = 1;
      if (iVar16 != 0) {
        iVar16 = FUN_00690b80();
        in_ECX[9] = iVar16;
        goto code_r0x004c1571;
      }
    }
  }
  in_ECX[9] = 0;
code_r0x004c1571:
  FUN_00402239();
  return;
}

