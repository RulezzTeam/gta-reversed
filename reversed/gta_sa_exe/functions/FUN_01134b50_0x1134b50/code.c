/*
 * Decompiled function
 * Entry address: 0x1134b50
 * Signature: undefined FUN_01134b50(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_01134ad0 @ 0x1134ad0 | (global)
 * CALLEE: FUN_01134a70 @ 0x1134a70 | (global)
 */

void FUN_01134b50(void)

{
  if (DAT_0141a7f8 == 0) {
    FUN_01134ad0(0x80);
  }
  else {
    FUN_01134ad0(DAT_0141a7f8);
  }
  if (DAT_0149d084 == 0x7fffffff) {
    FUN_01134a70(0);
  }
  else {
    FUN_01134a70(DAT_0149d084);
  }
  return;
}

