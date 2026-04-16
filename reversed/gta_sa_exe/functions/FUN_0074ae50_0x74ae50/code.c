/*
 * Decompiled function
 * Entry address: 0x74ae50
 * Signature: undefined FUN_0074ae50(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0074ccc0 @ 0x74ccc0 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int * | int
 */

int * FUN_0074ae50(int *param_1)

{
  int iVar1;
  
  iVar1 = 0;
  if (0 < param_1[1]) {
    do {
      FUN_0074ccc0(*(undefined4 *)(*param_1 + iVar1 * 4));
      iVar1 = iVar1 + 1;
    } while (iVar1 < param_1[1]);
  }
  if (*param_1 != 0) {
    (**(code **)(DAT_00c97b24 + 0x138))(*param_1);
    *param_1 = 0;
  }
  return param_1;
}

