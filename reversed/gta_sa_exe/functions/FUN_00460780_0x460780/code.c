/*
 * Decompiled function
 * Entry address: 0x460780
 * Signature: undefined FUN_00460780(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: uint | uint
 * TYPE: undefined4 * | undefined4
 */

void FUN_00460780(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  
  uVar1 = (uint)DAT_00a43268;
  (&DAT_00a43390)[uVar1 * 3] = *param_1;
  (&DAT_00a43394)[uVar1 * 3] = param_1[1];
  (&DAT_00a43398)[uVar1 * 3] = param_1[2];
  (&DAT_00a43298)[uVar1] = param_2;
  (&DAT_00a43270)[uVar1] = param_3;
  DAT_00a43268 = DAT_00a43268 + 1;
  return;
}

