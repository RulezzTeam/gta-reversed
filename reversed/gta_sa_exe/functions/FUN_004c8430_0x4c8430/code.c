/*
 * Decompiled function
 * Entry address: 0x4c8430
 * Signature: undefined FUN_004c8430(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00749b70 @ 0x749b70 | (global)
 * TYPE: undefined4 * | undefined4
 */

void FUN_004c8430(undefined4 param_1)

{
  undefined4 *puStack_4;
  
  puStack_4 = &DAT_00b4dbe8;
  FUN_00749b70(param_1,FUN_004c83e0,&puStack_4);
  *puStack_4 = 0;
  return;
}

