/*
 * Decompiled function
 * Entry address: 0x4e9e10
 * Signature: undefined FUN_004e9e10(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004e8380 @ 0x4e8380 | (global)
 * CALLEE: FUN_006a0050 @ 0x6a0050 | (global)
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_004e9e10(undefined4 param_1)

{
  undefined4 uVar1;
  undefined1 auStack_8 [8];
  
  if ('\0' < (char)param_1) {
    FUN_004e8380(param_1,auStack_8);
    uVar1 = FUN_006a0050(auStack_8);
    return uVar1;
  }
  return 0;
}

