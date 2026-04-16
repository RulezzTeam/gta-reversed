/*
 * Decompiled function
 * Entry address: 0x5e6530
 * Signature: undefined FUN_005e6530(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005e61f0 @ 0x5e61f0 | (global)
 * TYPE: int | int
 */

void FUN_005e6530(void)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x70c) =
       *(undefined4 *)(*(char *)(in_ECX + 0x718) * 0x1c + 0x5a0 + in_ECX);
  FUN_005e61f0(0);
  return;
}

