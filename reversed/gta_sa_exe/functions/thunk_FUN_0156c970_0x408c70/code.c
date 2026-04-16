/*
 * Decompiled function
 * Entry address: 0x408c70
 * Signature: undefined thunk_FUN_0156c970(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004087e0 @ 0x4087e0 | (global)
 * CALLEE: FUN_004c74d0 @ 0x4c74d0 | (global)
 * TYPE: short | short
 * TYPE: undefined4 | undefined4
 */

void thunk_FUN_0156c970(undefined4 param_1,undefined4 param_2)

{
  short sVar1;
  
  FUN_004087e0(param_1,param_2);
  sVar1 = FUN_004c74d0(param_1);
  if (sVar1 != -1) {
    FUN_004087e0((int)sVar1,param_2);
  }
  return;
}

