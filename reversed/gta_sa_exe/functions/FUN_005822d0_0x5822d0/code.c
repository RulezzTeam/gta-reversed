/*
 * Decompiled function
 * Entry address: 0x5822d0
 * Signature: undefined FUN_005822d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00580750 @ 0x580750 | (global)
 * TYPE: uint | uint
 */

void FUN_005822d0(void)

{
  uint uVar1;
  
  uVar1 = 0;
  do {
    if ((&DAT_00ba82e0)[uVar1] != '\0') {
      FUN_00580750(uVar1);
    }
    uVar1 = uVar1 + 1;
  } while (uVar1 < 2);
  DAT_00ba82e2 = 0;
  return;
}

