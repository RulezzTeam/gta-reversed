/*
 * Decompiled function
 * Entry address: 0x555cb0
 * Signature: undefined FUN_00555cb0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007f1fd0 @ 0x7f1fd0 | (global)
 * CALLEE: FUN_007f2450 @ 0x7f2450 | (global)
 * CALLEE: FUN_00555960 @ 0x555960 | (global)
 * TYPE: float | float
 * TYPE: undefined4 | undefined4
 * TYPE: uint | uint
 */

void FUN_00555cb0(undefined4 param_1,float param_2)

{
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  uint uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  uStack_34 = uStack_34 | 0x20003;
  uStack_58 = 0x3f800000;
  uStack_54 = 0;
  uStack_50 = 0;
  uStack_4c = 0;
  uStack_48 = 0;
  uStack_44 = 0x3f800000;
  uStack_18 = 0x3f800000;
  uStack_2c = 0x3f800000;
  uStack_40 = 0x3f800000;
  uStack_30 = 0;
  uStack_38 = 0;
  uStack_3c = 0;
  uStack_1c = 0;
  uStack_20 = 0;
  uStack_28 = 0;
  uStack_8 = 0;
  uStack_c = 0;
  uStack_10 = 0;
  FUN_007f1fd0(&uStack_40,&uStack_58,0x42b40000,0);
  FUN_007f1fd0(&uStack_40,&uStack_4c,param_2 * 57.295776 + 180.0,2);
  FUN_007f2450(&uStack_40,param_1,2);
  FUN_00555960(&uStack_40,0x20);
  return;
}

