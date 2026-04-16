/*
 * Decompiled function
 * Entry address: 0xf47cf0
 * Signature: undefined FUN_00f47cf0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00e3cc60 @ 0xe3cc60 | (global)
 * CALLEE: FUN_00e3cc80 @ 0xe3cc80 | (global)
 * TYPE: undefined1 * | undefined1
 * TYPE: undefined4 | undefined4
 * TYPE: char | char
 */

/* WARNING: Instruction at (ram,0x00f47d82) overlaps instruction at (ram,0x00f47d7e)
    */

undefined4 FUN_00f47cf0(void)

{
  undefined4 uVar1;
  undefined1 *unaff_EBP;
  char in_SF;
  char in_OF;
  undefined1 *puStack_4;
  
  puStack_4 = unaff_EBP;
  if (in_OF == in_SF) {
    do {
      uVar1 = FUN_00e3cc60();
      FUN_00e3cc60();
      puStack_4 = (undefined1 *)&puStack_4;
    } while (&DAT_00000004 <= &stack0x00000004);
    puStack_4 = (undefined1 *)0xf47df9;
    FUN_00e3cc80();
    return uVar1;
  }
  do {
    uVar1 = FUN_00e3cc60();
    FUN_00e3cc60();
    puStack_4 = (undefined1 *)&puStack_4;
  } while (&DAT_00000004 <= &stack0x00000004);
  puStack_4 = (undefined1 *)0xf47d67;
  FUN_00e3cc80();
  return uVar1;
}

