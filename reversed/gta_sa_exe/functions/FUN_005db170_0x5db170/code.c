/*
 * Decompiled function
 * Entry address: 0x5db170
 * Signature: undefined FUN_005db170(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005db0c0 @ 0x5db0c0 | (global)
 * TYPE: int | int
 */

void FUN_005db170(int param_1)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0xb84) != param_1) {
    FUN_005db0c0();
    *(int *)(in_ECX + 0xb84) = param_1;
  }
  return;
}

