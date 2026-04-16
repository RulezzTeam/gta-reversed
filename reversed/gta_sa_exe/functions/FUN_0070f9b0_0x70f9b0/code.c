/*
 * Decompiled function
 * Entry address: 0x70f9b0
 * Signature: undefined FUN_0070f9b0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0049ea50 @ 0x49ea50 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

undefined4 FUN_0070f9b0(void)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_0049ea50();
  if ((iVar1 < 1) || (uVar2 = 1, *(int *)(*(int *)(DAT_00c1703c + 0x60) + 0x14) < 0x20)) {
    uVar2 = 0;
  }
  return uVar2;
}

