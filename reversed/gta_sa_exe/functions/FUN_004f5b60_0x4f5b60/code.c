/*
 * Decompiled function
 * Entry address: 0x4f5b60
 * Signature: undefined FUN_004f5b60(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00506f70 @ 0x506f70 | (global)
 * TYPE: int | int
 * TYPE: char | char
 */

void FUN_004f5b60(void)

{
  char cVar1;
  int in_ECX;
  
  cVar1 = *(char *)(in_ECX + 0x9b);
  if (((cVar1 == '\0') || (cVar1 == '\x02')) || (cVar1 == '\x03')) {
    FUN_00506f70(in_ECX + 0x80,0);
  }
  DAT_00b6b98c = 0;
  DAT_00b6b99c = 0;
  return;
}

