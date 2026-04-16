/*
 * Decompiled function
 * Entry address: 0x758bc0
 * Signature: undefined FUN_00758bc0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int * | int
 */

undefined4 FUN_00758bc0(int *param_1)

{
  if ((((*param_1 != 0) || ((short)param_1[1] != 0)) || (*(short *)((int)param_1 + 6) != 0)) ||
     ((param_1[2] != 0 || (param_1[3] != 0)))) {
    (**(code **)(DAT_00c97b24 + 0x138))(param_1);
  }
  return 1;
}

