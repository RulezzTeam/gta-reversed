/*
 * Decompiled function
 * Entry address: 0x416ba0
 * Signature: undefined FUN_00416ba0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00411590 @ 0x411590 | (global)
 * CALLEE: FUN_0059c730 @ 0x59c730 | (global)
 * CALLEE: FUN_0040fe60 @ 0x40fe60 | (global)
 * CALLEE: FUN_004082c0 @ 0x4082c0 | (global)
 * CALLEE: FUN_0040fec0 @ 0x40fec0 | (global)
 * CALLEE: FUN_0040fe30 @ 0x40fe30 | (global)
 * CALLEE: FUN_0059c910 @ 0x59c910 | (global)
 * TYPE: float * | float
 * TYPE: ushort * | ushort
 * TYPE: int | int
 * TYPE: short * | short
 * TYPE: bool | bool
 * TYPE: undefined4 | undefined4
 * TYPE: char | char
 * TYPE: float10 | float10
 */

uint FUN_00416ba0(float *param_1,int param_2,ushort *param_3,short *param_4,float *param_5,
                 float *param_6)

{
  float fVar1;
  bool bVar2;
  bool bVar3;
  float fVar4;
  float fVar5;
  undefined4 uVar6;
  float *pfVar7;
  char cVar8;
  ushort uVar9;
  float10 fVar10;
  float fStack_138;
  float fStack_12c;
  float fStack_128;
  float fStack_124;
  float fStack_120;
  float fStack_11c;
  float fStack_118;
  float fStack_114;
  float fStack_110;
  float fStack_10c;
  float fStack_108;
  float fStack_104;
  float fStack_100;
  float fStack_fc;
  float fStack_f8;
  float fStack_f4;
  float fStack_f0;
  float fStack_ec;
  float fStack_e8;
  float fStack_e4;
  float fStack_e0;
  float fStack_dc;
  float fStack_d8;
  float fStack_d4;
  float fStack_d0;
  float fStack_cc;
  float fStack_c8;
  float fStack_c4;
  float fStack_c0;
  float fStack_bc;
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
  undefined1 auStack_90 [12];
  undefined1 auStack_84 [12];
  undefined1 auStack_78 [12];
  undefined1 auStack_6c [12];
  undefined1 auStack_60 [12];
  undefined1 auStack_54 [12];
  float afStack_48 [3];
  undefined1 auStack_3c [12];
  undefined1 auStack_30 [12];
  undefined1 auStack_24 [12];
  undefined1 auStack_18 [12];
  float afStack_c [3];
  
  fStack_d0 = (float)(int)*param_4 * 0.00024414063;
  fStack_cc = (float)(int)param_4[1] * 0.00024414063;
  fStack_c8 = (float)(int)param_4[2] * 0.00024414063;
  fStack_f0 = (fStack_d0 * *param_1 + fStack_cc * param_1[1] + fStack_c8 * param_1[2]) -
              (float)(int)param_4[3] * 0.0078125;
  fStack_98 = ABS(fStack_f0);
  fVar1 = param_1[3];
  if (fStack_98 >= fVar1 && (fStack_98 == fVar1) == 0) {
    return (uint)(ushort)((ushort)(fStack_98 < fVar1) << 8 |
                          (ushort)(NAN(fStack_98) || NAN(fVar1)) << 10 |
                         (ushort)(fStack_98 == fVar1) << 0xe);
  }
  fStack_e4 = fStack_f0 * fStack_f0;
  fVar1 = *param_6;
  if (fStack_e4 >= fVar1 && (fStack_e4 == fVar1) == 0) {
    return (uint)(ushort)((ushort)(fStack_e4 < fVar1) << 8 |
                          (ushort)(NAN(fStack_e4) || NAN(fVar1)) << 10 |
                         (ushort)(fStack_e4 == fVar1) << 0xe);
  }
  FUN_00411590(&fStack_10c,param_2 + (uint)*param_3 * 6);
  FUN_00411590(&fStack_100,param_2 + (uint)param_3[1] * 6);
  FUN_00411590(&fStack_120,param_2 + (uint)param_3[2] * 6);
  fStack_94 = fStack_100 - fStack_10c;
  fStack_a0 = fStack_fc - fStack_108;
  fStack_9c = fStack_f8 - fStack_104;
  fStack_138 = SQRT(fStack_a0 * fStack_a0 + fStack_9c * fStack_9c + fStack_94 * fStack_94);
  fStack_d8 = 1.0 / fStack_138;
  fStack_e0 = fStack_94 * fStack_d8;
  fStack_dc = fStack_a0 * fStack_d8;
  fStack_d8 = fStack_9c * fStack_d8;
  FUN_0059c730(&fStack_ac,&fStack_e0,&fStack_d0);
  fVar5 = fStack_e4;
  fStack_b0 = fStack_120 - fStack_10c;
  fStack_b8 = fStack_11c - fStack_108;
  fStack_c0 = fStack_118 - fStack_104;
  fVar1 = fStack_b8 * fStack_dc + fStack_c0 * fStack_d8 + fStack_b0 * fStack_e0;
  fStack_110 = fStack_a8 * fStack_b8 + fStack_a4 * fStack_c0 + fStack_b0 * fStack_ac;
  fStack_114 = (param_1[1] - fStack_108) * fStack_dc +
               (param_1[2] - fStack_104) * fStack_d8 + (*param_1 - fStack_10c) * fStack_e0;
  fStack_e8 = (param_1[1] - fStack_108) * fStack_a8 +
              (param_1[2] - fStack_104) * fStack_a4 + (*param_1 - fStack_10c) * fStack_ac;
  fStack_ec = fStack_e8 * fStack_138 - fStack_114 * 0.0;
  bVar2 = 0.0 <= fStack_ec;
  fStack_c4 = fStack_114 * fStack_110;
  fStack_b4 = fStack_e8 * fVar1;
  bVar3 = 0.0 <= fStack_c4 - fStack_b4;
  cVar8 = bVar2;
  if (bVar3) {
    cVar8 = bVar2 + '\x01';
  }
  fStack_bc = fVar1 - fStack_138;
  fStack_f4 = fStack_114 - fStack_138;
  if (0.0 <= fStack_bc * fStack_e8 - fStack_f4 * fStack_110) {
    cVar8 = cVar8 + '\x01';
  }
  fStack_d4 = fStack_e8;
  if (cVar8 == '\x01') {
    if (bVar2) {
      FUN_0040fe60(auStack_3c,param_1,&fStack_120);
      fVar10 = (float10)FUN_004082c0();
      fStack_12c = fStack_120;
      fStack_128 = fStack_11c;
      fStack_124 = fStack_118;
    }
    else if (bVar3) {
      FUN_0040fe60(auStack_24,param_1,&fStack_100);
      fVar10 = (float10)FUN_004082c0();
      fStack_12c = fStack_100;
      fStack_128 = fStack_fc;
      fStack_124 = fStack_f8;
    }
    else {
      pfVar7 = afStack_c;
LAB_00417364:
      FUN_0040fe60(pfVar7,param_1,&fStack_10c);
      fVar10 = (float10)FUN_004082c0();
      fStack_12c = fStack_10c;
      fStack_128 = fStack_108;
      fStack_124 = fStack_104;
    }
  }
  else {
    if (cVar8 != '\x02') {
      if (cVar8 == '\x03') {
        fStack_138 = fStack_98;
        fStack_f8 = fStack_c8 * fStack_f0;
        fStack_12c = *param_1 - fStack_d0 * fStack_f0;
        fStack_128 = param_1[1] - fStack_cc * fStack_f0;
        fStack_124 = param_1[2] - fStack_f8;
      }
      goto LAB_00417396;
    }
    if (bVar2) {
      if (bVar3) {
        fVar1 = fStack_bc * fStack_bc + fStack_110 * fStack_110;
        fVar4 = (fStack_e8 * fStack_110 + fStack_f4 * fStack_bc) / fVar1;
        fStack_114 = fStack_110;
        if (fVar4 < 0.0 == (fVar4 == 0.0)) {
          if (fVar4 < 1.0) {
            fVar1 = (fStack_e8 * fStack_bc - fStack_f4 * fStack_110) / SQRT(fVar1);
            fVar1 = fVar1 * fVar1;
            fStack_10c = fStack_120 - fStack_100;
            fStack_108 = fStack_11c - fStack_fc;
            fStack_104 = fStack_118 - fStack_f8;
            fStack_110 = fVar4;
            uVar6 = FUN_0040fec0(auStack_54,&fStack_10c,fVar4);
            pfVar7 = &fStack_10c;
            goto LAB_00417186;
          }
          fStack_110 = fVar4;
          FUN_0040fe60(auStack_6c,param_1,&fStack_120);
          fVar10 = (float10)FUN_004082c0();
          fStack_12c = fStack_120;
          fStack_128 = fStack_11c;
          fStack_124 = fStack_118;
        }
        else {
          fStack_110 = fVar4;
          FUN_0040fe60(auStack_84,param_1,&fStack_100);
          fVar10 = (float10)FUN_004082c0();
          fStack_12c = fStack_100;
          fStack_128 = fStack_fc;
          fStack_124 = fStack_f8;
        }
      }
      else {
        fStack_ec = fVar1 * fVar1 + fStack_110 * fStack_110;
        fVar4 = (fStack_114 * fVar1 + fStack_e8 * fStack_110) / fStack_ec;
        if (fVar4 < 0.0 == (fVar4 == 0.0)) {
          if (fVar4 < 1.0) {
            fVar1 = (fStack_b4 - fStack_c4) / SQRT(fStack_ec);
            fVar1 = fVar1 * fVar1;
            fStack_120 = fStack_b0;
            fStack_11c = fStack_b8;
            fStack_118 = fStack_c0;
            uVar6 = FUN_0040fec0(auStack_90,&fStack_120,fVar4);
            pfVar7 = afStack_48;
LAB_00417186:
            fStack_138 = SQRT(fVar1 + fVar5);
            pfVar7 = (float *)FUN_0040fe30(pfVar7,&fStack_100,uVar6);
            fStack_12c = *pfVar7;
            fStack_128 = pfVar7[1];
            fStack_124 = pfVar7[2];
            goto LAB_00417396;
          }
          FUN_0040fe60(auStack_60,param_1,&fStack_120);
          fVar10 = (float10)FUN_004082c0();
          fStack_12c = fStack_120;
          fStack_128 = fStack_11c;
          fStack_124 = fStack_118;
        }
        else {
          FUN_0040fe60(auStack_18,param_1,&fStack_10c);
          fVar10 = (float10)FUN_004082c0();
          fStack_12c = fStack_10c;
          fStack_128 = fStack_108;
          fStack_124 = fStack_104;
        }
      }
    }
    else {
      fStack_f4 = fStack_138 * fStack_138;
      fVar1 = (fStack_e8 * 0.0 + fStack_114 * fStack_138) / fStack_f4;
      if (fVar1 < 0.0 != (fVar1 == 0.0)) {
        pfVar7 = &fStack_100;
        goto LAB_00417364;
      }
      if (fVar1 < 1.0) {
        fStack_120 = fStack_94;
        fStack_11c = fStack_a0;
        fStack_118 = fStack_9c;
        fStack_138 = SQRT((fStack_ec / SQRT(fStack_f4)) * (fStack_ec / SQRT(fStack_f4)) + fStack_e4)
        ;
        uVar6 = FUN_0040fec0(auStack_30,&fStack_120,fVar1);
        pfVar7 = (float *)FUN_0040fe30(auStack_78,&fStack_10c,uVar6);
        fStack_12c = *pfVar7;
        fStack_128 = pfVar7[1];
        fStack_124 = pfVar7[2];
        goto LAB_00417396;
      }
      FUN_0040fe60(&fStack_12c,param_1,&fStack_100);
      fVar10 = (float10)FUN_004082c0();
      fStack_12c = fStack_100;
      fStack_128 = fStack_fc;
      fStack_124 = fStack_f8;
    }
  }
  fStack_138 = (float)fVar10;
LAB_00417396:
  fVar5 = fStack_138 * fStack_138;
  fVar1 = param_1[3];
  uVar9 = (ushort)(fStack_138 < fVar1) << 8 | (ushort)(NAN(fStack_138) || NAN(fVar1)) << 10 |
          (ushort)(fStack_138 == fVar1) << 0xe;
  if (fStack_138 < fVar1) {
    fVar1 = *param_6;
    uVar9 = (ushort)(fVar5 < fVar1) << 8 | (ushort)(NAN(fVar5) || NAN(fVar1)) << 10 |
            (ushort)(fVar5 == fVar1) << 0xe;
    if (fVar5 < fVar1) {
      fStack_120 = *param_1 - fStack_12c;
      fStack_11c = param_1[1] - fStack_128;
      fStack_118 = param_1[2] - fStack_124;
      FUN_0059c910();
      *param_5 = fStack_12c;
      param_5[1] = fStack_128;
      param_5[2] = fStack_124;
      param_5[4] = fStack_120;
      param_5[5] = fStack_11c;
      param_5[6] = fStack_118;
      *(undefined2 *)(param_5 + 8) = *(undefined2 *)(param_1 + 4);
      *(undefined1 *)((int)param_5 + 0x22) = *(undefined1 *)((int)param_1 + 0x12);
      *(char *)((int)param_5 + 0x23) = (char)param_3[3];
      *(undefined1 *)(param_5 + 9) = 0;
      param_5[10] = param_1[3] - fStack_138;
      *param_6 = fVar5;
      return CONCAT31((int3)((uint)fVar5 >> 8),1);
    }
  }
  return (uint)uVar9;
}

