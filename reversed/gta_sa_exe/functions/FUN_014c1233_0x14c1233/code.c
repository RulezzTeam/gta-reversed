/*
 * Decompiled function
 * Entry address: 0x14c1233
 * Signature: undefined FUN_014c1233(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (ram, 0x10006050, 4) | (global)
 * CALLEE: FUN_014c1f69 @ 0x14c1f69 | (global)
 * CALLEE: ? @ (ram, 0x10006040, 4) | (global)
 * TYPE: int | int
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_014c1233(int param_1)

{
  if (_DAT_10007068 != -1) {
    if ((param_1 != 0) || (param_1 = (*_DAT_10006050)(_DAT_10007068), param_1 != 0)) {
      if (*(int *)(param_1 + 0x24) != 0) {
        FUN_014c1f69(*(int *)(param_1 + 0x24));
      }
      if (*(int *)(param_1 + 0x28) != 0) {
        FUN_014c1f69(*(int *)(param_1 + 0x28));
      }
      if (*(int *)(param_1 + 0x30) != 0) {
        FUN_014c1f69(*(int *)(param_1 + 0x30));
      }
      if (*(int *)(param_1 + 0x38) != 0) {
        FUN_014c1f69(*(int *)(param_1 + 0x38));
      }
      if (*(int *)(param_1 + 0x40) != 0) {
        FUN_014c1f69(*(int *)(param_1 + 0x40));
      }
      if (*(int *)(param_1 + 0x44) != 0) {
        FUN_014c1f69(*(int *)(param_1 + 0x44));
      }
      if (*(int *)(param_1 + 0x50) != 0x100071e8) {
        FUN_014c1f69(*(int *)(param_1 + 0x50));
      }
      FUN_014c1f69(param_1);
    }
    (*_DAT_10006040)(_DAT_10007068,0);
    return;
  }
  return;
}

