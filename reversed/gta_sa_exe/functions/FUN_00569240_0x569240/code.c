/*
 * Decompiled function
 * Entry address: 0x569240
 * Signature: undefined FUN_00569240(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_008219f0 @ 0x8219f0 | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: thunk_FUN_00408258 @ 0x563470 | (global)
 * CALLEE: FUN_00565300 @ 0x565300 | (global)
 * TYPE: char | char
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: undefined2 * | undefined2
 * TYPE: float * | float
 */

void FUN_00569240(float *param_1,float *param_2,undefined2 *param_3,undefined4 param_4,
                 undefined4 param_5,char param_6,char param_7,char param_8)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  
  FUN_008219f0((double)(*param_1 * 0.02 + 60.0));
  uVar1 = FUN_00821b40();
  FUN_008219f0((double)(param_1[1] * 0.02 + 60.0));
  uVar2 = FUN_00821b40();
  FUN_008219f0((double)(*param_2 * 0.02 + 60.0));
  iVar3 = FUN_00821b40();
  FUN_008219f0((double)(param_2[1] * 0.02 + 60.0));
  iVar4 = FUN_00821b40();
  if (DAT_00b7cd78 == -1) {
    thunk_FUN_00408258();
    DAT_00b7cd78 = 1;
  }
  else {
    DAT_00b7cd78 = DAT_00b7cd78 + 1;
  }
  *param_3 = 0;
  for (; (int)uVar2 <= iVar4; uVar2 = uVar2 + 1) {
    if ((int)uVar1 <= iVar3) {
      uVar6 = uVar1;
      do {
        iVar5 = (uVar6 & 0xf) + (uVar2 & 0xf) * 0x10;
        if (param_6 != '\0') {
          FUN_00565300(&DAT_00b992b8 + iVar5 * 3,param_1,param_2,param_3,param_4,param_5,1,0,0);
        }
        if (param_7 != '\0') {
          FUN_00565300(&DAT_00b992bc + iVar5 * 3,param_1,param_2,param_3,param_4,param_5,0,1,0);
        }
        if (param_8 != '\0') {
          FUN_00565300(&DAT_00b992c0 + iVar5 * 3,param_1,param_2,param_3,param_4,param_5,0,0,1);
        }
        uVar6 = uVar6 + 1;
      } while ((int)uVar6 <= iVar3);
    }
  }
  return;
}

