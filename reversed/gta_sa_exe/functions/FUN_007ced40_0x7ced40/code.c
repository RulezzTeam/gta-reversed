/*
 * Decompiled function
 * Entry address: 0x7ced40
 * Signature: undefined FUN_007ced40(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00809160 @ 0x809160 | (global)
 * TYPE: int | int
 */

int FUN_007ced40(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_00809160(4,*(uint *)(param_1 + 4) | 0x40000);
  *(int *)(param_1 + 0x10) = iVar1;
  if (iVar1 == 0) {
    return 0;
  }
  *(undefined4 *)(param_1 + 0x14) = 0;
  return param_1;
}

