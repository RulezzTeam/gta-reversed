/*
 * Decompiled function
 * Entry address: 0x148626c
 * Signature: undefined FUN_0148626c(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (ram, 0x100111ac, 4) | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_0148626c(int param_1)

{
  undefined4 uVar1;
  undefined4 *in_ECX;
  
  if (param_1 < 100) {
    param_1 = 1000;
  }
  *in_ECX = 0;
  in_ECX[1] = param_1;
  uVar1 = (*_DAT_100111ac)(in_ECX[1]);
  in_ECX[2] = uVar1;
  if (in_ECX[2] != 0) {
    *(undefined1 *)in_ECX[2] = 0;
  }
  return in_ECX;
}

