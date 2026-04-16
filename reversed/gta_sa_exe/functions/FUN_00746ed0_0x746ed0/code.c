/*
 * Decompiled function
 * Entry address: 0x746ed0
 * Signature: undefined FUN_00746ed0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_00746ed0(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if (*(int *)(DAT_00c17054 + 0x1c) == 0) {
    return 1;
  }
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  iVar1 = (**(code **)(**(int **)(DAT_00c17054 + 0x1c) + 0x24))
                    (*(int **)(DAT_00c17054 + 0x1c),0x14,param_1);
  if (-1 < iVar1) {
    return 0;
  }
  iVar1 = (**(code **)(**(int **)(DAT_00c17054 + 0x1c) + 0x1c))(*(int **)(DAT_00c17054 + 0x1c));
  while (iVar1 == -0x7ff8ffe2) {
    iVar1 = (**(code **)(**(int **)(DAT_00c17054 + 0x1c) + 0x1c))(*(int **)(DAT_00c17054 + 0x1c));
  }
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  uVar2 = (**(code **)(**(int **)(DAT_00c17054 + 0x1c) + 0x24))
                    (*(int **)(DAT_00c17054 + 0x1c),0x14,param_1);
  return uVar2;
}

