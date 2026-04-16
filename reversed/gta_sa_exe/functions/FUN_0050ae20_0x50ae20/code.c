/*
 * Decompiled function
 * Entry address: 0x50ae20
 * Signature: undefined FUN_0050ae20(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

undefined4 FUN_0050ae20(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  if (*(float *)(in_ECX + 0xbfc) == 0.0) {
    return 0;
  }
  uVar1 = 2;
  if (*(int *)(in_ECX + 0xbfc) != 0x437f0000) {
    uVar1 = 1;
  }
  return uVar1;
}

