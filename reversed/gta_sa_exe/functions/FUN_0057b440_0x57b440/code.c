/*
 * Decompiled function
 * Entry address: 0x57b440
 * Signature: undefined FUN_0057b440(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00573cf0 @ 0x573cf0 | (global)
 * CALLEE: FUN_0057fd70 @ 0x57fd70 | (global)
 * CALLEE: FUN_00578d60 @ 0x578d60 | (global)
 * CALLEE: FUN_00730740 @ 0x730740 | (global)
 * CALLEE: FUN_007305e0 @ 0x7305e0 | (global)
 * CALLEE: FUN_00576b70 @ 0x576b70 | (global)
 * TYPE: int | int
 */

void FUN_0057b440(void)

{
  int in_ECX;
  
  if (*(char *)(in_ECX + 0x5c) != '\0') {
    FUN_00573cf0(*(undefined1 *)(in_ECX + 0x5b));
    FUN_0057fd70();
    FUN_00578d60();
    FUN_00730740(1);
    FUN_007305e0(1);
  }
  FUN_00576b70();
  return;
}

