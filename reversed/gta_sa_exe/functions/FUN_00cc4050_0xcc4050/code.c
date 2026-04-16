/*
 * Decompiled function
 * Entry address: 0xcc4050
 * Signature: undefined FUN_00cc4050(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 */

undefined4 FUN_00cc4050(int param_1,int param_2)

{
  int iStack_8;
  
  for (iStack_8 = 0; (iStack_8 < 1000 && (*(int *)(param_2 + iStack_8 * 4) != 0));
      iStack_8 = iStack_8 + 1) {
    if (param_1 == *(int *)(param_2 + iStack_8 * 4)) {
      return 1;
    }
  }
  *(int *)(param_2 + iStack_8 * 4) = param_1;
  return 0;
}

