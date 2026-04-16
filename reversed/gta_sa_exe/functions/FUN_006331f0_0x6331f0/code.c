/*
 * Decompiled function
 * Entry address: 0x6331f0
 * Signature: undefined FUN_006331f0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00571b70 @ 0x571b70 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 | undefined1
 */

void FUN_006331f0(undefined4 param_1,undefined1 param_2,undefined4 param_3)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x10) = param_1;
  FUN_00571b70((undefined4 *)(in_ECX + 0x10));
  *(undefined1 *)(in_ECX + 0x14) = param_2;
  *(undefined4 *)(in_ECX + 0x18) = param_3;
  return;
}

