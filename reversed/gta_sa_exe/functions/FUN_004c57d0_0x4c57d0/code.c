/*
 * Decompiled function
 * Entry address: 0x4c57d0
 * Signature: undefined FUN_004c57d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007f3820 @ 0x7f3820 | (global)
 * CALLEE: _free @ 0x72f430 | (global)
 * CALLEE: FUN_004c54e0 @ 0x4c54e0 | (global)
 * TYPE: int | int
 */

void FUN_004c57d0(void)

{
  int in_ECX;
  
  if (*(char *)(in_ECX + 0xc) == '\0') {
    if (*(int *)(in_ECX + 0x30) != 0) {
      FUN_007f3820(*(int *)(in_ECX + 0x30));
      *(undefined4 *)(in_ECX + 0x30) = 0;
    }
    if (*(int *)(in_ECX + 0x34) != 0) {
      FUN_007f3820(*(int *)(in_ECX + 0x34));
      *(undefined4 *)(in_ECX + 0x34) = 0;
      return;
    }
  }
  else if (*(char *)(in_ECX + 0xc) == '\a') {
    if (*(void **)(in_ECX + 0x28) != (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      _free(*(void **)(in_ECX + 0x28));
    }
    if (*(int *)(in_ECX + 0x2c) != 0) {
      FUN_004c54e0(*(int *)(in_ECX + 0x2c));
      *(undefined4 *)(in_ECX + 0x2c) = 0;
    }
  }
  return;
}

