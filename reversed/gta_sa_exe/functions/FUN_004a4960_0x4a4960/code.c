/*
 * Decompiled function
 * Entry address: 0x4a4960
 * Signature: undefined FUN_004a4960(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: float | float
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

void FUN_004a4960(undefined4 param_1,float param_2,undefined4 param_3,undefined4 param_4,
                 float *param_5)

{
  int *piVar1;
  int in_ECX;
  int iVar2;
  
  *param_5 = param_2 * 10.0;
  param_5[0xc] = 1.0;
  param_5[0xf] = 1.0;
  param_5[1] = 0.0;
  param_5[2] = 0.0;
  param_5[3] = 0.0;
  param_5[4] = 0.0;
  param_5[5] = 0.0;
  param_5[6] = 0.0;
  param_5[7] = 0.0;
  param_5[8] = 0.0;
  param_5[9] = 0.0;
  param_5[10] = 0.0;
  param_5[0xb] = 0.0;
  param_5[0xd] = 0.0;
  param_5[0xe] = 0.0;
  param_5[0x10] = 0.0;
  param_5[0x11] = 0.0;
  param_5[0x12] = 0.0;
  param_5[0x13] = 0.0;
  param_5[0x14] = 0.0;
  param_5[0x15] = 0.0;
  param_5[0x16] = 0.0;
  param_5[0x17] = 2.0;
  param_5[0x18] = 0.0;
  param_5[0x19] = 2.0;
  iVar2 = 0;
  if ('\0' < *(char *)(in_ECX + 8)) {
    do {
      piVar1 = *(int **)(*(int *)(in_ECX + 4) + iVar2 * 4);
      if ((*(byte *)((int)piVar1 + 5) & 0x10) != 0) {
        (**(code **)(*piVar1 + 8))(param_1,0,param_2,param_3,param_4,param_5);
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(char *)(in_ECX + 8));
  }
  return;
}

