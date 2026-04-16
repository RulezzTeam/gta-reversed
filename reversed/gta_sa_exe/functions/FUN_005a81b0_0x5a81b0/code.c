/*
 * Decompiled function
 * Entry address: 0x5a81b0
 * Signature: undefined FUN_005a81b0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005a7fb0 @ 0x5a7fb0 | (global)
 * CALLEE: FUN_00406b49 @ 0x406b49 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_005a81b0(void)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_005a7fb0();
  if (iVar1 != 0x36) {
    uVar2 = FUN_00406b49();
    return uVar2;
  }
  return 0x36;
}

