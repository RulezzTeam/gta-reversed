/*
 * Decompiled function
 * Entry address: 0x14af4cc
 * Signature: undefined FUN_014af4cc(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

int FUN_014af4cc(int param_1,int param_2)

{
  int iVar1;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  uStack_8 = param_2 + -2;
  uStack_c = 0;
  while ((uint)*(byte *)(param_1 + uStack_8 + 1) - (uint)*(byte *)(param_1 + uStack_8) == 1) {
    uStack_c = uStack_c + 1;
    uStack_8 = uStack_8 + -1;
  }
  if (uStack_c == *(byte *)(param_1 + param_2 + -1)) {
    iVar1 = uStack_c + 1;
  }
  else {
    iVar1 = 0;
  }
  return iVar1;
}

