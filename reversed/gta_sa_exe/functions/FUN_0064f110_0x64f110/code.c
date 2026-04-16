/*
 * Decompiled function
 * Entry address: 0x64f110
 * Signature: undefined FUN_0064f110(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: char | char
 * TYPE: int | int
 */

undefined4 FUN_0064f110(int param_1,int param_2)

{
  char cVar1;
  
  if (*(int *)(param_1 + 0x460) == param_2) {
    return 10;
  }
  cVar1 = *(char *)(*(int *)(param_1 + 900) + 0xde);
  if ((cVar1 != '\x0f') && (cVar1 != '\x10')) {
    if (*(int *)(param_1 + 0x464) != param_2) {
      if (*(int *)(param_1 + 0x468) == param_2) {
        return 0xb;
      }
      if (*(int *)(param_1 + 0x46c) != param_2) {
        return 0xffffffff;
      }
      return 9;
    }
    if ((*(int *)(param_1 + 0x590) == 9) ||
       ((*(uint *)(*(int *)(param_1 + 900) + 0xcc) >> 9 & 1) != 0)) {
      return 0xb;
    }
  }
  return 8;
}

