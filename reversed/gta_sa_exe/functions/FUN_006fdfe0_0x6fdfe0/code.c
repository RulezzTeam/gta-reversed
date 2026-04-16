/*
 * Decompiled function
 * Entry address: 0x6fdfe0
 * Signature: undefined FUN_006fdfe0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00749b70 @ 0x749b70 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: undefined1 | undefined1
 */

undefined4 FUN_006fdfe0(undefined4 param_1,int param_2,undefined1 param_3)

{
  if (param_2 == 0) {
    return 0;
  }
  DAT_00c3ef80 = param_3;
  DAT_00c3ef7c = param_2;
  FUN_00749b70(param_1,FUN_006fdfc0,0);
  return 1;
}

