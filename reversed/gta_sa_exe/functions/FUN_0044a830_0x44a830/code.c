/*
 * Decompiled function
 * Entry address: 0x44a830
 * Signature: undefined FUN_0044a830(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0056e0d0 @ 0x56e0d0 | (global)
 * CALLEE: FUN_0040214c @ 0x40214c | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

undefined4 FUN_0044a830(void)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_0056e0d0(0xffffffff,0);
  if (iVar1 != 0) {
    FUN_0056e0d0(0xffffffff,0);
    uVar2 = FUN_0040214c();
    return uVar2;
  }
  return 0;
}

