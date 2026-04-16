/*
 * Decompiled function
 * Entry address: 0x1140490
 * Signature: undefined FUN_01140490(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int * | int
 */

int FUN_01140490(int *param_1)

{
  int iStack_8;
  
  iStack_8 = 0;
  if (param_1 == (int *)0x0) {
    iStack_8 = 0;
  }
  else {
    for (; *param_1 != 0; param_1 = param_1 + 1) {
      iStack_8 = iStack_8 + 1;
    }
  }
  return iStack_8;
}

