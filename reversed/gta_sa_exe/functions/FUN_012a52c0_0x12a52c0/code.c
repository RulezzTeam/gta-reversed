/*
 * Decompiled function
 * Entry address: 0x12a52c0
 * Signature: undefined FUN_012a52c0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 */

int FUN_012a52c0(int param_1,int param_2,int param_3,int param_4)

{
  int iStack_14;
  int iStack_10;
  
  iStack_10 = 0;
  iStack_14 = 0;
  do {
    if (param_2 <= iStack_14) {
      return iStack_10;
    }
    if (*(int *)(param_1 + iStack_14) == iStack_10 + -0x55555600) {
      *(int *)(param_1 + iStack_14) = *(int *)(param_3 + iStack_10 * 4);
      iStack_10 = iStack_10 + 1;
      iStack_14 = iStack_14 + 4;
      if (param_4 <= iStack_10) {
        return iStack_10;
      }
    }
    iStack_14 = iStack_14 + 1;
  } while( true );
}

