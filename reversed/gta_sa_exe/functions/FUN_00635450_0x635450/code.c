/*
 * Decompiled function
 * Entry address: 0x635450
 * Signature: undefined FUN_00635450(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a3b0 @ 0x61a3b0 | (global)
 * CALLEE: FUN_00408139 @ 0x408139 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

void FUN_00635450(undefined4 param_1)

{
  int in_ECX;
  
  FUN_0061a3b0();
  *(undefined4 *)(in_ECX + 0xc) = param_1;
  FUN_00408139();
  return;
}

