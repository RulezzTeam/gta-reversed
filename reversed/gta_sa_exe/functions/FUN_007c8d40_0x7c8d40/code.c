/*
 * Decompiled function
 * Entry address: 0x7c8d40
 * Signature: undefined FUN_007c8d40(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 */

int FUN_007c8d40(int *param_1)

{
  int iVar1;
  
  iVar1 = 0xc;
  if (param_1[10] != 0) {
    iVar1 = *param_1 + 0xc + (param_1[0xb] + param_1[10]) * 2;
  }
  return iVar1;
}

