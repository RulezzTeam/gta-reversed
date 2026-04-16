/*
 * Decompiled function
 * Entry address: 0x446f90
 * Signature: undefined thunk_FUN_01569bf0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (const, 0x11, 4) | (global)
 * CALLEE: ? @ (const, 0x12, 4) | (global)
 * CALLEE: FUN_0054ef40 @ 0x54ef40 | (global)
 * TYPE: int | int
 */

void thunk_FUN_01569bf0(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x18) != 0) {
    if (*(int *)(in_ECX + 0x14) != 0) {
      LOCK();
      UNLOCK();
      return;
    }
    FUN_0054ef40(*(int *)(*(int *)(in_ECX + 0x18) + 4) + 0x10);
  }
  return;
}

