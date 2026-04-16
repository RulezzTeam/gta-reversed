/*
 * Decompiled function
 * Entry address: 0x64f190
 * Signature: undefined FUN_0064f190(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 */

undefined4 FUN_0064f190(int param_1,int param_2)

{
  if ((*(byte *)(param_1 + 0x429) & 2) != 0) {
    return 8;
  }
  if (param_2 == 0) {
    if ((*(int *)(param_1 + 0x590) != 9) &&
       ((*(uint *)(*(int *)(param_1 + 900) + 0xcc) >> 9 & 1) == 0)) {
      return 8;
    }
  }
  else if (param_2 != 1) {
    if (param_2 != 2) {
      return 0xffffffff;
    }
    return 9;
  }
  return 0xb;
}

