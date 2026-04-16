/*
 * Decompiled function
 * Entry address: 0x748f70
 * Signature: undefined FUN_00748f70(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007f2bb0 @ 0x7f2bb0 | (global)
 * CALLEE: FUN_007f3bb0 @ 0x7f3bb0 | (global)
 * CALLEE: FUN_00804550 @ 0x804550 | (global)
 * CALLEE: FUN_007fde60 @ 0x7fde60 | (global)
 * TYPE: int | int
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00748f70(void)

{
  int iVar1;
  
  iVar1 = FUN_007f2bb0(0,0x127,&LAB_00749000,&LAB_00749010);
  if (iVar1 < 0) {
    return 0;
  }
  DAT_00c92478 = FUN_007f3bb0(1,0x127,&LAB_00749020,&LAB_00749030,&LAB_00749040);
  if (DAT_00c92478 < 0) {
    return 0;
  }
  _DAT_00c9247c = FUN_00804550(0x127,&LAB_00749060,&LAB_007490b0,&LAB_007490f0);
  if (_DAT_00c9247c < 0) {
    return 0;
  }
  FUN_007fde60(DAT_00c92478);
  return 1;
}

