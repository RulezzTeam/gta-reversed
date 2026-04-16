/*
 * Decompiled function
 * Entry address: 0x64f1e0
 * Signature: undefined FUN_0064f1e0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 */

undefined4 FUN_0064f1e0(int param_1,int param_2)

{
  if ((*(int *)(param_1 + 0x590) == 9) ||
     ((*(uint *)(*(int *)(param_1 + 900) + 0xcc) >> 9 & 1) != 0)) {
    if (param_2 == 9) {
      return 0;
    }
    if (param_2 == 0xb) {
      return 0;
    }
  }
  else {
    if (param_2 == 8) {
      return 0;
    }
    if (param_2 == 9) {
      return 2;
    }
    if (param_2 == 0xb) {
      return 1;
    }
  }
  return 0xffffffff;
}

