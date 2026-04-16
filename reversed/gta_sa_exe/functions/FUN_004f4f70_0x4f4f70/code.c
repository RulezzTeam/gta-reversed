/*
 * Decompiled function
 * Entry address: 0x4f4f70
 * Signature: undefined FUN_004f4f70(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004d88c0 @ 0x4d88c0 | (global)
 * TYPE: int | int
 * TYPE: char | char
 */

undefined4 FUN_004f4f70(void)

{
  char cVar1;
  int in_ECX;
  
  cVar1 = FUN_004d88c0(*(undefined2 *)(in_ECX + 0xde));
  if (((cVar1 != '\0') && (sRam0000004a < 1)) && (cRam00000061 == '\0')) {
    if (fRam00000068 <= 5.0) {
      if (cRam0000006e != '\0') {
        return 0;
      }
    }
  }
  return 1;
}

