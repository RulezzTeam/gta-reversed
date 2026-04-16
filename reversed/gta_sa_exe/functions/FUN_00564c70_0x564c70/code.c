/*
 * Decompiled function
 * Entry address: 0x564c70
 * Signature: undefined FUN_00564c70(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_008219f0 @ 0x8219f0 | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: thunk_FUN_00408258 @ 0x563470 | (global)
 * CALLEE: FUN_005635c0 @ 0x5635c0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: undefined2 * | undefined2
 * TYPE: char | char
 * TYPE: float * | float
 * TYPE: uint | uint
 * TYPE: int | int
 */

void FUN_00564c70(undefined4 param_1,float *param_2,float param_3,undefined4 param_4,
                 undefined2 *param_5,undefined4 param_6,undefined4 param_7,char param_8,char param_9
                 ,char param_10,char param_11,char param_12)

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
  
  FUN_008219f0((double)((*param_2 - param_3) * 0.02 + 60.0));
  uVar1 = FUN_00821b40();
  FUN_008219f0((double)((param_2[1] - param_3) * 0.02 + 60.0));
  uVar2 = FUN_00821b40();
  FUN_008219f0((double)((param_3 + *param_2) * 0.02 + 60.0));
  iVar3 = FUN_00821b40();
  FUN_008219f0((double)((param_3 + param_2[1]) * 0.02 + 60.0));
  iVar4 = FUN_00821b40();
  if (DAT_00b7cd78 == -1) {
    thunk_FUN_00408258();
    DAT_00b7cd78 = 1;
  }
  else {
    DAT_00b7cd78 = DAT_00b7cd78 + 1;
  }
  *param_5 = 0;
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
        if (param_8 != '\0') {
          FUN_005635c0(param_1,&DAT_00b7d0b8 + iVar6 * 2,param_2,param_3,param_4,param_5,param_6,
                       param_7);
        }
        if (param_9 != '\0') {
          FUN_005635c0(param_1,&DAT_00b992b8 + iVar7 * 3,param_2,param_3,param_4,param_5,param_6,
                       param_7);
        }
        if (param_10 != '\0') {
          FUN_005635c0(param_1,&DAT_00b992bc + iVar7 * 3,param_2,param_3,param_4,param_5,param_6,
                       param_7);
        }
        if (param_11 != '\0') {
          FUN_005635c0(param_1,&DAT_00b992c0 + iVar7 * 3,param_2,param_3,param_4,param_5,param_6,
                       param_7);
        }
        if (param_12 != '\0') {
          FUN_005635c0(param_1,&DAT_00b7d0bc + iVar6 * 2,param_2,param_3,param_4,param_5,param_6,
                       param_7);
        }
        uVar10 = uVar10 + 1;
      } while ((int)uVar10 <= iVar3);
    }
  }
  return;
}

