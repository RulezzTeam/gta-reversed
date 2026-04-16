/*
 * Decompiled function
 * Entry address: 0x12a4ba0
 * Signature: undefined FUN_012a4ba0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_012a5280 @ 0x12a5280 | (global)
 * CALLEE: FUN_012a52c0 @ 0x12a52c0 | (global)
 * CALLEE: FUN_012a52b0 @ 0x12a52b0 | (global)
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_012a4ba0(undefined4 param_1,undefined4 param_2,uint param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uStack_2c;
  uint uStack_28;
  uint uStack_24;
  uint uStack_20;
  uint uStack_1c;
  uint uStack_18;
  uint uStack_14;
  uint uStack_10;
  uint uStack_c;
  uint uStack_8;
  
  uVar1 = FUN_012a5280();
  uVar2 = FUN_012a5280();
  uStack_8 = uVar2 ^ param_4;
  uVar3 = FUN_012a5280();
  uStack_18 = FUN_012a5280();
  uStack_14 = uStack_18 ^ 0xcc;
  uStack_10 = uVar1 ^ param_3;
  uStack_24 = uStack_8;
  uStack_2c = uVar1;
  uStack_28 = uVar2;
  uStack_20 = uVar3;
  uStack_1c = uVar3 ^ param_4;
  uStack_c = uStack_10;
  iVar4 = FUN_012a52c0(param_1,param_2,&uStack_2c,8);
  if (iVar4 != 8) {
    FUN_012a52b0(2);
    param_1 = 0;
  }
  return param_1;
}

