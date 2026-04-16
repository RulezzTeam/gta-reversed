/*
 * Decompiled function
 * Entry address: 0x403f00
 * Signature: undefined FUN_00403f00(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00535fa0 @ 0x535fa0 | (global)
 * CALLEE: FUN_00532b00 @ 0x532b00 | (global)
 * CALLEE: FUN_00532b20 @ 0x532b20 | (global)
 * TYPE: int | int
 */

void FUN_00403f00(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x18) != 0) {
    FUN_00535fa0();
    FUN_00532b00();
    FUN_00532b20();
    return;
  }
  return;
}

