/*
 * Decompiled function
 * Entry address: 0x7b00be
 * Signature: undefined FUN_007b00be(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0078937f @ 0x78937f | (global)
 * CALLEE: FUN_007ae2d1 @ 0x7ae2d1 | (global)
 * TYPE: int | int
 */

int FUN_007b00be(void)

{
  int iVar1;
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0xcc) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0xd0) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0xd4) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0xd8) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0xdc) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0xe0) = 0;
  *(undefined4 *)(in_ECX + 0xe4) = 0;
  iVar1 = FUN_0078937f();
  if (-1 < iVar1) {
    iVar1 = FUN_007ae2d1();
    if (-1 < iVar1) {
      iVar1 = 0;
    }
  }
  return iVar1;
}

