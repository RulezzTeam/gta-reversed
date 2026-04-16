/*
 * Decompiled function
 * Entry address: 0x43e0c0
 * Signature: undefined FUN_0043e0c0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0059b020 @ 0x59b020 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

void FUN_0043e0c0(undefined4 param_1)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x14) != 0) {
    FUN_0059b020();
    return;
  }
  *(undefined4 *)(in_ECX + 0x10) = param_1;
  return;
}

