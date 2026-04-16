/*
 * Decompiled function
 * Entry address: 0x705a00
 * Signature: undefined FUN_00705a00(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00705790 @ 0x705790 | (global)
 * TYPE: int | int
 */

void FUN_00705a00(void)

{
  int in_ECX;
  
  if (*(char *)(in_ECX + 0x10) != '\0') {
    FUN_00705790();
    return;
  }
  FUN_00705790();
  return;
}

