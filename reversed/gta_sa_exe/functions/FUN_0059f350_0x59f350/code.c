/*
 * Decompiled function
 * Entry address: 0x59f350
 * Signature: undefined FUN_0059f350(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00731a00 @ 0x731a00 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

void FUN_0059f350(undefined4 param_1,int param_2)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x16c) = param_1;
  *(short *)(in_ECX + 0x16a) = (short)param_2;
  if (param_2 != -1) {
    FUN_00731a00(param_2);
  }
  return;
}

