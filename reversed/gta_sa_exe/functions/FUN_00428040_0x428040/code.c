/*
 * Decompiled function
 * Entry address: 0x428040
 * Signature: undefined FUN_00428040(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00428053 @ 0x428053 | (global)
 * TYPE: uint | uint
 */

uint FUN_00428040(undefined4 param_1,uint param_2)

{
  uint uVar1;
  
  if ((short)param_2 != -1) {
    uVar1 = FUN_00428053();
    return uVar1;
  }
  return param_2 & 0xffffff00;
}

