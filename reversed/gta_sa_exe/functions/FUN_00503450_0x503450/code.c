/*
 * Decompiled function
 * Entry address: 0x503450
 * Signature: undefined FUN_00503450(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00506d90 @ 0x506d90 | (global)
 * CALLEE: FUN_004d88a0 @ 0x4d88a0 | (global)
 * TYPE: int | int
 * TYPE: char | char
 */

void FUN_00503450(void)

{
  char cVar1;
  int in_ECX;
  
  *(undefined1 *)(in_ECX + 0x7f) = 3;
  *(undefined1 *)(in_ECX + 0x80) = 4;
  cVar1 = FUN_00506d90();
  if (cVar1 == '\0') {
    FUN_004d88a0(0x8f,5);
  }
  return;
}

