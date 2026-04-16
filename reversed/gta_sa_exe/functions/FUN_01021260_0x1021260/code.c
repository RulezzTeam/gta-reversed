/*
 * Decompiled function
 * Entry address: 0x1021260
 * Signature: undefined FUN_01021260(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (ram, 0x155782e, 4) | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: uint * | uint
 */

undefined4 FUN_01021260(undefined4 *param_1,uint *param_2,undefined4 *param_3)

{
  uint uVar1;
  
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = DAT_013945c8;
  }
  if (param_2 != (uint *)0x0) {
    uVar1 = (*DAT_0155782e)();
    *param_2 = uVar1 & 0xffff;
  }
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = DAT_013945cc;
  }
  return 1;
}

