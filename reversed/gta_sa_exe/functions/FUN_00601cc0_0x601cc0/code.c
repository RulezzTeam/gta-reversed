/*
 * Decompiled function
 * Entry address: 0x601cc0
 * Signature: undefined FUN_00601cc0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00681740 @ 0x681740 | (global)
 * TYPE: int | int
 */

undefined4 FUN_00601cc0(void)

{
  int iVar1;
  
  iVar1 = FUN_00681740(0x2bd);
  if (iVar1 == 0) {
    iVar1 = FUN_00681740(700);
    if (iVar1 == 0) {
      iVar1 = FUN_00681740(0x2c5);
      if (iVar1 != 0) {
        return *(undefined4 *)(iVar1 + 8);
      }
      return 0;
    }
  }
  return *(undefined4 *)(iVar1 + 0xc);
}

