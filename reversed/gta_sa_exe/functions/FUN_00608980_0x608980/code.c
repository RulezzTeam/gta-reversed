/*
 * Decompiled function
 * Entry address: 0x608980
 * Signature: undefined FUN_00608980(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: uint | uint
 */

void FUN_00608980(int param_1,uint param_2)

{
  uint uVar1;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + param_1 * 4);
  if ((param_2 & uVar1) != 0) {
    *(uint *)(in_ECX + param_1 * 4) = ~param_2 & uVar1;
  }
  return;
}

