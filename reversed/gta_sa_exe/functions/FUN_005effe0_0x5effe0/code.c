/*
 * Decompiled function
 * Entry address: 0x5effe0
 * Signature: undefined FUN_005effe0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004e6550 @ 0x4e6550 | (global)
 * TYPE: undefined4 | undefined4
 */

undefined4
FUN_005effe0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  undefined4 uVar1;
  
  if ((short)param_1 != 0) {
    uVar1 = FUN_004e6550(0x34,param_1,param_2,param_3,param_4,param_5,param_6);
    return uVar1;
  }
  return 0xffff;
}

