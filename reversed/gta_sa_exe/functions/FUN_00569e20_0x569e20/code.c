/*
 * Decompiled function
 * Entry address: 0x569e20
 * Signature: undefined FUN_00569e20(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_008219f0 @ 0x8219f0 | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: thunk_FUN_00408258 @ 0x563470 | (global)
 * CALLEE: FUN_00566140 @ 0x566140 | (global)
 * TYPE: char | char
 * TYPE: uint | uint
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: float | float
 */

int FUN_00569e20(float param_1,float param_2,undefined4 param_3,float param_4,undefined4 param_5,
                char param_6,char param_7,char param_8,char param_9,char param_10,
                undefined4 param_11)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  
  FUN_008219f0((double)((param_1 - param_4) * 0.02 + 60.0));
  uVar1 = FUN_00821b40();
  FUN_008219f0((double)((param_2 - param_4) * 0.02 + 60.0));
  uVar2 = FUN_00821b40();
  FUN_008219f0((double)((param_1 + param_4) * 0.02 + 60.0));
  iVar3 = FUN_00821b40();
  FUN_008219f0((double)((param_2 + param_4) * 0.02 + 60.0));
  iVar4 = FUN_00821b40();
  if (DAT_00b7cd78 == -1) {
    thunk_FUN_00408258();
    DAT_00b7cd78 = 1;
  }
  else {
    DAT_00b7cd78 = DAT_00b7cd78 + 1;
  }
  do {
    if (iVar4 < (int)uVar2) {
      return 0;
    }
    if ((int)uVar1 <= iVar3) {
      uVar9 = ((int)uVar2 < 1) - 1 & uVar2;
      uVar11 = uVar1;
      do {
        uVar10 = ((int)uVar11 < 1) - 1 & uVar11;
        if (0x76 < (int)uVar10) {
          uVar10 = 0x77;
        }
        uVar5 = uVar9;
        if (0x76 < (int)uVar9) {
          uVar5 = 0x77;
        }
        iVar6 = uVar5 * 0x78 + uVar10;
        iVar7 = (uVar11 & 0xf) + (uVar2 & 0xf) * 0x10;
        if ((param_6 != '\0') &&
           (iVar8 = FUN_00566140(&DAT_00b7d0b8 + iVar6 * 2,param_1,param_2,param_3,param_4,param_5,0
                                ), iVar8 != 0)) {
          return iVar8;
        }
        if ((param_7 != '\0') &&
           (iVar8 = FUN_00566140(&DAT_00b992b8 + iVar7 * 3,param_1,param_2,param_3,param_4,param_5,0
                                ), iVar8 != 0)) {
          return iVar8;
        }
        if ((param_8 != '\0') &&
           (iVar8 = FUN_00566140(&DAT_00b992bc + iVar7 * 3,param_1,param_2,param_3,param_4,param_5,0
                                ), iVar8 != 0)) {
          return iVar8;
        }
        if ((param_9 != '\0') &&
           (iVar7 = FUN_00566140(&DAT_00b992c0 + iVar7 * 3,param_1,param_2,param_3,param_4,param_5,
                                 param_11), iVar7 != 0)) {
          return iVar7;
        }
        if ((param_10 != '\0') &&
           (iVar6 = FUN_00566140(&DAT_00b7d0bc + iVar6 * 2,param_1,param_2,param_3,param_4,param_5,0
                                ), iVar6 != 0)) {
          return iVar6;
        }
        uVar11 = uVar11 + 1;
      } while ((int)uVar11 <= iVar3);
    }
    uVar2 = uVar2 + 1;
  } while( true );
}

