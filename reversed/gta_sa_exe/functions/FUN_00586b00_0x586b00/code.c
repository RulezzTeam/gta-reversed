/*
 * Decompiled function
 * Entry address: 0x586b00
 * Signature: undefined FUN_00586b00(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00585700 @ 0x585700 | (global)
 * CALLEE: FUN_008219f0 @ 0x8219f0 | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: FUN_00823820 @ 0x823820 | (global)
 * CALLEE: FUN_00584a80 @ 0x584a80 | (global)
 * CALLEE: FUN_00584c50 @ 0x584c50 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_00586110 @ 0x586110 | (global)
 * CALLEE: FUN_00586650 @ 0x586650 | (global)
 * CALLEE: FUN_0056e0d0 @ 0x56e0d0 | (global)
 * CALLEE: FUN_0056e400 @ 0x56e400 | (global)
 * CALLEE: ? @ (const, 0x69, 4) | (global)
 * CALLEE: ? @ (const, 0x63, 4) | (global)
 * CALLEE: ? @ (const, 0x66, 4) | (global)
 * CALLEE: FUN_007170c0 @ 0x7170c0 | (global)
 * CALLEE: FUN_005853d0 @ 0x5853d0 | (global)
 * CALLEE: FUN_00583670 @ 0x583670 | (global)
 * CALLEE: FUN_0056dab0 @ 0x56dab0 | (global)
 * CALLEE: FUN_0056e090 @ 0x56e090 | (global)
 * CALLEE: thunk_FUN_0156cf30 @ 0x441390 | (global)
 * CALLEE: FUN_0056e210 @ 0x56e210 | (global)
 * TYPE: float | float
 * TYPE: float[2] | float[2
 * TYPE: float10 | float10
 * TYPE: undefined1 * | undefined1
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: char | char
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00586b00(void)

{
  float fVar1;
  undefined4 uVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  float *pfVar9;
  float *pfVar10;
  float10 fVar11;
  undefined1 *puVar12;
  undefined4 uVar13;
  undefined1 auStack_24 [4];
  float fStack_20;
  float fStack_1c;
  float afStack_18 [2];
  float fStack_10;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  FUN_00583670();
  iVar8 = FUN_0056e0d0(0xffffffff,0);
  if (iVar8 == 0) {
LAB_00586c72:
    if (DAT_00a444a3 == 0) {
LAB_00586c95:
      _DAT_00ba8314 = 180.0;
    }
    else {
      _DAT_00ba8314 = (float)(int)(0xb4 - (uint)DAT_00a444a3);
    }
  }
  else {
    cVar3 = FUN_0056dab0();
    if (cVar3 != '\0') goto LAB_00586c72;
    iVar8 = FUN_0056e0d0(0xffffffff,0);
    if (iVar8 == 0) {
LAB_00586c08:
      pfVar10 = (float *)FUN_0056e090(0xffffffff);
      fVar1 = SQRT(pfVar10[2] * pfVar10[2] + pfVar10[1] * pfVar10[1] + *pfVar10 * *pfVar10);
      if (0.3 <= fVar1) {
        if (0.9 <= fVar1) {
LAB_00586bf9:
          _DAT_00ba8314 = 350.0;
        }
        else {
          _DAT_00ba8314 = (fVar1 - 0.3) * 283.33334 + 180.0;
        }
        goto LAB_00586c9f;
      }
      goto LAB_00586c95;
    }
    iVar8 = FUN_0056e0d0(0xffffffff,0);
    if (*(int *)(iVar8 + 0x594) != 4) goto LAB_00586c08;
    iVar8 = FUN_0056e0d0(0xffffffff,0);
    if (*(short *)(iVar8 + 0x22) == 0x21b) goto LAB_00586c08;
    iVar8 = FUN_0056e0d0(0xffffffff,0);
    if (*(int *)(iVar8 + 0x14) == 0) {
      iVar8 = iVar8 + 4;
    }
    else {
      iVar8 = *(int *)(iVar8 + 0x14) + 0x30;
    }
    fVar1 = *(float *)(iVar8 + 8) * 0.005;
    if (0.3 <= fVar1) {
      if (fVar1 < 0.9) {
        _DAT_00ba8314 = (fVar1 - 0.3) * 16.666668 + 340.0;
        goto LAB_00586c9f;
      }
      goto LAB_00586bf9;
    }
    _DAT_00ba8314 = 340.0;
  }
LAB_00586c9f:
  cVar3 = thunk_FUN_0156cf30();
  if (cVar3 == '\0') {
    uVar13 = 0;
    pfVar10 = (float *)&stack0xffffffd0;
  }
  else if (DAT_008a5e50 == 0) {
    uVar13 = 0;
    pfVar10 = &fStack_c;
  }
  else {
    if (DAT_008a5e50 != 1) {
      puVar12 = &stack0xffffffd0;
      uVar13 = 1;
      pfVar10 = (float *)FUN_0056e400();
      pfVar9 = (float *)FUN_0056e400(auStack_24,0,puVar12,uVar13);
      DAT_00baa248 = (*pfVar9 + *pfVar10) * 0.5;
      _DAT_00baa24c = (pfVar9[1] + pfVar10[1]) * 0.5;
      goto LAB_00586d1a;
    }
    uVar13 = 1;
    pfVar10 = afStack_18;
  }
  pfVar10 = (float *)FUN_0056e400(pfVar10,uVar13);
  DAT_00baa248 = *pfVar10;
  _DAT_00baa24c = pfVar10[1];
LAB_00586d1a:
  if (DAT_00b72914 == 0) {
    iVar8 = FUN_0056e210(0xffffffff);
    if ((*(char *)(iVar8 + 0x2f) == '\0') && (DAT_00ba676c != 1)) {
      FUN_00585700();
      fStack_20 = _DAT_00baa24c + 3000.0;
      FUN_008219f0((double)((DAT_00baa248 + 3000.0) * 0.002));
      iVar4 = FUN_00821b40();
      FUN_00823820((double)(11.0 - fStack_20 * 0.002));
      iVar5 = FUN_00821b40();
      FUN_00584a80(iVar4,iVar5);
      FUN_00584c50(iVar4,iVar5);
      (**(code **)(DAT_00c97b24 + 0x20))(0xe,0);
      (**(code **)(DAT_00c97b24 + 0x20))(10,5);
      (**(code **)(DAT_00c97b24 + 0x20))(0xb,6);
      (**(code **)(DAT_00c97b24 + 0x20))(9,2);
      (**(code **)(DAT_00c97b24 + 0x20))(7,1);
      (**(code **)(DAT_00c97b24 + 0x20))(6,1);
      (**(code **)(DAT_00c97b24 + 0x20))(8,0);
      (**(code **)(DAT_00c97b24 + 0x20))(0xc,0);
      (**(code **)(DAT_00c97b24 + 0x20))(2,3);
      (**(code **)(DAT_00c97b24 + 0x20))(5,0);
      iVar8 = iVar5 + -1;
      iVar6 = iVar4 + -1;
      FUN_00586110(iVar6,iVar8);
      FUN_00586110(iVar4,iVar8);
      FUN_00586110(iVar4 + 1,iVar8);
      FUN_00586110(iVar6,iVar5);
      FUN_00586110(iVar4,iVar5);
      FUN_00586110(iVar4 + 1,iVar5);
      iVar5 = iVar5 + 1;
      FUN_00586110(iVar6,iVar5);
      FUN_00586110(iVar4,iVar5);
      FUN_00586110(iVar4 + 1,iVar5);
      FUN_00586650(0);
      iVar8 = FUN_0056e0d0(0xffffffff,0);
      if (iVar8 != 0) {
        iVar8 = FUN_0056e0d0(0xffffffff,0);
        if (*(int *)(iVar8 + 0x594) == 4) {
          iVar8 = FUN_0056e0d0(0xffffffff,0);
          if (*(short *)(iVar8 + 0x22) != 0x21b) {
            FUN_0056e400(&fStack_1c,0);
            uVar2 = DAT_00ba830c;
            uVar13 = DAT_00ba8308;
            fVar11 = (float10)fsin((float10)3.1415927410125732);
            DAT_00ba830c = (float)fVar11;
            fVar11 = (float10)fcos((float10)3.1415927410125732);
            DAT_00ba8308 = (float)fVar11;
            iVar8 = FUN_0056e0d0(0xffffffff,0);
            iVar8 = *(int *)(iVar8 + 0x14);
            iVar6 = FUN_0056e0d0(0xffffffff,0);
            fStack_10 = fStack_1c - 1000.0;
            fVar11 = (float10)fpatan(-(float10)*(float *)(*(int *)(iVar6 + 0x14) + 0x18),
                                     (float10)*(float *)(iVar8 + 0x28));
            fStack_4 = (float)((float10)afStack_18[0] -
                              (fVar11 * (float10)57.295776 + fVar11 * (float10)57.295776));
            fStack_8 = fStack_1c + 1000.0;
            fStack_c = afStack_18[0] + 2000.0;
            uVar7 = FUN_007170c0(0x14,0xaf,0x14,200);
            FUN_005853d0(&fStack_10,uVar7);
            DAT_00ba8308 = (float)uVar13;
            DAT_00ba830c = (float)uVar2;
          }
        }
      }
      (**(code **)(DAT_00c97b24 + 0x20))(6,0);
      return;
    }
  }
  return;
}

