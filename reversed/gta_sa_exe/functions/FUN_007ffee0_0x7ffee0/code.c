/*
 * Decompiled function
 * Entry address: 0x7ffee0
 * Signature: undefined FUN_007ffee0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: undefined1 | undefined1
 * TYPE: undefined4 | undefined4
 */

void FUN_007ffee0(undefined1 *param_1,undefined4 param_2)

{
  undefined1 uVar1;
  
  uVar1 = (undefined1)((uint)param_2 >> 8);
  *param_1 = uVar1;
  param_1[1] = uVar1;
  param_1[2] = uVar1;
  param_1[3] = 0xff;
  return;
}

