/*
 * Decompiled function
 * Entry address: 0x50eae0
 * Signature: undefined FUN_0050eae0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0050eae0(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  
  if (*(int *)(param_1 + 0x14) == 0) {
    puVar1 = (undefined4 *)(param_1 + 4);
  }
  else {
    puVar1 = (undefined4 *)(*(int *)(param_1 + 0x14) + 0x30);
  }
  *param_2 = *puVar1;
  param_2[1] = puVar1[1];
  param_2[2] = puVar1[2];
  if ((*(byte *)(param_1 + 0x36) & 7) == 3) {
    if ((*(int *)(param_1 + 0x598) == 0x16) || (*(int *)(param_1 + 0x598) == 5)) {
      param_2[2] = _DAT_008ccc8c + (float)param_2[2];
      return;
    }
    param_2[2] = (float)param_2[2] + 0.5;
  }
  return;
}

