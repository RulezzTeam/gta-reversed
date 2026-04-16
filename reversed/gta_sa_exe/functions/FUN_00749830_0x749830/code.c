/*
 * Decompiled function
 * Entry address: 0x749830
 * Signature: undefined FUN_00749830(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007ee450 @ 0x7ee450 | (global)
 * CALLEE: FUN_00751d60 @ 0x751d60 | (global)
 */

bool FUN_00749830(void)

{
  DAT_00c924d8 = FUN_007ee450(0xc,0x10,&LAB_00749880,&LAB_007498a0,0);
  if (DAT_00c924d8 < 0) {
    return false;
  }
  DAT_00c924dc = FUN_00751d60(0xc,0x10,&LAB_007498b0,&LAB_007498d0,0);
  return -1 < DAT_00c924dc;
}

