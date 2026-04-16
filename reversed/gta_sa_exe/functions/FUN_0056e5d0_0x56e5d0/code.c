/*
 * Decompiled function
 * Entry address: 0x56e5d0
 * Signature: undefined FUN_0056e5d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0043dc10 @ 0x43dc10 | (global)
 * CALLEE: FUN_0055c180 @ 0x55c180 | (global)
 * CALLEE: FUN_004464c0 @ 0x4464c0 | (global)
 * TYPE: int | int
 */

void FUN_0056e5d0(void)

{
  int in_ECX;
  
  if (*(char *)(in_ECX + 0xdc) == '\0') {
    *(undefined1 *)(in_ECX + 0xdc) = 2;
    *(undefined1 *)(in_ECX + 0x154) = 0;
    FUN_0043dc10();
    FUN_0055c180(0x85,0x3f800000);
    FUN_004464c0(0);
  }
  return;
}

