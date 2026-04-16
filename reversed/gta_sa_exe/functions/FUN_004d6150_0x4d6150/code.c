/*
 * Decompiled function
 * Entry address: 0x4d6150
 * Signature: undefined FUN_004d6150(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0074bdd0 @ 0x74bdd0 | (global)
 * CALLEE: FUN_007ccd40 @ 0x7ccd40 | (global)
 * TYPE: undefined1 * | undefined1
 * TYPE: undefined4 | undefined4
 * TYPE: undefined * | undefined
 */

undefined4 FUN_004d6150(void)

{
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined1 *puStack_24;
  undefined *puStack_20;
  undefined1 *puStack_1c;
  undefined1 *puStack_18;
  undefined1 *puStack_14;
  code *pcStack_10;
  undefined1 *puStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  DAT_00b5f878 = FUN_0074bdd0(4,0x253f2fb,&LAB_004d5f40,&LAB_004d6110,&LAB_004d5f90);
  if (DAT_00b5f878 < 0) {
    return 0;
  }
  uStack_30 = 0x253f2fb;
  uStack_2c = 0x1c;
  uStack_28 = 0x24;
  puStack_24 = &LAB_004d5fa0;
  puStack_20 = &DAT_007c60c0;
  puStack_1c = &LAB_004d60c0;
  puStack_18 = &LAB_007c6720;
  puStack_14 = &LAB_007c65c0;
  pcStack_10 = FUN_007c64c0;
  puStack_c = &LAB_007c6540;
  puStack_8 = &LAB_007c65b0;
  uStack_4 = 0;
  FUN_007ccd40(&uStack_30);
  return 1;
}

