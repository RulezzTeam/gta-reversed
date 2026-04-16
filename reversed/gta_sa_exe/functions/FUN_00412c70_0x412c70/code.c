/*
 * Decompiled function
 * Entry address: 0x412c70
 * Signature: undefined FUN_00412c70(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: float * | float
 * TYPE: uint | uint
 * TYPE: byte | byte
 */

uint FUN_00412c70(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  uint uVar7;
  uint uVar8;
  byte bVar9;
  byte bVar10;
  uint uVar11;
  
  uVar11 = (((((uint)(param_2[3] - *param_1) & 0xbfffffff | (uint)(*param_1 - *param_2) >> 1) >> 1 |
             (uint)(param_1[1] - param_2[1]) & 0x9fffffff) >> 1 |
            (uint)(param_2[4] - param_1[1]) & 0x8fffffff) >> 1 |
           (uint)(param_1[2] - param_2[2]) & 0x87ffffff) >> 1 |
           (uint)(param_2[5] - param_1[2]) & 0x83ffffff;
  uVar7 = (((((uint)(param_2[3] - param_1[4]) & 0xbfffffff | (uint)(param_1[4] - *param_2) >> 1) >>
             1 | (uint)(param_1[5] - param_2[1]) & 0x9fffffff) >> 1 |
           (uint)(param_2[4] - param_1[5]) & 0x8fffffff) >> 1 |
          (uint)(param_1[6] - param_2[2]) & 0x87ffffff) >> 1 |
          (uint)(param_2[5] - param_1[6]) & 0x83ffffff;
  uVar8 = uVar7 >> 0x1a;
  if ((uVar11 & uVar7) >> 0x1a == 0) {
    if (uVar8 * (uVar11 >> 0x1a) == 0) {
LAB_00413055:
      return CONCAT31((int3)(uVar8 >> 8),1);
    }
    uVar8 = (uVar7 | uVar11) >> 0x1a;
    fVar2 = param_1[4] - *param_1;
    bVar10 = (byte)((uVar7 | uVar11) >> 0x18);
    fVar3 = param_1[5] - param_1[1];
    fVar4 = param_1[6] - param_1[2];
    bVar9 = bVar10 >> 2;
    if ((uVar8 & 3) != 0) {
      if ((bVar10 >> 2 & 1) != 0) {
        fVar1 = -((*param_1 - *param_2) * (1.0 / fVar2));
        fVar6 = fVar3 * fVar1 + param_1[1];
        fVar5 = fVar4 * fVar1 + param_1[2];
        fVar1 = param_2[1];
        uVar8 = (uint)(ushort)((ushort)(fVar6 < fVar1) << 8 |
                               (ushort)(NAN(fVar6) || NAN(fVar1)) << 10 |
                              (ushort)(fVar6 == fVar1) << 0xe);
        if (fVar6 >= fVar1 && (fVar6 == fVar1) == 0) {
          fVar1 = param_2[4];
          uVar8 = (uint)(ushort)((ushort)(fVar6 < fVar1) << 8 |
                                 (ushort)(NAN(fVar6) || NAN(fVar1)) << 10 |
                                (ushort)(fVar6 == fVar1) << 0xe);
          if (fVar6 < fVar1) {
            fVar1 = param_2[2];
            uVar8 = (uint)(ushort)((ushort)(fVar5 < fVar1) << 8 |
                                   (ushort)(NAN(fVar5) || NAN(fVar1)) << 10 |
                                  (ushort)(fVar5 == fVar1) << 0xe);
            if (fVar5 >= fVar1 && (fVar5 == fVar1) == 0) {
              fVar1 = param_2[5];
              uVar8 = (uint)(ushort)((ushort)(fVar5 < fVar1) << 8 |
                                     (ushort)(NAN(fVar5) || NAN(fVar1)) << 10 |
                                    (ushort)(fVar5 == fVar1) << 0xe);
              if (fVar5 < fVar1) goto LAB_00413055;
            }
          }
        }
      }
      if ((bVar9 & 2) != 0) {
        fVar1 = (param_2[3] - *param_1) * (1.0 / fVar2);
        fVar6 = fVar3 * fVar1 + param_1[1];
        fVar5 = fVar4 * fVar1 + param_1[2];
        fVar1 = param_2[1];
        uVar8 = (uint)(ushort)((ushort)(fVar6 < fVar1) << 8 |
                               (ushort)(NAN(fVar6) || NAN(fVar1)) << 10 |
                              (ushort)(fVar6 == fVar1) << 0xe);
        if (fVar6 >= fVar1 && (fVar6 == fVar1) == 0) {
          fVar1 = param_2[4];
          uVar8 = (uint)(ushort)((ushort)(fVar6 < fVar1) << 8 |
                                 (ushort)(NAN(fVar6) || NAN(fVar1)) << 10 |
                                (ushort)(fVar6 == fVar1) << 0xe);
          if (fVar6 < fVar1) {
            fVar1 = param_2[2];
            uVar8 = (uint)(ushort)((ushort)(fVar5 < fVar1) << 8 |
                                   (ushort)(NAN(fVar5) || NAN(fVar1)) << 10 |
                                  (ushort)(fVar5 == fVar1) << 0xe);
            if (fVar5 >= fVar1 && (fVar5 == fVar1) == 0) {
              fVar1 = param_2[5];
              uVar8 = (uint)(ushort)((ushort)(fVar5 < fVar1) << 8 |
                                     (ushort)(NAN(fVar5) || NAN(fVar1)) << 10 |
                                    (ushort)(fVar5 == fVar1) << 0xe);
              if (fVar5 < fVar1) goto LAB_00413055;
            }
          }
        }
      }
    }
    bVar10 = bVar10 >> 2;
    if ((bVar9 & 0xc) != 0) {
      if ((bVar10 & 4) != 0) {
        fVar1 = -((param_1[1] - param_2[1]) * (1.0 / fVar3));
        fVar6 = fVar2 * fVar1 + *param_1;
        fVar5 = fVar4 * fVar1 + param_1[2];
        fVar1 = *param_2;
        uVar8 = (uint)(ushort)((ushort)(fVar6 < fVar1) << 8 |
                               (ushort)(NAN(fVar6) || NAN(fVar1)) << 10 |
                              (ushort)(fVar6 == fVar1) << 0xe);
        if (fVar6 >= fVar1 && (fVar6 == fVar1) == 0) {
          fVar1 = param_2[3];
          uVar8 = (uint)(ushort)((ushort)(fVar6 < fVar1) << 8 |
                                 (ushort)(NAN(fVar6) || NAN(fVar1)) << 10 |
                                (ushort)(fVar6 == fVar1) << 0xe);
          if (fVar6 < fVar1) {
            fVar1 = param_2[2];
            uVar8 = (uint)(ushort)((ushort)(fVar5 < fVar1) << 8 |
                                   (ushort)(NAN(fVar5) || NAN(fVar1)) << 10 |
                                  (ushort)(fVar5 == fVar1) << 0xe);
            if (fVar5 >= fVar1 && (fVar5 == fVar1) == 0) {
              fVar1 = param_2[5];
              uVar8 = (uint)(ushort)((ushort)(fVar5 < fVar1) << 8 |
                                     (ushort)(NAN(fVar5) || NAN(fVar1)) << 10 |
                                    (ushort)(fVar5 == fVar1) << 0xe);
              if (fVar5 < fVar1) goto LAB_00413055;
            }
          }
        }
      }
      if ((bVar10 & 8) != 0) {
        fVar1 = (param_2[4] - param_1[1]) * (1.0 / fVar3);
        fVar6 = fVar2 * fVar1 + *param_1;
        fVar5 = fVar4 * fVar1 + param_1[2];
        fVar1 = *param_2;
        uVar8 = (uint)(ushort)((ushort)(fVar6 < fVar1) << 8 |
                               (ushort)(NAN(fVar6) || NAN(fVar1)) << 10 |
                              (ushort)(fVar6 == fVar1) << 0xe);
        if (fVar6 >= fVar1 && (fVar6 == fVar1) == 0) {
          fVar1 = param_2[3];
          uVar8 = (uint)(ushort)((ushort)(fVar6 < fVar1) << 8 |
                                 (ushort)(NAN(fVar6) || NAN(fVar1)) << 10 |
                                (ushort)(fVar6 == fVar1) << 0xe);
          if (fVar6 < fVar1) {
            fVar1 = param_2[2];
            uVar8 = (uint)(ushort)((ushort)(fVar5 < fVar1) << 8 |
                                   (ushort)(NAN(fVar5) || NAN(fVar1)) << 10 |
                                  (ushort)(fVar5 == fVar1) << 0xe);
            if (fVar5 >= fVar1 && (fVar5 == fVar1) == 0) {
              fVar1 = param_2[5];
              uVar8 = (uint)(ushort)((ushort)(fVar5 < fVar1) << 8 |
                                     (ushort)(NAN(fVar5) || NAN(fVar1)) << 10 |
                                    (ushort)(fVar5 == fVar1) << 0xe);
              if (fVar5 < fVar1) goto LAB_00413055;
            }
          }
        }
      }
    }
    if ((bVar10 & 0x30) != 0) {
      if ((bVar10 & 0x10) != 0) {
        fVar1 = -((param_1[2] - param_2[2]) * (1.0 / fVar4));
        fVar6 = fVar2 * fVar1 + *param_1;
        fVar5 = fVar3 * fVar1 + param_1[1];
        fVar1 = *param_2;
        uVar8 = (uint)(ushort)((ushort)(fVar6 < fVar1) << 8 |
                               (ushort)(NAN(fVar6) || NAN(fVar1)) << 10 |
                              (ushort)(fVar6 == fVar1) << 0xe);
        if (fVar6 >= fVar1 && (fVar6 == fVar1) == 0) {
          fVar1 = param_2[3];
          uVar8 = (uint)(ushort)((ushort)(fVar6 < fVar1) << 8 |
                                 (ushort)(NAN(fVar6) || NAN(fVar1)) << 10 |
                                (ushort)(fVar6 == fVar1) << 0xe);
          if (fVar6 < fVar1) {
            fVar1 = param_2[1];
            uVar8 = (uint)(ushort)((ushort)(fVar5 < fVar1) << 8 |
                                   (ushort)(NAN(fVar5) || NAN(fVar1)) << 10 |
                                  (ushort)(fVar5 == fVar1) << 0xe);
            if (fVar5 >= fVar1 && (fVar5 == fVar1) == 0) {
              fVar1 = param_2[4];
              uVar8 = (uint)(ushort)((ushort)(fVar5 < fVar1) << 8 |
                                     (ushort)(NAN(fVar5) || NAN(fVar1)) << 10 |
                                    (ushort)(fVar5 == fVar1) << 0xe);
              if (fVar5 < fVar1) goto LAB_00413055;
            }
          }
        }
      }
      if ((bVar9 & 0x20) != 0) {
        fVar4 = (param_2[5] - param_1[2]) * (1.0 / fVar4);
        fVar1 = fVar2 * fVar4 + *param_1;
        fVar3 = fVar3 * fVar4 + param_1[1];
        fVar2 = *param_2;
        uVar8 = (uint)(ushort)((ushort)(fVar1 < fVar2) << 8 |
                               (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
                              (ushort)(fVar1 == fVar2) << 0xe);
        if (fVar1 >= fVar2 && (fVar1 == fVar2) == 0) {
          fVar2 = param_2[3];
          uVar8 = (uint)(ushort)((ushort)(fVar1 < fVar2) << 8 |
                                 (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
                                (ushort)(fVar1 == fVar2) << 0xe);
          if (fVar1 < fVar2) {
            fVar2 = param_2[1];
            uVar8 = (uint)(ushort)((ushort)(fVar3 < fVar2) << 8 |
                                   (ushort)(NAN(fVar3) || NAN(fVar2)) << 10 |
                                  (ushort)(fVar3 == fVar2) << 0xe);
            if (fVar3 >= fVar2 && (fVar3 == fVar2) == 0) {
              fVar2 = param_2[4];
              uVar8 = (uint)(ushort)((ushort)(fVar3 < fVar2) << 8 |
                                     (ushort)(NAN(fVar3) || NAN(fVar2)) << 10 |
                                    (ushort)(fVar3 == fVar2) << 0xe);
              if (fVar3 < fVar2) goto LAB_00413055;
            }
          }
        }
      }
    }
  }
  return uVar8 & 0xffffff00;
}

