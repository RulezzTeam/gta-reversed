/*
 * Decompiled function
 * Entry address: 0x568ff0
 * Signature: undefined FUN_00568ff0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_008219f0 @ 0x8219f0 | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: thunk_FUN_00408258 @ 0x563470 | (global)
 * CALLEE: FUN_00565200 @ 0x565200 | (global)
 * TYPE: char | char
 * TYPE: uint | uint
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: float | float
 * TYPE: undefined2 * | undefined2
 * TYPE: longlong | longlong
 */

void FUN_00568ff0(undefined4 param_1,undefined4 param_2,undefined4 param_3,float param_4,
                 float param_5,float param_6,float param_7,undefined2 *param_8,undefined4 param_9,
                 undefined4 param_10,char param_11,char param_12,char param_13,char param_14,
                 char param_15)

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
  uint unaff_EBP;
  longlong lVar11;
  undefined4 uVar12;
  
  FUN_008219f0((double)(param_4 * 0.02 + 60.0));
  uVar1 = FUN_00821b40();
  FUN_008219f0((double)(param_5 * 0.02 + 60.0));
  uVar2 = FUN_00821b40();
  FUN_008219f0((double)(param_6 * 0.02 + 60.0));
  iVar3 = FUN_00821b40();
  FUN_008219f0((double)(param_7 * 0.02 + 60.0));
  iVar4 = FUN_00821b40();
  if (DAT_00b7cd78 == -1) {
    thunk_FUN_00408258();
    DAT_00b7cd78 = 1;
  }
  else {
    DAT_00b7cd78 = DAT_00b7cd78 + 1;
  }
  *param_8 = 0;
  if ((int)uVar2 <= iVar4) {
    lVar11 = (ulonglong)unaff_EBP << 0x20;
    do {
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
          if (param_11 != '\0') {
            uVar12 = (undefined4)((ulonglong)lVar11 >> 0x20);
            lVar11 = CONCAT44(uVar12,param_10);
            FUN_00565200(&DAT_00b7d0b8 + iVar6 * 2,param_1,param_2,param_3,param_8,param_9,param_10,
                         uVar12);
          }
          if (param_12 != '\0') {
            lVar11 = CONCAT44((int)((ulonglong)lVar11 >> 0x20),param_10);
            FUN_00565200(&DAT_00b992b8 + iVar7 * 3,param_1,param_2,param_3,param_8,param_9);
          }
          if (param_13 != '\0') {
            lVar11 = CONCAT44((int)((ulonglong)lVar11 >> 0x20),param_10);
            FUN_00565200(&DAT_00b992bc + iVar7 * 3,param_1,param_2,param_3,param_8,param_9);
          }
          if (param_14 != '\0') {
            lVar11 = CONCAT44((int)((ulonglong)lVar11 >> 0x20),param_10);
            FUN_00565200(&DAT_00b992c0 + iVar7 * 3,param_1,param_2,param_3,param_8,param_9);
          }
          if (param_15 != '\0') {
            lVar11 = CONCAT44((int)((ulonglong)lVar11 >> 0x20),param_10);
            FUN_00565200(&DAT_00b7d0bc + iVar6 * 2,param_1,param_2,param_3,param_8,param_9);
          }
          uVar10 = uVar10 + 1;
        } while ((int)uVar10 <= iVar3);
      }
      uVar2 = uVar2 + 1;
    } while ((int)uVar2 <= iVar4);
  }
  return;
}

