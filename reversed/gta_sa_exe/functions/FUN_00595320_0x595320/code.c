/*
 * Decompiled function
 * Entry address: 0x595320
 * Signature: undefined FUN_00595320(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00595250 @ 0x595250 | (global)
 * CALLEE: FUN_005950d0 @ 0x5950d0 | (global)
 * TYPE: int | int
 * TYPE: char | char
 */

void FUN_00595320(void)

{
  char cVar1;
  int in_ECX;
  
  cVar1 = FUN_00595250(2);
  if (cVar1 != '\0') {
    *(undefined1 *)(in_ECX + 0xe) = 0;
    FUN_005950d0();
    return;
  }
  cVar1 = FUN_00595250(0);
  if (cVar1 == '\0') {
    cVar1 = FUN_00595250(6);
    if (cVar1 == '\0') {
      cVar1 = FUN_00595250(1);
      *(byte *)(in_ECX + 0xe) = (-(cVar1 != '\0') & 3U) - 1;
      FUN_005950d0();
      return;
    }
  }
  *(undefined1 *)(in_ECX + 0xe) = 1;
  FUN_005950d0();
  return;
}

