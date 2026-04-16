/*
 * Decompiled function
 * Entry address: 0x5693f0
 * Signature: undefined FUN_005693f0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_008219f0 @ 0x8219f0 | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: thunk_FUN_00408258 @ 0x563470 | (global)
 * CALLEE: FUN_00565450 @ 0x565450 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: char | char
 * TYPE: float | float
 * TYPE: uint | uint
 * TYPE: int | int
 */

undefined4
FUN_005693f0(undefined4 param_1,float *param_2,float param_3,undefined4 param_4,char param_5,
            char param_6,char param_7,char param_8,char param_9)

{
  float *pfVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  undefined4 uStack_24;
  uint uStack_20;
  int iStack_1c;
  uint uStack_18;
  int iStack_14;
  uint uStack_10;
  undefined4 *puStack_c;
  uint uStack_8;
  int iStack_4;
  
  pfVar1 = param_2;
  FUN_008219f0((double)((*param_2 - param_3) * 0.02 + 60.0));
  uVar3 = FUN_00821b40();
  uStack_8 = uVar3;
  FUN_008219f0((double)((pfVar1[1] - param_3) * 0.02 + 60.0));
  uVar4 = FUN_00821b40();
  FUN_008219f0((double)((param_3 + *pfVar1) * 0.02 + 60.0));
  iStack_1c = FUN_00821b40();
  FUN_008219f0((double)((param_3 + pfVar1[1]) * 0.02 + 60.0));
  iVar5 = FUN_00821b40();
  iStack_4 = iVar5;
  if (DAT_00b7cd78 == -1) {
    thunk_FUN_00408258();
    DAT_00b7cd78 = 1;
  }
  else {
    DAT_00b7cd78 = DAT_00b7cd78 + 1;
  }
  uVar2 = param_4;
  param_2 = (float *)param_3;
  uStack_24 = 0;
  uStack_18 = uVar4;
  if (iVar5 < (int)uVar4) {
    return 0;
  }
  do {
    uVar4 = uVar3;
    if ((int)uVar3 <= iStack_1c) {
      uStack_10 = ((int)uStack_18 < 1) - 1 & uStack_18;
      iStack_14 = (uStack_18 & 0xf) << 4;
      do {
        uVar4 = ((int)uVar3 < 1) - 1 & uVar3;
        if (0x76 < (int)uVar4) {
          uVar4 = 0x77;
        }
        uVar6 = uStack_10;
        if (0x76 < (int)uStack_10) {
          uVar6 = 0x77;
        }
        puStack_c = &DAT_00b7d0b8 + (uVar6 * 0x78 + uVar4) * 2;
        iVar5 = (uVar3 & 0xf) + iStack_14;
        uStack_20 = uVar3;
        if (param_5 != '\0') {
          FUN_00565450(param_1,puStack_c,pfVar1,param_2,uVar2,&uStack_24,&param_2);
        }
        if (param_6 != '\0') {
          FUN_00565450(param_1,&DAT_00b992b8 + iVar5 * 3,pfVar1,param_3,uVar2,&uStack_24,&param_2);
        }
        if (param_7 != '\0') {
          FUN_00565450(param_1,&DAT_00b992bc + iVar5 * 3,pfVar1,param_3,uVar2,&uStack_24,&param_2);
        }
        if (param_8 != '\0') {
          FUN_00565450(param_1,&DAT_00b992c0 + iVar5 * 3,pfVar1,param_3,uVar2,&uStack_24,&param_2);
        }
        if (param_9 != '\0') {
          FUN_00565450(param_1,puStack_c + 1,pfVar1,param_3,uVar2,&uStack_24,&param_2);
        }
        uVar3 = uStack_20 + 1;
        uVar4 = uStack_8;
      } while ((int)uVar3 <= iStack_1c);
    }
    uStack_18 = uStack_18 + 1;
    uVar3 = uVar4;
  } while ((int)uStack_18 <= iStack_4);
  return uStack_24;
}

