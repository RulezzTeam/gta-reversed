/*
 * Decompiled function
 * Entry address: 0x568b80
 * Signature: undefined FUN_00568b80(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_008219f0 @ 0x8219f0 | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: thunk_FUN_00408258 @ 0x563470 | (global)
 * CALLEE: FUN_00565000 @ 0x565000 | (global)
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: float | float
 * TYPE: undefined4 | undefined4
 * TYPE: undefined2 * | undefined2
 * TYPE: char | char
 */

void FUN_00568b80(float *param_1,float param_2,undefined4 param_3,undefined2 *param_4,
                 undefined4 param_5,undefined4 param_6,char param_7,char param_8,char param_9,
                 char param_10,char param_11)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  
  FUN_008219f0((double)((*param_1 - param_2) * 0.02 + 60.0));
  uVar1 = FUN_00821b40();
  FUN_008219f0((double)((param_1[1] - param_2) * 0.02 + 60.0));
  uVar2 = FUN_00821b40();
  FUN_008219f0((double)((param_2 + *param_1) * 0.02 + 60.0));
  iVar3 = FUN_00821b40();
  FUN_008219f0((double)((param_2 + param_1[1]) * 0.02 + 60.0));
  iVar4 = FUN_00821b40();
  if (DAT_00b7cd78 == -1) {
    thunk_FUN_00408258();
    DAT_00b7cd78 = 1;
  }
  else {
    DAT_00b7cd78 = DAT_00b7cd78 + 1;
  }
  *param_4 = 0;
  for (; (int)uVar2 <= iVar4; uVar2 = uVar2 + 1) {
    if ((int)uVar1 <= iVar3) {
      uVar8 = ((int)uVar2 < 1) - 1 & uVar2;
      uVar10 = uVar1;
      do {
        uVar9 = ((int)uVar10 < 1) - 1 & uVar10;
        if (0x76 < (int)uVar9) {
          uVar9 = 0x77;
        }
        uVar5 = uVar8;
        if (0x76 < (int)uVar8) {
          uVar5 = 0x77;
        }
        iVar6 = uVar5 * 0x78 + uVar9;
        iVar7 = (uVar10 & 0xf) + (uVar2 & 0xf) * 0x10;
        if (param_7 != '\0') {
          FUN_00565000(&DAT_00b7d0b8 + iVar6 * 2,param_1,param_2,param_3,param_4,param_5,param_6);
        }
        if (param_8 != '\0') {
          FUN_00565000(&DAT_00b992b8 + iVar7 * 3,param_1,param_2,param_3,param_4,param_5,param_6);
        }
        if (param_9 != '\0') {
          FUN_00565000(&DAT_00b992bc + iVar7 * 3,param_1,param_2,param_3,param_4,param_5,param_6);
        }
        if (param_10 != '\0') {
          FUN_00565000(&DAT_00b992c0 + iVar7 * 3,param_1,param_2,param_3,param_4,param_5,param_6);
        }
        if (param_11 != '\0') {
          FUN_00565000(&DAT_00b7d0bc + iVar6 * 2,param_1,param_2,param_3,param_4,param_5,param_6);
        }
        uVar10 = uVar10 + 1;
      } while ((int)uVar10 <= iVar3);
    }
  }
  return;
}

