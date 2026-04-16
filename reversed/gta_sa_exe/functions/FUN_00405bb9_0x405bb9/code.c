/*
 * Decompiled function
 * Entry address: 0x405bb9
 * Signature: undefined FUN_00405bb9(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005c63e5 @ 0x5c63e5 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

void FUN_00405bb9(void)

{
  undefined4 in_EAX;
  int unaff_ESI;
  
  *(undefined4 *)(unaff_ESI + 0x14c) = in_EAX;
  FUN_005c63e5();
  return;
}

