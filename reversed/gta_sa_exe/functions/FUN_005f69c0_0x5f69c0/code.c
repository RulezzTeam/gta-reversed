/*
 * Decompiled function
 * Entry address: 0x5f69c0
 * Signature: undefined FUN_005f69c0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 */

undefined4 FUN_005f69c0(int param_1)

{
  int in_ECX;
  
  if ((param_1 != 0) && (*(int *)(in_ECX + 0x20) == param_1)) {
    return 1;
  }
  return 0;
}

