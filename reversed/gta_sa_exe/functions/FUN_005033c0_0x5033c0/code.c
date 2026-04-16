/*
 * Decompiled function
 * Entry address: 0x5033c0
 * Signature: undefined FUN_005033c0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: FUN_004dc250 @ 0x4dc250 | (global)
 * TYPE: int | int
 * TYPE: uint | uint
 */

void FUN_005033c0(void)

{
  uint uVar1;
  int in_ECX;
  uint uVar2;
  
  if (*(char *)(in_ECX + 8) != '\0') {
    uVar1 = FUN_00821b40();
    uVar2 = uVar1 & 0x80000001;
    if ((int)uVar2 < 0) {
      uVar2 = (uVar2 - 1 | 0xfffffffe) + 1;
    }
    FUN_004dc250(uVar2 + uVar1,0);
  }
  return;
}

