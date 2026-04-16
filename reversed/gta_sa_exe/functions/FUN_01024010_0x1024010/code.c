/*
 * Decompiled function
 * Entry address: 0x1024010
 * Signature: undefined FUN_01024010(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_010212a0 @ 0x10212a0 | (global)
 * CALLEE: FUN_01023060 @ 0x1023060 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

undefined4 FUN_01024010(void)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = FUN_010212a0(6,0x44);
  iVar2 = FUN_01023060(1,uVar1);
  if (iVar2 == 6) {
    uVar1 = 5;
  }
  else {
    uVar1 = 4;
  }
  return uVar1;
}

