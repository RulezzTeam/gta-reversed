/*
 * Decompiled function
 * Entry address: 0x1461e5c
 * Signature: undefined FUN_01461e5c(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_01461e5c(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  *(int *)(in_ECX + 0x1b4) = *(int *)(in_ECX + 0x1b4) + 1;
  if (*(int *)(in_ECX + 0x1b4) < *(int *)(in_ECX + 0x1b0)) {
    uVar1 = *(undefined4 *)(in_ECX + 0x1b4);
  }
  else {
    uVar1 = 0xffffffff;
  }
  return uVar1;
}

