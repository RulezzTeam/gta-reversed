/*
 * Decompiled function
 * Entry address: 0x43e690
 * Signature: undefined FUN_0043e690(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00555cb0 @ 0x555cb0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

void FUN_0043e690(void)

{
  int in_ECX;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_4 = *(undefined4 *)(DAT_0096a7c0 + 0x28);
  uStack_8 = *(undefined4 *)(DAT_0096a7c0 + 0x24);
  uStack_c = *(undefined4 *)(DAT_0096a7c0 + 0x20);
  FUN_00555cb0(&uStack_c,*(undefined4 *)(in_ECX + 0x2c),0x20);
  return;
}

