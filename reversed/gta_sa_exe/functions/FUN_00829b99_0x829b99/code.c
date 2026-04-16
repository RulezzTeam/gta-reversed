/*
 * Decompiled function
 * Entry address: 0x829b99
 * Signature: undefined FUN_00829b99(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0082872c @ 0x82872c | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: double | double
 * TYPE: undefined1[16] | undefined1[16
 * TYPE: bool | bool
 * TYPE: ushort | ushort
 * TYPE: longlong | longlong
 * TYPE: ulonglong | ulonglong
 * TYPE: byte | byte
 * TYPE: undefined1[4] | undefined1[4
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 FUN_00829b99(double param_1,int param_2,uint param_3)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  undefined4 uVar9;
  ushort uVar10;
  bool bVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  ushort uVar20;
  ushort in_XMM1_Wh;
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  longlong lVar21;
  ulonglong in_XMM2_Qb;
  undefined1 auVar22 [16];
  longlong lVar25;
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 in_XMM3 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  ulonglong uVar28;
  double dVar29;
  double dVar30;
  double dVar31;
  double dVar32;
  double dVar33;
  double dVar34;
  double dVar35;
  double dVar36;
  undefined1 auStack_c [4];
  
  dVar12 = (double)((ulonglong)param_1 >> 0x2c);
  uVar10 = (ushort)((ulonglong)param_1 >> 0x30);
  uVar2 = (SUB82(dVar12,0) & 0xff) + 1 & 0x1fe;
  dVar35 = (double)((ulonglong)param_1 & 0xfffffffffffff | 0x3ff0000000000000) *
           *(double *)(&DAT_008884f0 + uVar2 * 4);
  dVar31 = *(double *)(&DAT_008884f0 + uVar2 * 4);
  dVar13 = *(double *)(&DAT_00888900 + uVar2 * 8);
  dVar33 = *(double *)(&UNK_00888908 + uVar2 * 8);
  uVar6 = 0x7fef - uVar10;
  uVar2 = SUB84(param_1,0);
  uVar8 = (uint)((ulonglong)param_1 >> 0x20);
  dVar32 = param_1;
  if ((uVar10 - 0x10 | uVar6) < 0x80000000) {
    uVar6 = 0;
    uVar7 = 0x3fe7f;
LAB_00829c16:
    uVar3 = ((ushort)((ulonglong)dVar35 >> 0x26) & 0xff) + 1 & 0x1fe;
    dVar29 = (double)((ulonglong)dVar32 & 0xfffffffffffff | DAT_0088bd90);
    dVar14 = (double)((ulonglong)dVar29 & 0xfffffffff8000000);
    auVar27._8_8_ = in_XMM3._8_8_ >> 0x1f;
    dVar29 = dVar29 - dVar14;
    uVar4 = ((ushort)((ulonglong)(dVar35 * *(double *)(&DAT_00889110 + uVar3 * 4)) >> 0x1f) & 0x1ff)
            + 1 & 0x3fe;
    dVar30 = dVar31 * *(double *)(&DAT_00889110 + uVar3 * 4) *
             *(double *)(&DAT_00889d30 + uVar4 * 4);
    dVar35 = dVar35 * *(double *)(&DAT_00889110 + uVar3 * 4) *
             *(double *)(&DAT_00889d30 + uVar4 * 4);
    dVar32 = dVar13 + *(double *)(&DAT_00889520 + uVar3 * 8) +
             (double)(int)((longlong)dVar12 - (ulonglong)uVar7 >> 8) +
             *(double *)(&DAT_0088a540 + uVar4 * 8);
    dVar34 = dVar33 + *(double *)(&DAT_00889528 + uVar3 * 8) +
             *(double *)(&DAT_0088a548 + uVar4 * 8);
    dVar13 = (double)((ulonglong)dVar30 & 0xfffffffff8000000);
    dVar30 = dVar30 - dVar13;
    dVar36 = dVar35 + -1.442694902420044;
    dVar33 = dVar32 + dVar36;
    dVar31 = (double)CONCAT44(param_3,param_2);
    uVar20 = (ushort)(param_3 >> 0x10);
    dVar32 = dVar32 - dVar33;
    auVar27._0_8_ = 0xfffffffff8000000;
    uVar3 = (uint)(ushort)((ulonglong)dVar33 >> 0x30);
    dVar13 = (((dVar35 - dVar13 * dVar14) - dVar14 * dVar30) - dVar13 * dVar29) - dVar29 * dVar30;
    dVar35 = dVar36 - dVar13;
    dVar12 = dVar33 - dVar13;
    uVar7 = uVar20 & 0x7ff0;
    if (uVar7 < 0x7ff0) {
      iVar5 = (uVar7 - 0x3ff0) + (uVar3 & 0x7ff0);
      if ((0x40a0U - iVar5 | iVar5 - 0x3c70U) < 0x80000000) {
LAB_00829d68:
        dVar14 = (double)((ulonglong)dVar31 & 0xfffffffff8000000);
        dVar29 = (double)((ulonglong)dVar12 & 0xfffffffff8000000);
        dVar13 = (dVar32 + dVar36) - (dVar13 - (dVar33 - dVar12));
        dVar33 = dVar14 * dVar29 * 128.0;
        uVar2 = (uint)ROUND(dVar33);
        dVar31 = dVar14 * (dVar12 - dVar29) + dVar29 * (dVar31 - dVar14) +
                 (dVar12 - dVar29) * (dVar31 - dVar14);
        if (0 < (int)(0x1ff7f - uVar2 | uVar2 + 0x1e1ff)) {
          iVar5 = (uVar2 & 0x7f) * 0x10;
          auVar15._0_8_ = (double)((ulonglong)((uVar6 + uVar2 & 0xffffff80) + 0x1ff80) << 0x2d);
          auVar15._8_4_ = 0;
          auVar15._12_4_ = (int)((ulonglong)auVar15._0_8_ >> 0x20);
          dVar32 = *(double *)(&DAT_0088b570 + iVar5) * auVar15._0_8_;
          dVar31 = (dVar33 - ((dVar33 + 6755399441055744.0) - 6755399441055744.0)) * 0.0078125 +
                   dVar31 + ((dVar35 * 0.16015105075297303 + dVar35 * dVar35 * -0.08325619496072671)
                             * dVar35 * dVar35 +
                             dVar35 * 9.597935033233511e-08 + dVar35 * dVar35 * -0.3465736568077919
                            + dVar34 + dVar13) * (double)CONCAT44(param_3,param_2);
          return (float10)(dVar31 * dVar31 * dVar32 *
                           (dVar31 * 0.0013333558146428443 + 0.009618129107628477) * dVar31 * dVar31
                           + *(double *)(&UNK_0088b578 + iVar5) * auVar15._8_8_ +
                           (dVar31 * 0.055504108664821576 + 0.2402265069591007) * dVar31 * dVar31 *
                           dVar32 + dVar31 * 0.6931471805599453 * dVar32 + dVar32);
        }
        if ((int)uVar2 < 1) {
          if ((int)uVar2 < -0x3fdff) {
LAB_0082a5fa:
            _auStack_c = (double)((ulonglong)uVar6 << 0x2d);
            uVar9 = 0x19;
            goto LAB_0082a3a1;
          }
          uVar6 = uVar6 + 0x80;
          uVar8 = (uVar2 & 0xffffff80) + 0x3fe80;
          uVar10 = 0;
        }
        else {
          if (0x3ffff < uVar2) goto LAB_0082a61d;
          uVar6 = uVar6 + 0x3ff00;
          uVar8 = uVar2 - 0x80 & 0xffffff80;
          uVar10 = 0x3ff0;
        }
        iVar5 = (uVar2 & 0x7f) * 0x10;
        uVar2 = ((int)-(uVar8 - 0x1ff80) >> 7) + 2;
        auVar19._0_8_ = (double)((ulonglong)uVar8 << 0x2d);
        auVar19._8_4_ = 0;
        auVar19._12_4_ = (int)((ulonglong)auVar19._0_8_ >> 0x20);
        dVar32 = *(double *)(&DAT_0088b570 + iVar5) * auVar19._0_8_;
        dVar31 = (dVar33 - ((dVar33 + 6755399441055744.0) - 6755399441055744.0)) * 0.0078125 +
                 dVar31 + ((dVar35 * 0.16015105075297303 + dVar35 * dVar35 * -0.08325619496072671) *
                           dVar35 * dVar35 +
                           dVar35 * 9.597935033233511e-08 + dVar35 * dVar35 * -0.3465736568077919 +
                          dVar34 + dVar13) * (double)CONCAT44(param_3,param_2);
        _auStack_c = (double)((ulonglong)uVar6 << 0x2d);
        uVar28 = (ulonglong)(uVar2 + (uVar2 & 0x20));
        dVar13 = (double)(-1L << uVar28 & (ulonglong)dVar32);
        dVar31 = dVar31 * dVar31 * dVar32 *
                 (dVar31 * 0.0013333558146428443 + 0.009618129107628477) * dVar31 * dVar31 +
                 *(double *)(&UNK_0088b578 + iVar5) * auVar19._8_8_ +
                 (dVar31 * 0.055504108664821576 + 0.2402265069591007) * dVar31 * dVar31 * dVar32 +
                 dVar31 * 0.6931471805599453 * dVar32;
        dVar33 = (double)((ulonglong)(dVar13 + dVar31) & -1L << uVar28);
        dVar31 = dVar31 + (dVar13 - dVar33) + (dVar32 - dVar13);
        if ((int)(uVar8 - 0x1ff80) < 1) {
          _auStack_c = dVar31 * _auStack_c + dVar33 * _auStack_c;
          _auStack_c = _auStack_c + (double)((ulonglong)uVar10 << 0x30) * _auStack_c;
          uVar9 = 0x18;
          if ((((ushort)((ulonglong)_auStack_c >> 0x30) & 0x7ff0) != 0x7ff0) &&
             (uVar9 = 0x19, ((ulonglong)_auStack_c & 0x7ff0000000000000) != 0)) {
            return (float10)_auStack_c;
          }
        }
        else {
          _auStack_c = (dVar31 + dVar33) * _auStack_c;
          _auStack_c = _auStack_c + (double)((ulonglong)uVar10 << 0x30) * _auStack_c;
          uVar9 = 0x18;
          if ((((ushort)((ulonglong)_auStack_c >> 0x30) & 0x7ff0) != 0x7ff0) &&
             (uVar9 = 0x19, ((ulonglong)_auStack_c & 0x7ff0000000000000) != 0)) {
            return (float10)_auStack_c;
          }
        }
      }
      else {
        dVar33 = dVar31 * dVar12;
        uVar2 = (ushort)((ulonglong)dVar33 >> 0x30) & 0x7ff0;
        uVar8 = uVar2 - 0x3c70;
        if ((0x40a0 - uVar2 | uVar8) < 0x80000000) goto LAB_00829d68;
        if (0x7fffffff < uVar8) {
          return (float10)(double)((ulonglong)(uVar6 | 0x1ff80) << 0x2d);
        }
        if (((uVar20 ^ (uVar10 & 0x7ff0) + 0xc010) & 0x8000) != 0) goto LAB_0082a5fa;
LAB_0082a61d:
        uVar9 = 0x18;
        if (uVar6 == 0) {
          _auStack_c = INFINITY;
        }
        else {
          _auStack_c = -INFINITY;
        }
      }
      goto LAB_0082a3a1;
    }
    _auStack_c = (double)CONCAT44(param_3,param_2);
    auVar22._8_8_ = in_XMM2_Qb;
    auVar22._0_8_ = _auStack_c;
    bVar11 = uVar2 != 0;
    uVar2 = uVar3;
    if (bVar11) goto LAB_0082a2ac;
    if (uVar8 == 0x3ff00000) goto LAB_0082a38a;
    uVar2 = uVar8;
    if (uVar8 != 0xbff00000) goto LAB_0082a2ac;
    auVar17._0_4_ = -(uint)((int)((ulonglong)_auStack_c & 0xfffffffffffff) == 0);
    auVar17._4_4_ = -(uint)((int)(((ulonglong)_auStack_c & 0xfffffffffffff) >> 0x20) == 0);
    auVar17._8_4_ = -(uint)((int)(auVar27._8_8_ & in_XMM2_Qb) == 0);
    auVar17._12_4_ = -(uint)((int)((auVar27._8_8_ & in_XMM2_Qb) >> 0x20) == 0);
    if ((ushort)((ushort)(SUB161(auVar17 >> 7,0) & 1) | (ushort)(SUB161(auVar17 >> 0xf,0) & 1) << 1
                 | (ushort)(SUB161(auVar17 >> 0x17,0) & 1) << 2 |
                 (ushort)(SUB161(auVar17 >> 0x1f,0) & 1) << 3 |
                 (ushort)(SUB161(auVar17 >> 0x27,0) & 1) << 4 |
                 (ushort)(SUB161(auVar17 >> 0x2f,0) & 1) << 5 |
                 (ushort)(SUB161(auVar17 >> 0x37,0) & 1) << 6 |
                 (ushort)(SUB161(auVar17 >> 0x3f,0) & 1) << 7 |
                 (ushort)(SUB161(auVar17 >> 0x47,0) & 1) << 8 |
                 (ushort)(SUB161(auVar17 >> 0x4f,0) & 1) << 9 |
                 (ushort)(SUB161(auVar17 >> 0x57,0) & 1) << 10 |
                 (ushort)(SUB161(auVar17 >> 0x5f,0) & 1) << 0xb |
                 (ushort)((byte)(auVar17._12_4_ >> 7) & 1) << 0xc |
                 (ushort)((byte)(auVar17._12_4_ >> 0xf) & 1) << 0xd |
                 (ushort)((byte)(auVar17._12_4_ >> 0x17) & 1) << 0xe |
                (ushort)(byte)(auVar17._12_4_ >> 0x1f) << 0xf) == 0xff) {
      return (float10)1;
    }
  }
  else {
    auVar22._4_4_ = param_3;
    auVar22._0_4_ = param_2;
    auVar27._8_8_ = in_XMM3._8_8_;
    auVar27._0_8_ = 0x7fffffffffffffff;
    auVar22._8_8_ = in_XMM2_Qb;
    uVar7 = param_3 & 0x7fffffff;
    if (uVar7 < 0x7ff00000) {
      if (param_2 == 0 && uVar7 == 0) {
        _auStack_c = 1.0;
        uVar9 = 0x1a;
        if (uVar2 != 0 || ((ulonglong)param_1 & 0x7fffffff00000000) != 0) {
          uVar9 = 0x1d;
          if (((uVar8 & 0x7fffffff) < 0x7ff00001) &&
             (((uVar8 & 0x7fffffff) < 0x7ff00000 || (uVar2 == 0)))) {
            return (float10)1.0;
          }
        }
        goto LAB_0082a3a1;
      }
      if ((int)uVar6 < 0) {
        auVar26._8_8_ = auVar27._8_8_ << 0x34;
        auVar26._0_8_ = 0xfff0000000000000;
        iVar5 = (uVar7 >> 0x14) - 0x3f3;
        auVar27 = (undefined1  [16])0x0;
        uVar20 = (in_XMM1_Wh & in_XMM3._14_2_) >> 4;
        lVar21 = SUB168(auVar22 | auVar26,0) <<
                 (ulonglong)
                 CONCAT22((ushort)(-1 < iVar5) * (short)((uint)iVar5 >> 0x10),
                          (ushort)(-1 < (short)iVar5) * (short)iVar5);
        lVar25 = SUB168(auVar22 | auVar26,8) << (ulonglong)(ushort)((-1 < (short)uVar20) * uVar20);
        auVar23._0_4_ = -(uint)((int)lVar21 == 0);
        auVar23._4_4_ = -(uint)((int)((ulonglong)lVar21 >> 0x20) == 0);
        auVar23._8_4_ = -(uint)((int)lVar25 == 0);
        auVar23._12_4_ = -(uint)((int)((ulonglong)lVar25 >> 0x20) == 0);
        bVar1 = SUB161(auVar23 >> 7,0) & 1 | (SUB161(auVar23 >> 0xf,0) & 1) << 1 |
                (SUB161(auVar23 >> 0x17,0) & 1) << 2 | (SUB161(auVar23 >> 0x1f,0) & 1) << 3 |
                (SUB161(auVar23 >> 0x27,0) & 1) << 4 | (SUB161(auVar23 >> 0x2f,0) & 1) << 5 |
                (SUB161(auVar23 >> 0x37,0) & 1) << 6 | SUB161(auVar23 >> 0x3f,0) << 7;
        uVar7 = 0x7fef - uVar6 & 0x7fff;
        if (0x7fef < uVar7) {
          auVar16._0_4_ = -(uint)((int)((ulonglong)param_1 & 0xfffffffffffff) == 0);
          auVar16._4_4_ = -(uint)((int)(((ulonglong)param_1 & 0xfffffffffffff) >> 0x20) == 0);
          auVar16._8_4_ = 0xffffffff;
          auVar16._12_4_ = 0xffffffff;
          if ((byte)(SUB161(auVar16 >> 7,0) & 1 | (SUB161(auVar16 >> 0xf,0) & 1) << 1 |
                     (SUB161(auVar16 >> 0x17,0) & 1) << 2 | (SUB161(auVar16 >> 0x1f,0) & 1) << 3 |
                     (SUB161(auVar16 >> 0x27,0) & 1) << 4 | (SUB161(auVar16 >> 0x2f,0) & 1) << 5 |
                     (SUB161(auVar16 >> 0x37,0) & 1) << 6 | SUB161(auVar16 >> 0x3f,0) << 7) == 0xff)
          {
            if (((ulonglong)param_1 & 0x8000000000000000) != 0) {
              if ((bVar1 != 0xff) ||
                 (lVar21 = CONCAT44(param_3,param_2) <<
                           (ulonglong)(((param_3 & 0x7fffffff) >> 0x14) - 0x3f4),
                 auVar24._0_4_ = -(uint)((int)lVar21 == 0),
                 auVar24._4_4_ = -(uint)((int)((ulonglong)lVar21 >> 0x20) == 0),
                 auVar24._8_4_ = 0xffffffff, auVar24._12_4_ = 0xffffffff,
                 (byte)(SUB161(auVar24 >> 7,0) & 1 | (SUB161(auVar24 >> 0xf,0) & 1) << 1 |
                        (SUB161(auVar24 >> 0x17,0) & 1) << 2 | (SUB161(auVar24 >> 0x1f,0) & 1) << 3
                        | (SUB161(auVar24 >> 0x27,0) & 1) << 4 |
                        (SUB161(auVar24 >> 0x2f,0) & 1) << 5 | (SUB161(auVar24 >> 0x37,0) & 1) << 6
                       | SUB161(auVar24 >> 0x3f,0) << 7) == 0xff)) {
                if ((param_3 & 0x80000000) != 0) {
                  return (float10)0;
                }
                goto LAB_0082a31e;
              }
              if ((param_3 & 0x80000000) == 0) {
                return (float10)-INFINITY;
              }
              goto LAB_0082a1b9;
            }
            if ((param_3 & 0x80000000) != 0) {
              return (float10)0;
            }
            goto LAB_0082a31e;
          }
          goto LAB_0082a1ff;
        }
        if (bVar1 == 0xff) {
          auVar27 = ZEXT816(0x8000000000000000);
          lVar21 = CONCAT44(param_3,param_2) <<
                   (ulonglong)(((param_3 & 0x7fffffff) >> 0x14) - 0x3f4);
          auVar22._0_4_ = -(uint)((int)lVar21 == 0);
          auVar22._4_4_ = -(uint)((int)((ulonglong)lVar21 >> 0x20) == auVar27._4_4_);
          auVar22._8_4_ = -(uint)(auVar23._8_4_ == 0);
          auVar22._12_4_ = -(uint)(auVar23._12_4_ == 0);
          uVar6 = (ushort)((ushort)(SUB161(auVar22 >> 7,0) & 1) |
                           (ushort)(SUB161(auVar22 >> 0xf,0) & 1) << 1 |
                           (ushort)(SUB161(auVar22 >> 0x17,0) & 1) << 2 |
                           (ushort)(SUB161(auVar22 >> 0x1f,0) & 1) << 3 |
                           (ushort)(SUB161(auVar22 >> 0x27,0) & 1) << 4 |
                           (ushort)(SUB161(auVar22 >> 0x2f,0) & 1) << 5 |
                           (ushort)(SUB161(auVar22 >> 0x37,0) & 1) << 6 |
                          (ushort)(SUB161(auVar22 >> 0x3f,0) & 1) << 7) + 0x3ff01 & 0x40000;
          if (0xf < uVar7) {
            uVar7 = 0xbfe7f;
            in_XMM3 = ZEXT816(0xfffffffffffff);
            in_XMM2_Qb = auVar22._8_8_;
            goto LAB_00829c16;
          }
          goto LAB_0082a034;
        }
        uVar28 = (ulonglong)param_1 >> 0x20;
        in_XMM2_Qb = auVar23._8_8_ >> 0x20;
        uVar6 = 0;
        uVar7 = 0;
        if (uVar2 != 0 || ((ulonglong)param_1 & 0x7fffffff00000000) != 0) {
          _auStack_c = -NAN;
          uVar9 = 0x1c;
          goto LAB_0082a3a1;
        }
LAB_0082a0ba:
        in_XMM3 = auVar27;
        dVar32 = dVar12;
        if ((uVar7 & 0x7fffffff) == 0) {
          if ((param_3 & 0x80000000) == 0) {
            if ((uVar7 & uVar6 << 0xd) == 0) {
              return (float10)0;
            }
LAB_0082a1b9:
            return (float10)-0.0;
          }
          _auStack_c = (double)((ulonglong)(uVar7 & uVar6 << 0xd | 0x7ff00000) << 0x20);
          uVar9 = 0x1b;
          goto LAB_0082a3a1;
        }
      }
      else {
        uVar6 = 0;
LAB_0082a034:
        dVar35 = 2.225073858507201e-308;
        in_XMM2_Qb = auVar22._8_8_;
        uVar28 = 0x3ff0000000000000;
        dVar12 = param_1 * 1.8446744073709552e+19;
        uVar7 = uVar8;
        in_XMM3 = auVar27;
        dVar32 = dVar12;
        if (uVar2 == 0) goto LAB_0082a0ba;
      }
      dVar12 = (double)((ulonglong)ABS(dVar32) >> 0x2c);
      uVar7 = (SUB82(dVar12,0) & 0xff) + 1 & 0x1fe;
      dVar35 = (double)((ulonglong)dVar35 & (ulonglong)dVar32 | uVar28) *
               *(double *)(&DAT_008884f0 + uVar7 * 4);
      dVar31 = *(double *)(&DAT_008884f0 + uVar7 * 4);
      dVar13 = *(double *)(&DAT_00888900 + uVar7 * 8);
      dVar33 = *(double *)(&UNK_00888908 + uVar7 * 8);
      uVar7 = 0x43e7f;
      goto LAB_00829c16;
    }
    uVar6 = uVar8;
    if ((0x7fefffff < (uVar8 & 0x7fffffff)) && ((0x7ff00000 < (uVar8 & 0x7fffffff) || (uVar2 != 0)))
       ) {
LAB_0082a1ff:
      _auStack_c = param_1 + param_1;
      uVar9 = 0x3ee;
      goto LAB_0082a3a1;
    }
LAB_0082a2ac:
    _auStack_c = auVar22._0_8_;
    uVar28 = auVar27._8_8_ & auVar22._8_8_;
    auVar18._0_4_ = -(uint)((int)((ulonglong)_auStack_c & 0xfffffffffffff) == 0);
    auVar18._4_4_ = -(uint)((int)(((ulonglong)_auStack_c & 0xfffffffffffff) >> 0x20) == 0);
    auVar18._8_4_ = -(uint)((int)uVar28 == 0);
    auVar18._12_4_ = -(uint)((int)(uVar28 >> 0x20) == 0);
    if ((byte)(SUB161(auVar18 >> 7,0) & 1 | (SUB161(auVar18 >> 0xf,0) & 1) << 1 |
               (SUB161(auVar18 >> 0x17,0) & 1) << 2 | (SUB161(auVar18 >> 0x1f,0) & 1) << 3 |
               (SUB161(auVar18 >> 0x27,0) & 1) << 4 | (SUB161(auVar18 >> 0x2f,0) & 1) << 5 |
               (SUB161(auVar18 >> 0x37,0) & 1) << 6 | SUB161(auVar18 >> 0x3f,0) << 7) == 0xff) {
      if (uVar2 != 0 || uVar6 != 0xbff00000) {
        if ((auVar22._6_2_ & 0x8000) == 0) {
          if ((uVar10 & 0x7ff0) < 0x3ff0) {
            return (float10)0;
          }
        }
        else if (0x3fef < (uVar10 & 0x7ff0)) {
          return (float10)0;
        }
LAB_0082a31e:
        return (float10)INFINITY;
      }
LAB_0082a38a:
      _auStack_c = (double)CONCAT44(param_3,param_2) + -NAN;
      uVar9 = 0x1c;
      goto LAB_0082a3a1;
    }
  }
  _auStack_c = _auStack_c + _auStack_c;
  uVar9 = 0x3ee;
LAB_0082a3a1:
  FUN_0082872c(&param_1,&param_2,auStack_c,uVar9);
  return (float10)_auStack_c;
}

