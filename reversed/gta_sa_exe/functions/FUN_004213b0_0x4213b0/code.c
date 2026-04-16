/*
 * Decompiled function
 * Entry address: 0x4213b0
 * Signature: undefined FUN_004213b0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00611b90 @ 0x611b90 | (global)
 * TYPE: undefined * | undefined
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004213b0(void)

{
  undefined *puVar1;
  
  DAT_00969094 = 0;
  DAT_00969098 = 0;
  DAT_0096909c = 0;
  DAT_009690a0 = 0;
  _DAT_009690a4 = 0;
  DAT_009690a8 = 0;
  DAT_009690ac = 0;
  DAT_009690b8 = 0;
  DAT_00969084 = 0;
  DAT_008a5b20 = 0x3f800000;
  DAT_008a5b28 = 1;
  DAT_009690c0 = 2;
  DAT_00969088 = 0;
  puVar1 = &DAT_00c0ea28;
  do {
    FUN_00611b90();
    puVar1 = puVar1 + 0x2e;
  } while ((int)puVar1 < 0xc0ec22);
  FUN_00611b90();
  FUN_00611b90();
  FUN_00611b90();
  return;
}

