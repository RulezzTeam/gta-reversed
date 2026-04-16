/*
 * Decompiled function
 * Entry address: 0x556b16
 * Signature: undefined FUN_00556b16(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00556780 @ 0x556780 | (global)
 * TYPE: int | int
 */

void FUN_00556b16(void)

{
  int unaff_ESI;
  
  do {
    if (*(char *)(unaff_ESI + 0x325) != '\0') {
      FUN_00556780();
    }
    unaff_ESI = unaff_ESI + 0x328;
  } while (unaff_ESI < 0xb781f8);
  return;
}

