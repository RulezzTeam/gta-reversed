/*
 * Decompiled function
 * Entry address: 0x5e06e0
 * Signature: undefined FUN_005e06e0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00600b50 @ 0x600b50 | (global)
 * TYPE: int | int
 */

void FUN_005e06e0(void)

{
  int in_ECX;
  
  if ((*(int *)(in_ECX + 0x598) != 0) && (*(int *)(in_ECX + 0x598) != 1)) {
    if (*(char *)(in_ECX + 0x484) != '\x02') {
      FUN_00600b50((int)*(char *)(*(int *)(in_ECX + 0x59c) + 0x32));
      return;
    }
    FUN_00600b50(0xffffffff);
    return;
  }
  FUN_00600b50(0xfffffffe);
  return;
}

