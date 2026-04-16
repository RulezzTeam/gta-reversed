/*
 * Decompiled function
 * Entry address: 0x55c180
 * Signature: undefined FUN_0055c180(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00559630 @ 0x559630 | (global)
 * CALLEE: FUN_0055b900 @ 0x55b900 | (global)
 * CALLEE: FUN_00559760 @ 0x559760 | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: FUN_0055d030 @ 0x55d030 | (global)
 * CALLEE: FUN_0055c180 @ 0x55c180 | (global)
 * TYPE: uint | uint
 * TYPE: float10 | float10
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: undefined2 | undefined2
 * TYPE: short | short
 * TYPE: char | char
 * TYPE: float | float
 */

void FUN_0055c180(uint param_1,float param_2)

{
  char cVar1;
  short sVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  int iVar5;
  int extraout_ECX;
  uint uVar6;
  int iVar7;
  uint uVar8;
  float10 extraout_ST0;
  float10 fVar9;
  
  if (param_2 <= 0.0) {
    return;
  }
  if ((ushort)param_1 < 0x52) {
    (&DAT_00b79380)[param_1 & 0xffff] = param_2 + (float)(&DAT_00b79380)[param_1 & 0xffff];
    cVar1 = FUN_00559630(param_1);
    if (cVar1 != '\0') {
      fVar9 = extraout_ST0;
      if ((float10)1000.0 <= extraout_ST0) {
        fVar9 = (float10)1000.0;
      }
      (&DAT_00b79380)[extraout_ECX] = (float)fVar9;
      FUN_0055b900(param_1);
      FUN_00559760();
      return;
    }
    FUN_0055b900(param_1);
    FUN_00559760();
    return;
  }
  uVar6 = (uint)DAT_00b7cd74;
  iVar7 = uVar6 * 400;
  uVar8 = param_1 & 0xffff;
  if (uVar8 == 0xf5) {
    iVar7 = FUN_00821b40();
    FUN_0055c180(0x14f,param_2);
    if ((float)iVar7 < param_2) {
      FUN_0055c180(0x15,(param_2 - (float)iVar7) * 0.5);
      FUN_0055b900(param_1);
      FUN_00559760();
      return;
    }
  }
  else {
    if (uVar8 == 0x14f) {
      uVar3 = FUN_00821b40();
      *(undefined2 *)(&DAT_00b7cedc + iVar7) = uVar3;
      iVar5 = FUN_00821b40();
      if ((float)iVar5 <= param_2) {
        *(undefined2 *)(&DAT_00b7cedc + iVar7) = 0;
        param_2 = (float)iVar5;
      }
      *(float *)((&DAT_00b7cd98)[uVar6 * 100] + 0x540) =
           param_2 + *(float *)((&DAT_00b7cd98)[uVar6 * 100] + 0x540);
      uVar4 = FUN_00821b40();
      FUN_0055d030(uVar4);
      FUN_0055b900(param_1);
      FUN_00559760();
      return;
    }
    sVar2 = FUN_00821b40();
    *(int *)(&DAT_00b78e20 + uVar8 * 4) = *(int *)(&DAT_00b78e20 + uVar8 * 4) + (int)sVar2;
    cVar1 = FUN_00559630(param_1);
    if (cVar1 != '\0') {
      uVar4 = FUN_00821b40();
      *(undefined4 *)(&DAT_00b78e20 + uVar8 * 4) = uVar4;
      FUN_0055b900(param_1);
      FUN_00559760();
      return;
    }
  }
  FUN_0055b900(param_1);
  FUN_00559760();
  return;
}

