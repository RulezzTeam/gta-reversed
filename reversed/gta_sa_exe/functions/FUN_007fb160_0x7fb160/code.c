/*
 * Decompiled function
 * Entry address: 0x7fb160
 * Signature: undefined FUN_007fb160(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int | int
 */

int FUN_007fb160(int param_1)

{
  int iVar1;
  
  if (-1 < *(char *)(param_1 + 0x23)) {
    return 1;
  }
  iVar1 = (**(code **)(DAT_00c97b24 + 0xb8))(&param_1,param_1,0);
  if (iVar1 != 0) {
    return param_1;
  }
  return -1;
}

