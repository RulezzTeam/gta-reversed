/*
 * Decompiled function
 * Entry address: 0x807de0
 * Signature: undefined FUN_00807de0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_00810040 @ 0x810040 | (global)
 * TYPE: int * | int
 */

undefined4 FUN_00807de0(int *param_1)

{
  int *piVar1;
  
  if ((code *)param_1[5] != (code *)0x0) {
    (*(code *)param_1[5])(param_1);
  }
  if ((undefined4 *)param_1[4] != (undefined4 *)0x0) {
    *(undefined4 *)param_1[4] = 0;
  }
  if (*param_1 != 0) {
    *(int *)param_1[1] = *param_1;
    *(int *)(*param_1 + 4) = param_1[1];
    piVar1 = (int *)(DAT_00c9bc58 + 4 + DAT_00c97b24);
    *piVar1 = *piVar1 - param_1[2];
    FUN_00810040(param_1);
    return 1;
  }
  (**(code **)(DAT_00c97b24 + 0x138))(param_1);
  return 1;
}

