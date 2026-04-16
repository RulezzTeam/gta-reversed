/*
 * Decompiled function
 * Entry address: 0x6f6640
 * Signature: undefined FUN_006f6640(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_008219f0 @ 0x8219f0 | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: thunk_FUN_00408258 @ 0x563470 | (global)
 * CALLEE: FUN_006f5cf0 @ 0x6f5cf0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: float | float
 * TYPE: char | char
 */

void FUN_006f6640(float param_1,float param_2,undefined4 param_3,float param_4,undefined4 param_5,
                 char param_6)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  uint uVar5;
  undefined4 unaff_EBX;
  uint uVar6;
  int iStack_c;
  
  fVar2 = param_1 + param_4;
  fVar3 = param_2 + param_4;
  fVar1 = (param_1 - param_4) * 0.02 + 60.0;
  FUN_008219f0((double)fVar1);
  iVar4 = FUN_00821b40();
  if (iVar4 < 1) {
    param_1 = 0.0;
  }
  else {
    FUN_008219f0((double)fVar1);
    param_1 = (float)FUN_00821b40();
  }
  fVar1 = (param_2 - param_4) * 0.02 + 60.0;
  FUN_008219f0((double)fVar1);
  iVar4 = FUN_00821b40();
  if (iVar4 < 1) {
    uVar5 = 0;
  }
  else {
    FUN_008219f0((double)fVar1);
    uVar5 = FUN_00821b40();
  }
  fVar1 = fVar2 * 0.02 + 60.0;
  FUN_008219f0((double)fVar1);
  iVar4 = FUN_00821b40();
  if (iVar4 < 0x77) {
    FUN_008219f0((double)fVar1);
    param_4 = (float)FUN_00821b40();
  }
  else {
    param_4 = 1.66755e-43;
  }
  fVar1 = fVar3 * 0.02 + 60.0;
  FUN_008219f0((double)fVar1);
  iVar4 = FUN_00821b40();
  if (iVar4 < 0x77) {
    FUN_008219f0((double)fVar1);
    iStack_c = FUN_00821b40();
  }
  else {
    iStack_c = 0x77;
  }
  if (DAT_00b7cd78 == -1) {
    thunk_FUN_00408258();
    DAT_00b7cd78 = 1;
  }
  else {
    DAT_00b7cd78 = DAT_00b7cd78 + 1;
  }
  for (; (int)uVar5 <= iStack_c; uVar5 = uVar5 + 1) {
    if ((int)param_1 <= (int)param_4) {
      uVar6 = (uint)param_1;
      do {
        iVar4 = (uVar6 & 0xf) + (uVar5 & 0xf) * 0x10;
        FUN_006f5cf0(&DAT_00b992b8 + iVar4 * 3,param_5,unaff_EBX);
        if (param_6 == '\0') {
          FUN_006f5cf0(&DAT_00b992bc + iVar4 * 3);
          FUN_006f5cf0(&DAT_00b992c0 + iVar4 * 3,param_5);
        }
        uVar6 = uVar6 + 1;
      } while ((int)uVar6 <= (int)param_4);
    }
  }
  return;
}

