/*
 * Decompiled function
 * Entry address: 0x6d1e29
 * Signature: undefined FUN_006d1e29(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005df8f0 @ 0x5df8f0 | (global)
 * TYPE: int | int
 * TYPE: char | char
 */

undefined4 FUN_006d1e29(void)

{
  char cVar1;
  int in_EAX;
  int unaff_ESI;
  
  if ((((in_EAX != 2) && (in_EAX != 5)) && (in_EAX != 4)) && (in_EAX != 7)) {
    cVar1 = FUN_005df8f0();
    if ((cVar1 == '\0') || (*(int *)(unaff_ESI + 0x4f8) != 3)) {
      return 1;
    }
  }
  return 0;
}

