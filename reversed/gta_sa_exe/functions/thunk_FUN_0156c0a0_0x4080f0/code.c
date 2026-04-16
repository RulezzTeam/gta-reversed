/*
 * Decompiled function
 * Entry address: 0x4080f0
 * Signature: undefined thunk_FUN_0156c0a0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00611bd0 @ 0x611bd0 | (global)
 * CALLEE: FUN_006119d0 @ 0x6119d0 | (global)
 * TYPE: undefined * | undefined
 * TYPE: undefined4 | undefined4
 */

void thunk_FUN_0156c0a0(undefined4 param_1)

{
  undefined *puVar1;
  
  FUN_00611bd0(param_1);
  FUN_00611bd0(param_1);
  FUN_00611bd0(param_1);
  puVar1 = &DAT_00c0ea28;
  do {
    FUN_00611bd0(param_1);
    puVar1 = puVar1 + 0x2e;
  } while ((int)puVar1 < 0xc0ec22);
  FUN_00611bd0(param_1);
  FUN_006119d0(param_1);
  return;
}

