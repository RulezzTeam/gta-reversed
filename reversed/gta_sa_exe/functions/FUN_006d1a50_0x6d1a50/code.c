/*
 * Decompiled function
 * Entry address: 0x6d1a50
 * Signature: undefined FUN_006d1a50(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00613a00 @ 0x613a00 | (global)
 * TYPE: int | int
 */

int FUN_006d1a50(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 0x460);
  if (iVar1 == 0) {
    if (*(char *)(in_ECX + 0x4a4) == '\x01') {
      FUN_00613a00();
      return *(int *)(in_ECX + 0x460);
    }
    iVar1 = 0;
  }
  return iVar1;
}

