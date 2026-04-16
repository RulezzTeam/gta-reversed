/*
 * Decompiled function
 * Entry address: 0x1024130
 * Signature: undefined FUN_01024130(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_010212a0 @ 0x10212a0 | (global)
 * CALLEE: FUN_01023060 @ 0x1023060 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

undefined4 FUN_01024130(void)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = FUN_010212a0(0xb,0x10);
  iVar2 = FUN_01023060(1,uVar1);
  if (iVar2 == 1) {
    uVar1 = 5;
  }
  else {
    uVar1 = 4;
  }
  return uVar1;
}

