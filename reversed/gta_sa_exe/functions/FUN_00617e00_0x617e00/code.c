/*
 * Decompiled function
 * Entry address: 0x617e00
 * Signature: undefined FUN_00617e00(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00571b70 @ 0x571b70 | (global)
 * TYPE: int | int
 */

void FUN_00617e00(int param_1)

{
  int in_ECX;
  
  *(int *)(in_ECX + 0x30) = param_1;
  if (param_1 != 0) {
    FUN_00571b70();
    return;
  }
  return;
}

