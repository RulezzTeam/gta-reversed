/*
 * Decompiled function
 * Entry address: 0x610e10
 * Signature: undefined FUN_00610e10(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005bcfe0 @ 0x5bcfe0 | (global)
 * CALLEE: FUN_005bd1a0 @ 0x5bd1a0 | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00610e10(void)

{
  int iVar1;
  undefined4 *puVar2;
  
  DAT_00c0ec70 = 0;
  DAT_00c0ec6c = 0;
  DAT_00c0ec68 = 0;
  DAT_00c0ec64 = 0;
  puVar2 = &DAT_00c0ec3c;
  for (iVar1 = 10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  DAT_00c0ec34 = 0;
  DAT_00c0ec30 = 0;
  DAT_00c0ec2c = 0;
  DAT_00c0ec28 = 0;
  DAT_00c0ec24 = 0;
  DAT_00c0ec23 = 5;
  DAT_00c0ec22 = 0;
  DAT_008d2530 = 0x3f800000;
  DAT_008d2534 = 0xffffffff;
  _DAT_008d2538 = 0x19;
  DAT_008d253c = 0x28;
  DAT_00c0fcb6 = 0;
  DAT_00c0fcb2 = 0;
  DAT_00c0fcb3 = 0;
  DAT_00c0fcb4 = 0;
  DAT_00c0fcb5 = 0;
  FUN_005bcfe0();
  FUN_005bd1a0();
  return;
}

