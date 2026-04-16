/*
 * Decompiled function
 * Entry address: 0x609c89
 * Signature: undefined FUN_00609c89(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00571a00 @ 0x571a00 | (global)
 * CALLEE: FUN_0050ab10 @ 0x50ab10 | (global)
 * CALLEE: FUN_00742c60 @ 0x742c60 | (global)
 * TYPE: int | int
 */

void FUN_00609c89(void)

{
  int in_EAX;
  int unaff_EDI;
  
  if ((in_EAX == 0) || (in_EAX == 1)) {
    if (*(int *)(unaff_EDI + 0x71c) != 0) {
      FUN_00571a00((undefined4 *)(unaff_EDI + 0x71c));
    }
    *(undefined4 *)(unaff_EDI + 0x71c) = 0;
    FUN_0050ab10();
    FUN_00742c60(*(undefined4 *)(unaff_EDI + 0x598));
  }
  return;
}

