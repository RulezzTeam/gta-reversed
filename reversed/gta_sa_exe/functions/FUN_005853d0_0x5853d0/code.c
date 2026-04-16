/*
 * Decompiled function
 * Entry address: 0x5853d0
 * Signature: undefined FUN_005853d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00585040 @ 0x585040 | (global)
 * CALLEE: FUN_00583480 @ 0x583480 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_00727890 @ 0x727890 | (global)
 * CALLEE: FUN_00734e90 @ 0x734e90 | (global)
 * TYPE: float | float
 * TYPE: undefined4 | undefined4
 * TYPE: char | char
 * TYPE: float[5] | float[5
 * TYPE: int | int
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005853d0(float *param_1,undefined4 param_2,char param_3)

{
  float *pfVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  char cVar6;
  int iVar7;
  int iVar8;
  int extraout_EDX;
  int iVar9;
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
  float afStack_40 [16];
  
  if ((param_3 != '\0') ||
     ((((*param_1 <= _DAT_008d0928 && (_DAT_008d0920 <= param_1[2])) &&
       (param_1[3] <= _DAT_008d0924)) && (_DAT_008d092c <= param_1[1])))) {
    afStack_100[2] = param_1[2];
    afStack_100[3] = param_1[3];
    fStack_ec = param_1[1];
    fStack_e8 = *param_1;
    fVar3 = 1.0 / _DAT_00ba8314;
    fVar4 = (*param_1 - DAT_00baa248) * fVar3;
    fVar5 = fVar3 * (param_1[3] - _DAT_00baa24c);
    fStack_120 = fVar4 * DAT_00ba8308 + DAT_00ba830c * fVar5;
    fStack_11c = fVar5 * DAT_00ba8308 - fVar4 * DAT_00ba830c;
    fVar4 = fVar3 * (afStack_100[2] - DAT_00baa248);
    fVar5 = fVar3 * (afStack_100[3] - _DAT_00baa24c);
    fStack_118 = fVar4 * DAT_00ba8308 + DAT_00ba830c * fVar5;
    fStack_114 = fVar5 * DAT_00ba8308 - fVar4 * DAT_00ba830c;
    fVar4 = fVar3 * (afStack_100[2] - DAT_00baa248);
    fVar5 = fVar3 * (fStack_ec - _DAT_00baa24c);
    fStack_110 = fVar4 * DAT_00ba8308 + DAT_00ba830c * fVar5;
    fStack_10c = fVar5 * DAT_00ba8308 - fVar4 * DAT_00ba830c;
    fVar4 = fVar3 * (fStack_e8 - DAT_00baa248);
    fVar3 = fVar3 * (fStack_ec - _DAT_00baa24c);
    fStack_108 = fVar4 * DAT_00ba8308 + DAT_00ba830c * fVar3;
    fStack_104 = fVar3 * DAT_00ba8308 - fVar4 * DAT_00ba830c;
    afStack_100[4] = afStack_100[2];
    fStack_e4 = fStack_ec;
    iVar7 = FUN_00585040(afStack_80,&fStack_120);
    cVar6 = DAT_00ba67a1;
    if (iVar7 != 0) {
      if (0 < iVar7) {
        iVar8 = 0;
        iVar9 = iVar7;
        do {
          pfVar1 = (float *)((int)afStack_80 + iVar8);
          pfVar2 = (float *)((int)afStack_40 + iVar8);
          *(float *)((int)afStack_100 + iVar8) =
               (DAT_00ba8308 * *pfVar1 - DAT_00ba830c * *(float *)((int)afStack_80 + iVar8 + 4)) *
               _DAT_00ba8314 + DAT_00baa248;
          *(float *)((int)afStack_100 + iVar8 + 4) =
               (DAT_00ba830c * *pfVar1 + DAT_00ba8308 * *(float *)((int)afStack_80 + iVar8 + 4)) *
               _DAT_00ba8314 + _DAT_00baa24c;
          FUN_00583480(pfVar2,pfVar1);
          if (cVar6 != '\0') {
            *pfVar2 = (float)DAT_00c17044 * 0.0015625 * *pfVar2;
            *(float *)((int)afStack_c0 + extraout_EDX) =
                 (float)DAT_00c17044 * 0.0015625 * *(float *)((int)afStack_c0 + extraout_EDX);
            *(float *)((int)afStack_40 + extraout_EDX + 4) =
                 (float)DAT_00c17048 * 0.002232143 * *(float *)((int)afStack_40 + extraout_EDX + 4);
            *(float *)((int)afStack_c0 + extraout_EDX + 4) =
                 (float)DAT_00c17048 * 0.002232143 * *(float *)((int)afStack_c0 + extraout_EDX + 4);
          }
          iVar8 = extraout_EDX + 8;
          iVar9 = iVar9 + -1;
        } while (iVar9 != 0);
      }
      (**(code **)(DAT_00c97b24 + 0x20))(0xc,1);
      (**(code **)(DAT_00c97b24 + 0x20))(1,0);
      FUN_00727890(iVar7,afStack_40,afStack_c0,param_2);
      if (2 < iVar7) {
        FUN_00734e90(5,&DAT_00c80468,iVar7);
      }
    }
  }
  return;
}

