/*
 * Decompiled function
 * Entry address: 0x5322f0
 * Signature: undefined FUN_005322f0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: undefined4 | undefined4
 */

void FUN_005322f0(undefined4 param_1,undefined4 param_2)

{
  undefined4 *in_ECX;
  
  in_ECX[1] = param_1;
  in_ECX[2] = 0;
  *in_ECX = param_2;
  *(undefined1 *)(in_ECX + 3) = 0;
  return;
}

