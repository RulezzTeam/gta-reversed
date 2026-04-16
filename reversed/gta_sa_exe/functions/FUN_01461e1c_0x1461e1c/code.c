/*
 * Decompiled function
 * Entry address: 0x1461e1c
 * Signature: undefined FUN_01461e1c(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_01461e1c(void)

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

