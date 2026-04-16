/*
 * Decompiled function
 * Entry address: 0x4f5ba6
 * Signature: undefined FUN_004f5ba6(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00506f70 @ 0x506f70 | (global)
 * TYPE: char | char
 * TYPE: int | int
 */

void FUN_004f5ba6(void)

{
  char cVar1;
  char in_AL;
  int in_ECX;
  
  *(undefined1 *)(in_ECX + 0xa7) = 1;
  if (in_AL != '\0') {
    cVar1 = *(char *)(in_ECX + 0x9b);
    if (((cVar1 == '\0') || (cVar1 == '\x02')) || (cVar1 == '\x03')) {
      FUN_00506f70(in_ECX + 0x80,0);
    }
    DAT_00b6b98c = 0;
    DAT_00b6b99c = 0;
  }
  return;
}

