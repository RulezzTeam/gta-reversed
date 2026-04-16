/*
 * Decompiled function
 * Entry address: 0x633940
 * Signature: undefined FUN_00633940(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int * | int
 * TYPE: undefined4 | undefined4
 */

int FUN_00633940(undefined4 param_1,int param_2)

{
  int in_ECX;
  int *piVar1;
  
  if (param_2 < 0) {
    param_2 = 0;
    piVar1 = (int *)(in_ECX + 8);
    while (*piVar1 != 0) {
      param_2 = param_2 + 1;
      piVar1 = piVar1 + 1;
      if (3 < param_2) {
        return 0;
      }
    }
  }
  *(undefined4 *)(in_ECX + 8 + param_2 * 4) = param_1;
  return param_2;
}

