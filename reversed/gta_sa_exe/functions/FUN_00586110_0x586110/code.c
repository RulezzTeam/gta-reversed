/*
 * Decompiled function
 * Entry address: 0x586110
 * Signature: undefined FUN_00586110(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00584d90 @ 0x584d90 | (global)
 * CALLEE: FUN_00734940 @ 0x734940 | (global)
 * CALLEE: FUN_00585040 @ 0x585040 | (global)
 * CALLEE: FUN_00583480 @ 0x583480 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_007170c0 @ 0x7170c0 | (global)
 * CALLEE: FUN_00727890 @ 0x727890 | (global)
 * CALLEE: FUN_00734e90 @ 0x734e90 | (global)
 * TYPE: float[5] | float[5
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 * TYPE: bool | bool
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0xc8800c | DAT_00c8800c | read | type:— | value:../../data/globals/DAT_00c8800c/code.c | xrefs:../../data/globals/DAT_00c8800c/references.md
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00586110(int param_1,int param_2)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  bool bVar5;
  int *piVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  int extraout_EDX;
  undefined4 *puVar10;
  int iVar11;
  float fStack_120;
  float fStack_11c;
  float fStack_118;
  float fStack_114;
  float fStack_110;
  float fStack_10c;
  float fStack_108;
  float fStack_104;
  float afStack_100 [5];
  float fStack_ec;
  float fStack_e8;
  float fStack_e4;
  float afStack_c0 [16];
  float afStack_80 [16];
  undefined1 auStack_40 [64];
  
  puVar10 = (undefined4 *)0x0;
  FUN_00584d90(param_1,param_2,afStack_100);
  bVar5 = false;
  if ((param_1 < 0) || (0xb < param_1)) {
    bVar5 = true;
  }
  if (param_2 < 0) {
    bVar5 = true;
  }
  else if (param_2 < 0xc) {
    if ((!bVar5) && (DAT_00a444a4 == '\0')) {
      iVar7 = (&DAT_00ba8478)[param_1 + param_2 * 0xc];
      if (iVar7 == -1) {
        return;
      }
      if (*(char *)(iVar7 + DAT_00c8800c[1]) < '\0') {
        piVar6 = (int *)0x0;
      }
      else {
        piVar6 = (int *)(*DAT_00c8800c + iVar7 * 0xc);
      }
      if (*piVar6 == 0) {
        return;
      }
      puVar10 = (undefined4 *)FUN_00734940(*piVar6);
      if (puVar10 == (undefined4 *)0x0) {
        return;
      }
    }
  }
  else {
    bVar5 = true;
  }
  fVar2 = 1.0 / _DAT_00ba8314;
  fVar3 = (afStack_100[0] - DAT_00baa248) * fVar2;
  fVar4 = fVar2 * (afStack_100[1] - _DAT_00baa24c);
  fStack_120 = fVar3 * DAT_00ba8308 + DAT_00ba830c * fVar4;
  fStack_11c = fVar4 * DAT_00ba8308 - fVar3 * DAT_00ba830c;
  fVar3 = fVar2 * (afStack_100[2] - DAT_00baa248);
  fVar4 = fVar2 * (afStack_100[3] - _DAT_00baa24c);
  fStack_118 = fVar3 * DAT_00ba8308 + DAT_00ba830c * fVar4;
  fStack_114 = fVar4 * DAT_00ba8308 - fVar3 * DAT_00ba830c;
  fVar3 = fVar2 * (afStack_100[4] - DAT_00baa248);
  fVar4 = fVar2 * (fStack_ec - _DAT_00baa24c);
  fStack_110 = fVar3 * DAT_00ba8308 + DAT_00ba830c * fVar4;
  fStack_10c = fVar4 * DAT_00ba8308 - fVar3 * DAT_00ba830c;
  fVar3 = fVar2 * (fStack_e8 - DAT_00baa248);
  fVar2 = fVar2 * (fStack_e4 - _DAT_00baa24c);
  fStack_108 = fVar3 * DAT_00ba8308 + DAT_00ba830c * fVar2;
  fStack_104 = fVar2 * DAT_00ba8308 - fVar3 * DAT_00ba830c;
  iVar7 = FUN_00585040(afStack_80,&fStack_120);
  if (iVar7 != 0) {
    if (0 < iVar7) {
      iVar9 = 0;
      iVar11 = iVar7;
      do {
        pfVar1 = (float *)((int)afStack_80 + iVar9);
        *(float *)((int)afStack_100 + iVar9) =
             (DAT_00ba8308 * *pfVar1 - DAT_00ba830c * *(float *)((int)afStack_80 + iVar9 + 4)) *
             _DAT_00ba8314 + DAT_00baa248;
        *(float *)((int)afStack_100 + iVar9 + 4) =
             (DAT_00ba8308 * *(float *)((int)afStack_80 + iVar9 + 4) + DAT_00ba830c * *pfVar1) *
             _DAT_00ba8314 + _DAT_00baa24c;
        *(float *)((int)afStack_c0 + iVar9) =
             (*(float *)((int)afStack_100 + iVar9) - ((float)(param_1 * 500) - 3000.0)) * 0.002;
        *(float *)((int)afStack_c0 + iVar9 + 4) =
             (*(float *)((int)afStack_100 + iVar9 + 4) - ((float)((0xc - param_2) * 500) - 3000.0))
             * -0.002;
        FUN_00583480(auStack_40 + iVar9,pfVar1);
        iVar9 = extraout_EDX + 8;
        iVar11 = iVar11 + -1;
      } while (iVar11 != 0);
    }
    if (bVar5) {
      (**(code **)(DAT_00c97b24 + 0x20))(1,0);
      uVar8 = FUN_007170c0(0x6f,0x89,0xaa,0xff);
    }
    else if (DAT_00a444a4 == '\0') {
      (**(code **)(DAT_00c97b24 + 0x20))(1,*puVar10);
      uVar8 = FUN_007170c0(0xff,0xff,0xff,0xff);
    }
    else {
      (**(code **)(DAT_00c97b24 + 0x20))(1,0);
      uVar8 = FUN_007170c0(0xcc,0xcc,0xcc,0xff);
    }
    FUN_00727890(iVar7,auStack_40,afStack_c0,uVar8);
    if (2 < iVar7) {
      FUN_00734e90(5,&DAT_00c80468,iVar7);
    }
  }
  return;
}

