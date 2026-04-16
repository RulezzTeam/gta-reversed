/*
 * Decompiled function
 * Entry address: 0x40e125
 * Signature: undefined FUN_0040e125(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0040cfd0 @ 0x40cfd0 | (global)
 * CALLEE: FUN_0040d7c0 @ 0x40d7c0 | (global)
 * TYPE: int | int
 * TYPE: char | char
 */

void FUN_0040e125(int param_1)

{
  char cVar1;
  int in_EAX;
  
  if ((uint)(in_EAX - param_1) <= DAT_008e4cb4) {
    do {
      cVar1 = FUN_0040cfd0(0x20);
      if (cVar1 == '\0') {
        FUN_0040d7c0();
        return;
      }
    } while ((uint)(DAT_008a5a80 - param_1) <= DAT_008e4cb4);
  }
  return;
}

