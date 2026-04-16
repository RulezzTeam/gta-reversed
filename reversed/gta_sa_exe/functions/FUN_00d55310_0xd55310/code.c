/*
 * Decompiled function
 * Entry address: 0xd55310
 * Signature: undefined FUN_00d55310(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: char | char
 * TYPE: undefined1 | undefined1
 * TYPE: undefined4 | undefined4
 */

/* WARNING: Instruction at (ram,0x00d55332) overlaps instruction at (ram,0x00d5532e)
    */

undefined1 FUN_00d55310(void)

{
  undefined4 in_ECX;
  char in_SF;
  char in_OF;
  undefined1 uStack_5;
  
  uStack_5 = (undefined1)((uint)in_ECX >> 0x18);
  if (in_OF == in_SF) {
    return uStack_5;
  }
  return uStack_5;
}

