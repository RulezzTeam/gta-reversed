/*
 * Decompiled function
 * Entry address: 0x1242dc0
 * Signature: undefined FUN_01242dc0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_011696c0 @ 0x11696c0 | (global)
 * CALLEE: FUN_012435a0 @ 0x12435a0 | (global)
 * TYPE: undefined4 | undefined4
 */

void FUN_01242dc0(undefined4 param_1)

{
  undefined4 *puVar1;
  undefined1 auStack_8 [4];
  
  puVar1 = (undefined4 *)FUN_011696c0(auStack_8);
  FUN_012435a0(*puVar1,param_1);
  return;
}

