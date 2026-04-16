/*
 * Decompiled function
 * Entry address: 0x43aac0
 * Signature: undefined thunk_FUN_01570080(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int * | int
 */

uint thunk_FUN_01570080(void)

{
  int *piVar1;
  
  piVar1 = &DAT_009691ec;
  do {
    if (*piVar1 != 0) {
      return CONCAT31((int3)((uint)piVar1 >> 8),1);
    }
    piVar1 = piVar1 + 7;
  } while ((int)piVar1 < 0x969374);
  return (uint)piVar1 & 0xffffff00;
}

