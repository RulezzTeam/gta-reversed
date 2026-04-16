/*
 * Decompiled function
 * Entry address: 0x56b790
 * Signature: undefined FUN_0056b790(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_008219f0 @ 0x8219f0 | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: FUN_00567750 @ 0x567750 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: float | float
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: longlong | longlong
 */

void FUN_0056b790(float *param_1,float param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint unaff_EBP;
  undefined4 uVar8;
  longlong lVar7;
  
  FUN_008219f0((double)((*param_1 - param_2) * 0.02 + 60.0));
  uVar1 = FUN_00821b40();
  FUN_008219f0((double)((param_1[1] - param_2) * 0.02 + 60.0));
  uVar2 = FUN_00821b40();
  FUN_008219f0((double)((param_2 + *param_1) * 0.02 + 60.0));
  iVar3 = FUN_00821b40();
  FUN_008219f0((double)((param_2 + param_1[1]) * 0.02 + 60.0));
  iVar4 = FUN_00821b40();
  if ((int)uVar2 <= iVar4) {
    lVar7 = (ulonglong)unaff_EBP << 0x20;
    do {
      if ((int)uVar1 <= iVar3) {
        uVar6 = uVar1;
        do {
          iVar5 = (uVar6 & 0xf) + (uVar2 & 0xf) * 0x10;
          uVar8 = (undefined4)((ulonglong)lVar7 >> 0x20);
          FUN_00567750(&DAT_00b992b8 + iVar5 * 3,param_1,param_2,param_3,param_4,param_5,param_6,
                       param_7,uVar8);
          FUN_00567750(&DAT_00b992bc + iVar5 * 3,param_1,param_2,param_3,param_4,param_5,param_6,
                       param_7);
          lVar7 = CONCAT44(uVar8,param_7);
          FUN_00567750(&DAT_00b992c0 + iVar5 * 3,param_1,param_2,param_3,param_4,param_5,param_6);
          uVar6 = uVar6 + 1;
        } while ((int)uVar6 <= iVar3);
      }
      uVar2 = uVar2 + 1;
    } while ((int)uVar2 <= iVar4);
  }
  return;
}

