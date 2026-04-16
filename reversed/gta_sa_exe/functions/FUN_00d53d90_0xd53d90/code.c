/*
 * Decompiled function
 * Entry address: 0xd53d90
 * Signature: undefined FUN_00d53d90(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00d53e30 @ 0xd53e30 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: bool | bool
 */

/* WARNING: Instruction at (ram,0x00d53dd5) overlaps instruction at (ram,0x00d53dd1)
    */

void FUN_00d53d90(undefined4 param_1)

{
  bool in_ZF;
  
  if (!in_ZF) {
    FUN_00d53e30(param_1);
    return;
  }
  FUN_00d53e30(param_1);
  return;
}

