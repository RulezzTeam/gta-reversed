/*
 * Decompiled function
 * Entry address: 0x7467d0
 * Signature: undefined FUN_007467d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: uint * | uint
 * TYPE: int | int
 */

int FUN_007467d0(uint *param_1,uint *param_2)

{
  int iVar1;
  
  iVar1 = 0;
  for (; param_1 < param_2; param_1 = param_1 + 1) {
    iVar1 = iVar1 + (*param_1 & 0xffffff);
  }
  return iVar1;
}

