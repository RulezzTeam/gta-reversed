/*
 * Decompiled function
 * Entry address: 0x10955d0
 * Signature: undefined FUN_010955d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_010955d0(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x1b4) = 0;
  if (*(int *)(in_ECX + 0x1b0) < 1) {
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = *(undefined4 *)(in_ECX + 0x1b4);
  }
  return uVar1;
}

