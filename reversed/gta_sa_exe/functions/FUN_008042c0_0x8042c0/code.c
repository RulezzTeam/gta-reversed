/*
 * Decompiled function
 * Entry address: 0x8042c0
 * Signature: undefined FUN_008042c0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: uint | uint
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

undefined4
FUN_008042c0(undefined4 param_1,undefined4 param_2,undefined4 *param_3,undefined4 *param_4,
            undefined4 *param_5,uint *param_6)

{
  int iVar1;
  undefined1 auStack_34 [12];
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  uint uStack_14;
  
  iVar1 = (**(code **)(DAT_00c97b24 + 0x6c))(auStack_34,param_1,param_2);
  if (iVar1 == 0) {
    return 0;
  }
  *param_6 = (uStack_14 >> 0x18) << 8 | uStack_14 & 0xff;
  *param_3 = uStack_28;
  *param_4 = uStack_24;
  *param_5 = uStack_20;
  return param_1;
}

