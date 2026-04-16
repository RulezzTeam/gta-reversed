/*
 * Decompiled function
 * Entry address: 0x61d6f0
 * Signature: undefined FUN_0061d6f0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0056d270 @ 0x56d270 | (global)
 * CALLEE: FUN_005e4280 @ 0x5e4280 | (global)
 * CALLEE: FUN_005e0170 @ 0x5e0170 | (global)
 * CALLEE: FUN_006819d0 @ 0x6819d0 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_00411990 @ 0x411990 | (global)
 * CALLEE: FUN_0040fe60 @ 0x40fe60 | (global)
 * CALLEE: FUN_0040fdb0 @ 0x40fdb0 | (global)
 * CALLEE: FUN_005df8f0 @ 0x5df8f0 | (global)
 * CALLEE: ? @ (const, 0x66, 4) | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: undefined2 | undefined2
 * TYPE: float * | float
 * TYPE: float10 | float10
 * TYPE: char | char
 * TYPE: uint | uint
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_0061d6f0(int param_1)

{
  float fVar1;
  float fVar2;
  float *pfVar3;
  float fVar4;
  int iVar5;
  char cVar6;
  uint uVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  undefined4 uVar11;
  undefined2 extraout_var;
  int iVar12;
  int in_ECX;
  float *pfVar13;
  int iVar14;
  float *pfVar15;
  float10 fVar16;
  float10 fVar17;
  float fStack_2c;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  undefined4 uStack_c;
  undefined4 uStack_8;
  float fStack_4;
  
  iVar5 = param_1;
  uVar7 = FUN_0056d270();
  if ((char)uVar7 == '\0') {
    return uVar7;
  }
  uVar7 = (*(char *)(in_ECX + 0x24) + -4) * 0x88;
  iVar8 = *(int *)(in_ECX + 0x18);
  fVar4 = _DAT_00c177ec + *(float *)(&DAT_00c1710c + uVar7) + 0.2;
  uStack_c = 0;
  uStack_8 = 0;
  fStack_4 = 0.0;
  fStack_2c = _DAT_00c177ec + *(float *)(&DAT_00c1710c + uVar7) + 0.4;
  if (iVar8 != 0) {
    if ((*(byte *)(iVar8 + 0x36) & 7) == 3) {
      FUN_005e4280(&uStack_c,3,0);
      cVar6 = FUN_005e0170();
      if (cVar6 != '\0') {
        if (*(int *)(param_1 + 0x14) == 0) {
          iVar8 = param_1 + 4;
        }
        else {
          iVar8 = *(int *)(param_1 + 0x14) + 0x30;
        }
        fVar1 = *(float *)(iVar8 + 8) - 0.2;
        uVar7 = CONCAT22((short)((uint)iVar8 >> 0x10),
                         (ushort)(fVar1 < fStack_4) << 8 |
                         (ushort)(NAN(fVar1) || NAN(fStack_4)) << 10 |
                         (ushort)(fVar1 == fStack_4) << 0xe);
        if (fVar1 < fStack_4 || (fVar1 == fStack_4) != 0) {
          iVar8 = *(int *)(in_ECX + 0x18);
          if ((*(uint *)(iVar8 + 0x46c) & 0x4000000) == 0) goto LAB_0061d8c3;
          fStack_2c = fStack_2c - 0.4;
        }
      }
      piVar9 = (int *)FUN_006819d0();
      if (((piVar9 != (int *)0x0) && (iVar8 = (**(code **)(*piVar9 + 0x10))(), iVar8 == 0xcf)) &&
         (iVar8 = piVar9[5], iVar8 != 0)) {
        fVar1 = *(float *)(iVar8 + 0x20);
        fVar2 = *(float *)(*(int *)(iVar8 + 0x14) + 0x10);
        uVar7 = CONCAT22((short)((uint)*(int *)(iVar8 + 0x14) >> 0x10),
                         (ushort)(fVar2 < fVar1) << 8 | (ushort)(NAN(fVar2) || NAN(fVar1)) << 10 |
                         (ushort)(fVar2 == fVar1) << 0xe);
        if (fVar2 >= fVar1 && (fVar2 == fVar1) == 0) goto LAB_0061dac6;
      }
      iVar10 = FUN_00411990();
      pfVar15 = (float *)(*(int *)(param_1 + 0x14) + 0x30);
      if (*(int *)(param_1 + 0x14) == 0) {
        pfVar15 = (float *)(param_1 + 4);
      }
      iVar8 = *(int *)(in_ECX + 0x18);
      if (*(int *)(iVar8 + 0x14) == 0) {
        pfVar13 = (float *)(iVar8 + 4);
      }
      else {
        pfVar13 = (float *)(*(int *)(iVar8 + 0x14) + 0x30);
      }
      fVar1 = ABS((*pfVar13 - *pfVar15) * *(float *)(iVar10 + 0x10) +
                  (pfVar13[1] - pfVar15[1]) * *(float *)(iVar10 + 0x14) +
                  (pfVar13[2] - pfVar15[2]) * *(float *)(iVar10 + 0x18));
      uVar7 = CONCAT22((short)((uint)iVar10 >> 0x10),
                       (ushort)(fVar1 < fStack_2c) << 8 |
                       (ushort)(NAN(fVar1) || NAN(fStack_2c)) << 10 |
                       (ushort)(fVar1 == fStack_2c) << 0xe);
      if (fVar1 < fStack_2c) {
        uVar11 = FUN_00411990();
        iVar10 = *(int *)(param_1 + 0x14) + 0x30;
        if (*(int *)(param_1 + 0x14) == 0) {
          iVar10 = param_1 + 4;
        }
        iVar8 = *(int *)(in_ECX + 0x18);
        if (*(int *)(iVar8 + 0x14) == 0) {
          iVar14 = iVar8 + 4;
        }
        else {
          iVar14 = *(int *)(iVar8 + 0x14) + 0x30;
        }
        uVar11 = FUN_0040fe60(&fStack_18,iVar14,iVar10,uVar11);
        fVar16 = (float10)FUN_0040fdb0(uVar11);
        fVar16 = ABS(fVar16);
        fVar17 = (float10)fVar4;
        uVar7 = CONCAT22(extraout_var,
                         (ushort)(fVar16 < fVar17) << 8 | (ushort)(NAN(fVar16) || NAN(fVar17)) << 10
                         | (ushort)(fVar16 == fVar17) << 0xe);
        if (fVar16 < fVar17) goto LAB_0061d8b0;
      }
    }
    else if (iVar8 == *(int *)(param_1 + 0x568)) goto LAB_0061d8b0;
LAB_0061d8c3:
    if (iVar8 != 0) goto LAB_0061dac6;
  }
  uVar7 = FUN_005df8f0();
  if ((char)uVar7 != '\0') {
    iVar8 = *(int *)(param_1 + 0x47c);
    param_1 = 0;
    fStack_1c = 0.0;
    fStack_20 = 3.1415927;
    iVar10 = 0;
    do {
      iVar14 = *(int *)(iVar8 + 0x130 + iVar10 * 4);
      if (iVar14 != 0) {
        FUN_005e4280(&uStack_c,3,0);
        if (*(int *)(iVar14 + 0x530) != 0x37) {
          if (*(int *)(iVar5 + 0x14) == 0) {
            iVar12 = iVar5 + 4;
          }
          else {
            iVar12 = *(int *)(iVar5 + 0x14) + 0x30;
          }
          if (*(float *)(iVar12 + 8) - 0.2 <= fStack_4) goto LAB_0061da7b;
        }
        pfVar15 = (float *)(*(int *)(iVar5 + 0x14) + 0x30);
        if (*(int *)(iVar5 + 0x14) == 0) {
          pfVar15 = (float *)(iVar5 + 4);
        }
        pfVar3 = *(float **)(iVar14 + 0x14);
        pfVar13 = pfVar3 + 0xc;
        if (pfVar3 == (float *)0x0) {
          pfVar13 = (float *)(iVar14 + 4);
        }
        fStack_18 = *pfVar13 - *pfVar15;
        fStack_14 = pfVar13[1] - pfVar15[1];
        if ((ABS(fStack_18 * pfVar3[4] +
                 fStack_14 * pfVar3[5] + (pfVar13[2] - pfVar15[2]) * pfVar3[6]) < fStack_2c) &&
           (ABS(fStack_18 * *pfVar3 + fStack_14 * pfVar3[1] + (pfVar13[2] - pfVar15[2]) * pfVar3[2])
            < fVar4)) {
          fVar17 = (float10)fpatan(-(float10)fStack_18,(float10)fStack_14);
          fVar1 = (float)fVar17 - *(float *)(iVar5 + 0x558);
          if (-3.1415927 <= fVar1) {
            if (3.1415927 < fVar1) {
              fVar1 = fVar1 - 6.2831855;
            }
          }
          else {
            fVar1 = fVar1 + 6.2831855;
          }
          if (fVar1 < 0.0) {
            fVar1 = fVar1 * -1.0;
          }
          if ((fVar1 < 1.0471976) &&
             (((param_1 == 0 ||
               ((*(float *)(param_1 + 0x540) < 0.0 != (*(float *)(param_1 + 0x540) == 0.0) &&
                (0.0 < *(float *)(iVar14 + 0x540))))) || (fVar1 < fStack_20)))) {
            param_1 = iVar14;
            fStack_20 = fVar1;
            fStack_1c = (float)fVar17;
          }
        }
      }
LAB_0061da7b:
      iVar10 = iVar10 + 1;
    } while (iVar10 < 0x10);
    if (param_1 != 0) {
      *(float *)(iVar5 + 0x55c) = fStack_1c;
      return CONCAT31((int3)((uint)param_1 >> 8),1);
    }
    uVar7 = *(uint *)(iVar5 + 0x568);
    if (((uVar7 != 0) && ((*(byte *)(uVar7 + 0x36) & 7) == 2)) && (*(int *)(uVar7 + 0x590) == 0)) {
LAB_0061d8b0:
      return CONCAT31((int3)(uVar7 >> 8),1);
    }
  }
LAB_0061dac6:
  return uVar7 & 0xffffff00;
}

