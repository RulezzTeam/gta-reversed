/*
 * Decompiled function
 * Entry address: 0x5e6280
 * Signature: undefined FUN_005e6280(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00743c60 @ 0x743c60 | (global)
 * CALLEE: FUN_005e61f0 @ 0x5e61f0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

void FUN_005e6280(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = FUN_00743c60(param_1,1);
  FUN_005e61f0(*(undefined4 *)(iVar1 + 0x14));
  return;
}

