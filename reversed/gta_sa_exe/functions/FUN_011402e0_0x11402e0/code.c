/*
 * Decompiled function
 * Entry address: 0x11402e0
 * Signature: undefined FUN_011402e0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 */

undefined4 FUN_011402e0(int param_1,int param_2,int param_3,int *param_4,int *param_5)

{
  int iStack_c;
  int iStack_8;
  
  if ((param_1 != 0) && (0 < param_2)) {
    for (iStack_8 = 0; iStack_8 < param_2; iStack_8 = iStack_8 + 1) {
      for (iStack_c = 0; iStack_c < *(int *)(*(int *)(param_1 + iStack_8 * 4) + 8);
          iStack_c = iStack_c + 1) {
        if (*(int *)(iStack_c * 0x18 + *(int *)(*(int *)(param_1 + iStack_8 * 4) + 0x10)) == param_3
           ) {
          if (param_4 != (int *)0x0) {
            *param_4 = iStack_8;
          }
          if (param_5 != (int *)0x0) {
            *param_5 = iStack_c;
          }
          return 1;
        }
      }
    }
  }
  return 0;
}

