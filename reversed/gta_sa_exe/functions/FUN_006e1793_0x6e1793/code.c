/*
 * Decompiled function
 * Entry address: 0x6e1793
 * Signature: undefined FUN_006e1793(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_006c2180 @ 0x6c2180 | (global)
 * CALLEE: FUN_0059c890 @ 0x59c890 | (global)
 * CALLEE: FUN_0059c970 @ 0x59c970 | (global)
 * CALLEE: FUN_0056e0d0 @ 0x56e0d0 | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: FUN_006fc580 @ 0x6fc580 | (global)
 * TYPE: short | short
 * TYPE: int | int
 * TYPE: float * | float
 * TYPE: uint | uint
 * TYPE: char | char
 * TYPE: float10 | float10
 * TYPE: bool | bool
 * TYPE: undefined4 | undefined4
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_006e1793(undefined4 param_1,float param_2,float param_3,float param_4,float param_5,
            float param_6,float param_7,float param_8,float param_9,float param_10,
            undefined4 param_11,float param_12,float param_13,float param_14,char param_15,
            undefined4 param_16,char param_17)

{
  short in_AX;
  int iVar1;
  float *pfVar2;
  uint uVar3;
  int iVar4;
  float *pfVar5;
  int unaff_ESI;
  bool in_ZF;
  float10 fVar6;
  
  if (((in_ZF) || (in_AX == 0x1db)) && (iVar1 = FUN_006c2180(6), iVar1 != 0)) {
    return 0;
  }
  iVar4 = (int)param_13;
  iVar1 = (int)param_12;
  pfVar5 = (float *)(*(int *)((&DAT_00a9b0c8)[*(short *)(unaff_ESI + 0x22)] + 0x5c) + 0xc +
                    (int)param_12 * 0x18);
  param_2 = *pfVar5;
  param_3 = pfVar5[1];
  param_4 = pfVar5[2];
  if (((param_12 != 1.4013e-45) || (param_2 != 0.0)) || ((param_3 != 0.0 || (param_4 != 0.0)))) {
    param_8 = param_2;
    if (param_14._0_1_ == '\0') {
      param_8 = param_2 - (param_2 + param_2);
    }
    pfVar5 = (float *)(DAT_00b6f03c + 0x30);
    if (DAT_00b6f03c == 0) {
      pfVar5 = (float *)&DAT_00b6f02c;
    }
    param_9 = param_3;
    param_10 = param_4;
    pfVar2 = (float *)FUN_0059c890(&param_2,param_13,&param_8);
    param_7 = pfVar5[2] - pfVar2[2];
    param_6 = pfVar5[1] - pfVar2[1];
    param_5 = *pfVar5 - *pfVar2;
    fVar6 = (float10)FUN_0059c970();
    param_13 = (float)fVar6;
    uVar3 = (uint)param_14 & 0xff;
    param_12 = -*(float *)(iVar4 + 0x10) * param_5 +
               -*(float *)(iVar4 + 0x14) * param_6 + -*(float *)(iVar4 + 0x18) * param_7;
    if (((param_15 == '\0') && (0.0 < param_12)) &&
       (((&DAT_00b6f1a8)[(uint)DAT_00b6f081 * 0x11c] != 0x10 ||
        (iVar4 = FUN_0056e0d0(0xffffffff,0), unaff_ESI != iVar4)))) {
      param_14 = (1.0 - param_13 * 0.006666667) * _DAT_008d3688 * param_12;
      if ((*(int *)(unaff_ESI + 0x594) == 6) && (*(short *)(unaff_ESI + 0x22) != 0x1c1)) {
        param_14 = param_14 * 4.0;
      }
      param_12 = SQRT(param_12);
      if (((*(float *)(unaff_ESI + 0x4a0) <= 0.0) || ((*(byte *)(unaff_ESI + 0x428) & 0x20) != 0))
         || (*(int *)(unaff_ESI + 0x460) == 0)) {
        if (param_17 != '\0') {
          FUN_00821b40();
          param_1._3_1_ = '\x01';
        }
      }
      else {
        FUN_00821b40();
        param_1._3_1_ = '\x01';
      }
      FUN_006fc580(unaff_ESI + uVar3 + 8 + iVar1 * 2);
      if (param_1._3_1_ != '\0') {
        return 1;
      }
    }
  }
  return 0;
}

