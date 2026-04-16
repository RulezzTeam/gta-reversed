/*
 * Decompiled function
 * Entry address: 0x460730
 * Signature: undefined FUN_00460730(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: uint | uint
 * TYPE: undefined4 * | undefined4
 */

void FUN_00460730(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  
  uVar1 = (uint)DAT_00a4326c;
  (&DAT_00a43318)[uVar1 * 3] = *param_1;
  (&DAT_00a4331c)[uVar1 * 3] = param_1[1];
  (&DAT_00a43320)[uVar1 * 3] = param_1[2];
  (&DAT_00a432e8)[uVar1] = param_2;
  (&DAT_00a432c0)[uVar1] = param_3;
  DAT_00a4326c = DAT_00a4326c + 1;
  return;
}

