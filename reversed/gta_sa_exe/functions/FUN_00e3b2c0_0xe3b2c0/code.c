/*
 * Decompiled function
 * Entry address: 0xe3b2c0
 * Signature: undefined FUN_00e3b2c0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00e3bac0 @ 0xe3bac0 | (global)
 * CALLEE: FUN_00e3bdb0 @ 0xe3bdb0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: void * | void
 * TYPE: undefined * | undefined
 * TYPE: undefined1 | undefined1
 * TYPE: undefined3 | undefined3
 */

/* WARNING: Instruction at (ram,0x00e3b50b) overlaps instruction at (ram,0x00e3b507)
    */

undefined4 FUN_00e3b2c0(void)

{
  undefined1 uVar1;
  undefined4 in_ECX;
  undefined1 **unaff_EBP;
  undefined4 uStack_18;
  undefined4 uStack_14;
  void *pvStack_10;
  undefined *puStack_c;
  undefined1 uStack_8;
  undefined3 uStack_7;
  undefined1 *puStack_4;
  
  while( true ) {
    uStack_8 = 0xff;
    uStack_7 = 0xffffff;
    puStack_c = &DAT_012b5b17;
    pvStack_10 = ExceptionList;
    ExceptionList = &pvStack_10;
    uStack_14 = in_ECX;
    puStack_4 = (undefined1 *)unaff_EBP;
    if (&uStack_18 < &DAT_00000004) break;
    in_ECX = 0xc3a21f28;
    unaff_EBP = &puStack_4;
    ExceptionList = &pvStack_10;
  }
  do {
    uStack_18 = 0;
    FUN_00e3bac0();
    uStack_8 = 0;
    uStack_7 = 0;
  } while (&DAT_00000004 <= &uStack_18);
  do {
    uStack_18 = 0;
    FUN_00e3bac0();
    uStack_8 = 1;
    uVar1 = uStack_8;
  } while (&DAT_00000004 <= &uStack_18);
  do {
    uStack_8 = uVar1;
    uStack_18 = 0;
    FUN_00e3bac0();
    uStack_8 = 2;
    uVar1 = uStack_8;
    uStack_8 = 2;
    uStack_18 = 0;
  } while (&DAT_00000004 <= &uStack_18);
  FUN_00e3bac0();
  uStack_8 = 3;
  uStack_18 = 0;
  FUN_00e3bac0();
  uStack_8 = 4;
  uStack_18 = 0;
  FUN_00e3bac0();
  uStack_8 = 5;
  uStack_18 = 0;
  FUN_00e3bac0();
  uStack_8 = 6;
  uStack_18 = 0;
  FUN_00e3bac0();
  uStack_8 = 7;
  uStack_18 = 0;
  FUN_00e3bac0();
  uStack_8 = 8;
  uStack_18 = 0;
  FUN_00e3bac0();
  _uStack_8 = CONCAT31(uStack_7,9);
  uStack_18 = 0;
  FUN_00e3bdb0();
  ExceptionList = pvStack_10;
  return uStack_14;
}

