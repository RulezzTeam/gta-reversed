/*
 * Decompiled function
 * Entry address: 0x4c8900
 * Signature: undefined FUN_004c8900(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005d5b40 @ 0x5d5b40 | (global)
 * CALLEE: FUN_007f0410 @ 0x7f0410 | (global)
 * CALLEE: FUN_007f1fd0 @ 0x7f1fd0 | (global)
 * CALLEE: FUN_007f0910 @ 0x7f0910 | (global)
 * CALLEE: FUN_007f0990 @ 0x7f0990 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

void FUN_004c8900(void)

{
  int in_ECX;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  FUN_005d5b40(*(undefined4 *)(in_ECX + 0x1c));
  if (DAT_00b4e6b8 == 0) {
    uStack_c = 0x3f800000;
    uStack_8 = 0;
    uStack_4 = 0;
    DAT_00b4e6b8 = FUN_007f0410();
    FUN_007f1fd0(DAT_00b4e6b8 + 0x10,&uStack_c,0x42700000,0);
    FUN_007f0910(DAT_00b4e6b8);
    FUN_007f0990(DAT_00b4e6b8);
  }
  return;
}

