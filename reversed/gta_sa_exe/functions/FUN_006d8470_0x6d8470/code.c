/*
 * Decompiled function
 * Entry address: 0x6d8470
 * Signature: undefined FUN_006d8470(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_006d2370 @ 0x6d2370 | (global)
 * TYPE: int | int
 * TYPE: char | char
 */

bool FUN_006d8470(void)

{
  char cVar1;
  int in_ECX;
  
  switch(*(undefined2 *)(in_ECX + 0x22)) {
  case 0x197:
  case 0x1a0:
  case 0x1a7:
    return true;
  default:
    cVar1 = FUN_006d2370();
    return cVar1 != '\0';
  case 0x1b0:
    return false;
  }
}

