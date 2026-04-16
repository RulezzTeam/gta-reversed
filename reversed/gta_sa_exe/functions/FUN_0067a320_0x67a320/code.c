/*
 * Decompiled function
 * Entry address: 0x67a320
 * Signature: undefined FUN_0067a320(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005df8f0 @ 0x5df8f0 | (global)
 * CALLEE: FUN_005effe0 @ 0x5effe0 | (global)
 * TYPE: int | int
 * TYPE: char | char
 */

void FUN_0067a320(void)

{
  char cVar1;
  int in_ECX;
  
  cVar1 = FUN_005df8f0();
  if (cVar1 != '\0') {
    if (*(char *)(in_ECX + 0xd) == '\x02') {
      FUN_005effe0(0x162,0,0x3f800000,0,0,0);
    }
    else if (*(char *)(in_ECX + 0xd) == '\x03') {
      FUN_005effe0(0x163,0,0x3f800000,0,0,0);
      return;
    }
  }
  return;
}

