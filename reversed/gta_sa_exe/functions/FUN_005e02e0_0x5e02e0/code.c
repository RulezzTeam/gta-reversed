/*
 * Decompiled function
 * Entry address: 0x5e02e0
 * Signature: undefined FUN_005e02e0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00681740 @ 0x681740 | (global)
 * TYPE: int | int
 */

undefined4 FUN_005e02e0(void)

{
  int iVar1;
  
  iVar1 = FUN_00681740(0x133);
  if (iVar1 == 0) {
    iVar1 = FUN_00681740(0x134);
    if (iVar1 == 0) {
      iVar1 = FUN_00681740(0x135);
    }
  }
  if (iVar1 != 0) {
    return *(undefined4 *)(iVar1 + 8);
  }
  iVar1 = FUN_00681740(0x136);
  if (iVar1 != 0) {
    return *(undefined4 *)(iVar1 + 0xc);
  }
  return 0;
}

