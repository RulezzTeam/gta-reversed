/*
 * Decompiled function
 * Entry address: 0x7854e4
 * Signature: undefined FUN_007854e4(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_007854e4(int param_1)

{
  undefined4 uVar1;
  int in_ECX;
  
  if (param_1 == 0) {
    uVar1 = 0x80004005;
  }
  else {
    *(undefined4 *)(in_ECX + 0x34) = *(undefined4 *)(param_1 + 0x34);
    uVar1 = 0;
  }
  return uVar1;
}

