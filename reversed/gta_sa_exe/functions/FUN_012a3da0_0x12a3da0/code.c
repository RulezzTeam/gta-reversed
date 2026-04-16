/*
 * Decompiled function
 * Entry address: 0x12a3da0
 * Signature: undefined FUN_012a3da0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_012a3d80 @ 0x12a3d80 | (global)
 * CALLEE: FUN_0108a750 @ 0x108a750 | (global)
 * CALLEE: FUN_0108a710 @ 0x108a710 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_012a3da0(void)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_012a3d80();
  if (iVar1 < 1) {
    uVar2 = 0xffffffff;
  }
  else {
    FUN_0108a750(0);
    uVar2 = FUN_0108a710();
  }
  return uVar2;
}

