/*
 * Decompiled function
 * Entry address: 0x1487b1c
 * Signature: undefined FUN_01487b1c(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int * | int
 * TYPE: undefined4 * | undefined4
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_01487b1c(int param_1,undefined4 param_2,undefined4 *param_3)

{
  int in_ECX;
  int *piStack_c;
  int *piStack_8;
  
  if (param_3 != (undefined4 *)0x0) {
    _DAT_10014824 = *param_3;
    _DAT_10014828 = param_3[1];
    _DAT_1001482c = param_3[2];
    _DAT_10014830 = param_3[3];
  }
  if ((param_1 != -1) && (*(int *)(in_ECX + 0x2c) = param_1, *(int *)(in_ECX + 0x2c) != 0)) {
    for (piStack_8 = *(int **)(in_ECX + 0x2c); *piStack_8 != 0; piStack_8 = piStack_8 + 9) {
      (*(code *)piStack_8[8])(1);
    }
  }
  for (piStack_c = _DAT_10014934; piStack_c < _DAT_10014938; piStack_c = piStack_c + 1) {
    if (*piStack_c != 0) {
      (**(code **)(*piStack_c + 0x20))(1);
    }
  }
  return 0;
}

