/*
 * Decompiled function
 * Entry address: 0x5b1460
 * Signature: undefined FUN_005b1460(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0050bd20 @ 0x50bd20 | (global)
 * CALLEE: FUN_0050cae0 @ 0x50cae0 | (global)
 * CALLEE: FUN_0050c140 @ 0x50c140 | (global)
 * CALLEE: FUN_00588be0 @ 0x588be0 | (global)
 * CALLEE: FUN_005dcf30 @ 0x5dcf30 | (global)
 */

void FUN_005b1460(void)

{
  DAT_00bc3fe0 = 1;
  if (DAT_00bc4006 != '\0') {
    FUN_0050bd20(&DAT_00bc4034);
    FUN_0050cae0(2);
    FUN_0050c140();
    FUN_00588be0(0,1,0,0);
    if (DAT_00b6f03c != 0) {
      FUN_005dcf30(DAT_00b6f03c + 0x30);
      return;
    }
    FUN_005dcf30(&DAT_00b6f02c);
  }
  return;
}

