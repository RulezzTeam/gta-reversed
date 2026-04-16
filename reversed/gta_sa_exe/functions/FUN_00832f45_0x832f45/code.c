/*
 * Decompiled function
 * Entry address: 0x832f45
 * Signature: undefined FUN_00832f45(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 */

undefined4 FUN_00832f45(void)

{
  int in_EAX;
  
  if (in_EAX == 0x3a4) {
    return 0x411;
  }
  if (in_EAX == 0x3a8) {
    return 0x804;
  }
  if (in_EAX == 0x3b5) {
    return 0x412;
  }
  if (in_EAX != 0x3b6) {
    return 0;
  }
  return 0x404;
}

