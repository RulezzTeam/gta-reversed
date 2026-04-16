/*
 * Decompiled function
 * Entry address: 0x61e200
 * Signature: undefined FUN_0061e200(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00600f70 @ 0x600f70 | (global)
 * CALLEE: FUN_005e4280 @ 0x5e4280 | (global)
 * CALLEE: FUN_005e0170 @ 0x5e0170 | (global)
 * CALLEE: FUN_006819d0 @ 0x6819d0 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int * | int
 * TYPE: float * | float
 * TYPE: uint | uint
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_0061e200(int param_1,int param_2)

{
  float fVar1;
  int iVar2;
  int iVar3;
  float *pfVar4;
  float fVar5;
  uint uVar6;
  int iVar7;
  int *piVar8;
  float *pfVar9;
  float *pfVar10;
  uint uVar11;
  int iVar12;
  undefined1 auStack_c [8];
  float fStack_4;
  
  iVar2 = *(int *)(param_1 + 0x47c);
  uVar11 = 0;
  iVar12 = 0;
  if ((param_2 != 0) && ((*(byte *)(param_2 + 0x36) & 7) == 3)) {
    uVar11 = 0xf;
    iVar12 = param_2;
  }
  uVar6 = FUN_00600f70();
  if (((uVar6 == 0) || (*(char *)(uVar6 + 0x10) != '\x05')) && (uVar11 < 0x10)) {
    do {
      if (iVar12 == 0) {
        iVar12 = *(int *)(iVar2 + 0x130 + uVar11 * 4);
        uVar6 = 0;
        if (iVar12 != 0) goto LAB_0061e266;
      }
      else {
LAB_0061e266:
        FUN_005e4280(auStack_c,5,0);
        uVar6 = FUN_005e0170();
        if ((char)uVar6 != '\0') {
          iVar3 = *(int *)(param_1 + 0x14);
          iVar7 = iVar3 + 0x30;
          if (iVar3 == 0) {
            iVar7 = param_1 + 4;
          }
          fVar1 = *(float *)(iVar7 + 8);
          uVar6 = CONCAT22((short)((uint)iVar7 >> 0x10),
                           (ushort)(fStack_4 < fVar1) << 8 |
                           (ushort)(NAN(fStack_4) || NAN(fVar1)) << 10 |
                           (ushort)(fStack_4 == fVar1) << 0xe);
          if (fStack_4 >= fVar1 && (fStack_4 == fVar1) == 0) {
            iVar7 = iVar3 + 0x30;
            if (iVar3 == 0) {
              iVar7 = param_1 + 4;
            }
            fVar1 = *(float *)(iVar7 + 8) + 1.5;
            uVar6 = CONCAT22((short)((uint)iVar7 >> 0x10),
                             (ushort)(fVar1 < fStack_4) << 8 |
                             (ushort)(NAN(fVar1) || NAN(fStack_4)) << 10 |
                             (ushort)(fVar1 == fStack_4) << 0xe);
            if (fVar1 >= fStack_4 && (fVar1 == fStack_4) == 0) {
              if ((*(uint *)(iVar12 + 0x474) & 0x100000) != 0) {
                piVar8 = (int *)FUN_006819d0();
                uVar6 = (**(code **)(*piVar8 + 0x10))();
                if (uVar6 != 0xcd) goto LAB_0061e3c8;
              }
              pfVar4 = *(float **)(param_1 + 0x14);
              pfVar10 = pfVar4 + 0xc;
              if (pfVar4 == (float *)0x0) {
                pfVar10 = (float *)(param_1 + 4);
              }
              iVar7 = *(int *)(iVar12 + 0x14);
              pfVar9 = (float *)(iVar7 + 0x30);
              if (iVar7 == 0) {
                pfVar9 = (float *)(iVar12 + 4);
              }
              fVar1 = (*pfVar9 - *pfVar10) * pfVar4[4] +
                      (pfVar9[1] - pfVar10[1]) * pfVar4[5] + (pfVar9[2] - pfVar10[2]) * pfVar4[6];
              uVar6 = CONCAT22((short)((uint)pfVar9 >> 0x10),
                               (ushort)(fVar1 < 0.0) << 8 | (ushort)NAN(fVar1) << 10 |
                               (ushort)(fVar1 == 0.0) << 0xe);
              if (fVar1 >= 0.0 && (fVar1 == 0.0) == 0) {
                pfVar10 = pfVar4 + 0xc;
                if (pfVar4 == (float *)0x0) {
                  pfVar10 = (float *)(param_1 + 4);
                }
                pfVar9 = (float *)(iVar7 + 0x30);
                if (iVar7 == 0) {
                  pfVar9 = (float *)(iVar12 + 4);
                }
                fVar5 = SQRT((*pfVar9 - *pfVar10) * (*pfVar9 - *pfVar10) +
                             (pfVar9[1] - pfVar10[1]) * (pfVar9[1] - pfVar10[1]));
                uVar6 = CONCAT22((short)((uint)pfVar9 >> 0x10),
                                 (ushort)(fVar5 < _DAT_008d2e68) << 8 |
                                 (ushort)(NAN(fVar5) || NAN(_DAT_008d2e68)) << 10 |
                                 (ushort)(fVar5 == _DAT_008d2e68) << 0xe);
                if (fVar5 < _DAT_008d2e68) {
                  pfVar10 = pfVar4 + 0xc;
                  if (pfVar4 == (float *)0x0) {
                    pfVar10 = (float *)(param_1 + 4);
                  }
                  pfVar9 = (float *)(iVar7 + 0x30);
                  if (iVar7 == 0) {
                    pfVar9 = (float *)(iVar12 + 4);
                  }
                  fVar1 = ABS((*pfVar9 - *pfVar10) * *pfVar4 +
                              (pfVar9[1] - pfVar10[1]) * pfVar4[1] +
                              (pfVar9[2] - pfVar10[2]) * pfVar4[2]) / fVar1;
                  uVar6 = CONCAT22((short)((uint)pfVar9 >> 0x10),
                                   (ushort)(fVar1 < _DAT_008d2e6c) << 8 |
                                   (ushort)(NAN(fVar1) || NAN(_DAT_008d2e6c)) << 10 |
                                   (ushort)(fVar1 == _DAT_008d2e6c) << 0xe);
                  if (fVar1 < _DAT_008d2e6c) {
                    return CONCAT31((int3)(uVar6 >> 8),1);
                  }
                }
              }
            }
          }
        }
      }
LAB_0061e3c8:
      iVar12 = 0;
      uVar11 = uVar11 + 1;
    } while ((int)uVar11 < 0x10);
  }
  return uVar6 & 0xffffff00;
}

