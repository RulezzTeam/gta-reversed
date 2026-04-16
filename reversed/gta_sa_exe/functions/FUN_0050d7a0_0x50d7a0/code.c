/*
 * Decompiled function
 * Entry address: 0x50d7a0
 * Signature: undefined FUN_0050d7a0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0059c730 @ 0x59c730 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0050d7a0(void)

{
  int in_ECX;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  _DAT_00b6fe98 = *(undefined4 *)(in_ECX + 0x1b4);
  _DAT_00b6fe9c = *(undefined4 *)(in_ECX + 0x1b8);
  _DAT_00b6fea0 = *(undefined4 *)(in_ECX + 0x1bc);
  FUN_0059c730(&uStack_c,(undefined4 *)(in_ECX + 400),(undefined4 *)(in_ECX + 0x1b4));
  _DAT_00b6fea8 = uStack_8;
  _DAT_00b6fea4 = uStack_c;
  _DAT_00b6feac = uStack_4;
  _DAT_00b6feb0 = *(undefined4 *)(in_ECX + 400);
  _DAT_00b6feb4 = *(undefined4 *)(in_ECX + 0x194);
  _DAT_00b6feb8 = *(undefined4 *)(in_ECX + 0x198);
  _DAT_00b6ec0c = *(undefined4 *)(in_ECX + 0xb4);
  _DAT_00b6ec08 = *(undefined4 *)(DAT_00c1703c + 0x80);
  DAT_00b6fe8c = *(undefined4 *)(in_ECX + 0x19c);
  DAT_00b6fe90 = *(undefined4 *)(in_ECX + 0x1a0);
  DAT_00b6fe94 = *(undefined4 *)(in_ECX + 0x1a4);
  return;
}

