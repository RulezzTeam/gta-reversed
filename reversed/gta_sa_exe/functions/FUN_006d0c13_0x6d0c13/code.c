/*
 * Decompiled function
 * Entry address: 0x6d0c13
 * Signature: undefined FUN_006d0c13(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00731a30 @ 0x731a30 | (global)
 * TYPE: int | int
 * TYPE: short | short
 */

void FUN_006d0c13(void)

{
  short in_AX;
  int unaff_ESI;
  
  if (in_AX != -1) {
    *(undefined4 *)(unaff_ESI + 0x59c) = 0;
    FUN_00731a30((int)in_AX);
    *(undefined2 *)(unaff_ESI + 0x598) = 0xffff;
    *(undefined2 *)(unaff_ESI + 0x59a) = 0xffff;
    return;
  }
  return;
}

