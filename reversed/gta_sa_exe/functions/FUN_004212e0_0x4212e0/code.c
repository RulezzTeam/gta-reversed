/*
 * Decompiled function
 * Entry address: 0x4212e0
 * Signature: undefined FUN_004212e0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _rand @ 0x821b1e | (global)
 * CALLEE: FUN_00611b90 @ 0x611b90 | (global)
 * TYPE: undefined * | undefined
 * TYPE: int | int
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004212e0(void)

{
  int iVar1;
  undefined *puVar2;
  
  DAT_008a5b20 = 0x3f800000;
  DAT_00969094 = 0;
  DAT_00969098 = 0;
  DAT_0096909c = 0;
  DAT_009690a0 = 0;
  _DAT_009690a4 = 0;
  DAT_009690a8 = 0;
  DAT_009690ac = 0;
  DAT_009690b0 = 0;
  DAT_009690b4 = 0;
  iVar1 = _rand();
  DAT_00969084 = 0;
  DAT_008a5b28 = 1;
  DAT_009690c1 = 0;
  DAT_009690c0 = 2;
  DAT_00969088 = 0;
  puVar2 = &DAT_00c0ea28;
  _DAT_009690bc = (float)iVar1 * 3.051851e-05 * 600.0 + 600.0;
  do {
    FUN_00611b90();
    puVar2 = puVar2 + 0x2e;
  } while ((int)puVar2 < 0xc0ec22);
  FUN_00611b90();
  FUN_00611b90();
  FUN_00611b90();
  return;
}

