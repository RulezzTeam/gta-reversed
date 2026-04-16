/*
 * Decompiled function
 * Entry address: 0x5e0400
 * Signature: undefined FUN_005e0400(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00681740 @ 0x681740 | (global)
 * CALLEE: FUN_00691700 @ 0x691700 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_005e0400(void)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_00681740(0x133);
  if (iVar1 == 0) {
    iVar1 = FUN_00681740(0x134);
    if (iVar1 == 0) {
      iVar1 = FUN_00681740(0x135);
      if (iVar1 == 0) {
        return 0;
      }
    }
  }
  uVar2 = FUN_00691700();
  return uVar2;
}

