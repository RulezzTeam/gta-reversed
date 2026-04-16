/*
 * Decompiled function
 * Entry address: 0x77f21d
 * Signature: undefined FUN_0077f21d(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_0077f21d(undefined4 *param_1)

{
  undefined4 uVar1;
  int in_ECX;
  
  if ((*(uint *)(in_ECX + 8) < 0x14) || (**(uint **)(in_ECX + 0xc) < 0x14)) {
    uVar1 = 0x88760b59;
  }
  else {
    *param_1 = *(uint **)(in_ECX + 0xc);
    uVar1 = 0;
  }
  return uVar1;
}

