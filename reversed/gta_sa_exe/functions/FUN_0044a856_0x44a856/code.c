/*
 * Decompiled function
 * Entry address: 0x44a856
 * Signature: undefined FUN_0044a856(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0056e0d0 @ 0x56e0d0 | (global)
 * CALLEE: FUN_0056e210 @ 0x56e210 | (global)
 * CALLEE: FUN_00681740 @ 0x681740 | (global)
 * CALLEE: FUN_00448be0 @ 0x448be0 | (global)
 * TYPE: undefined2 | undefined2
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: ushort | ushort
 * TYPE: float | float
 */

uint FUN_0044a856(void)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  float *pfVar6;
  int iVar7;
  undefined2 uVar9;
  uint uVar8;
  int in_ECX;
  int unaff_ESI;
  ushort uVar10;
  uint uStack00000004;
  
  if (in_ECX != 0) {
    uStack00000004 = 0;
    uStack00000004 = FUN_0056e0d0();
    if (*(int *)(uStack00000004 + 0x590) != 9) goto LAB_0044a97f;
  }
  uStack00000004 = 0xffffffff;
  FUN_0056e210();
  uStack00000004 = 0x2c0;
  uStack00000004 = FUN_00681740();
  if (uStack00000004 == 0) {
    iVar5 = FUN_0056e0d0();
    iVar4 = *(int *)(iVar5 + 0x14);
    pfVar6 = (float *)(iVar4 + 0x30);
    if (iVar4 == 0) {
      pfVar6 = (float *)(iVar5 + 4);
    }
    fVar1 = *pfVar6;
    fVar2 = *(float *)(unaff_ESI + 0x28);
    uStack00000004 =
         CONCAT22((short)((uint)pfVar6 >> 0x10),
                  (ushort)(fVar1 < fVar2) << 8 | (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
                  (ushort)(fVar1 == fVar2) << 0xe);
    if (fVar1 >= fVar2) {
      pfVar6 = (float *)(iVar4 + 0x30);
      if (iVar4 == 0) {
        pfVar6 = (float *)(iVar5 + 4);
      }
      fVar1 = *pfVar6;
      fVar2 = *(float *)(unaff_ESI + 0x2c);
      uStack00000004 =
           CONCAT22((short)((uint)pfVar6 >> 0x10),
                    (ushort)(fVar1 < fVar2) << 8 | (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
                    (ushort)(fVar1 == fVar2) << 0xe);
      if (fVar1 < fVar2 || (fVar1 == fVar2) != 0) {
        iVar7 = iVar4 + 0x30;
        if (iVar4 == 0) {
          iVar7 = iVar5 + 4;
        }
        fVar1 = *(float *)(iVar7 + 4);
        fVar2 = *(float *)(unaff_ESI + 0x30);
        uStack00000004 =
             CONCAT22((short)((uint)iVar7 >> 0x10),
                      (ushort)(fVar1 < fVar2) << 8 | (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
                      (ushort)(fVar1 == fVar2) << 0xe);
        if (fVar1 >= fVar2) {
          iVar7 = iVar4 + 0x30;
          if (iVar4 == 0) {
            iVar7 = iVar5 + 4;
          }
          fVar1 = *(float *)(iVar7 + 4);
          fVar2 = *(float *)(unaff_ESI + 0x34);
          uVar9 = (undefined2)((uint)iVar7 >> 0x10);
          uStack00000004 =
               CONCAT22(uVar9,(ushort)(fVar1 < fVar2) << 8 |
                              (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
                              (ushort)(fVar1 == fVar2) << 0xe);
          if (fVar1 < fVar2 || (fVar1 == fVar2) != 0) {
            fVar1 = *(float *)(iVar5 + 0x44);
            if (*(float *)(iVar5 + 0x44) < 0.0) {
              fVar1 = -fVar1;
            }
            uVar10 = (ushort)(fVar1 < 0.01) << 8 | (ushort)NAN(fVar1) << 10 |
                     (ushort)(fVar1 == 0.01) << 0xe;
            if (fVar1 < 0.01 || (fVar1 == 0.01) != 0) {
              fVar2 = *(float *)(iVar5 + 0x48);
              if (*(float *)(iVar5 + 0x48) < 0.0) {
                fVar2 = -fVar2;
              }
              uVar10 = (ushort)(fVar2 < 0.01) << 8 | (ushort)NAN(fVar2) << 10 |
                       (ushort)(fVar2 == 0.01) << 0xe;
              if (fVar2 < 0.01 || (fVar2 == 0.01) != 0) {
                fVar3 = *(float *)(iVar5 + 0x4c);
                if (*(float *)(iVar5 + 0x4c) < 0.0) {
                  fVar3 = -fVar3;
                }
                uVar10 = (ushort)(fVar3 < 0.01) << 8 | (ushort)NAN(fVar3) << 10 |
                         (ushort)(fVar3 == 0.01) << 0xe;
                if (fVar3 < 0.01 || (fVar3 == 0.01) != 0) {
                  fVar1 = fVar1 * fVar1 + fVar2 * fVar2 + fVar3 * fVar3;
                  uStack00000004 =
                       CONCAT22(uVar9,(ushort)(fVar1 < 0.0001) << 8 | (ushort)NAN(fVar1) << 10 |
                                      (ushort)(fVar1 == 0.0001) << 0xe);
                  if (fVar1 < 0.0001 || (fVar1 == 0.0001) != 0) {
                    uStack00000004 = 0;
                    uVar8 = FUN_00448be0();
                    return uVar8;
                  }
                  goto LAB_0044a97f;
                }
              }
            }
            uStack00000004 = CONCAT22(uVar9,uVar10);
          }
        }
      }
    }
  }
LAB_0044a97f:
  return uStack00000004 & 0xffffff00;
}

