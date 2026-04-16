/*
 * Decompiled function
 * Entry address: 0x7fb1d0
 * Signature: undefined4 * FUN_007fb1d0(undefined4 * param_1, undefined4 * param_2, short * param_3)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 * TYPE: short * | short
 */

undefined4 * __cdecl FUN_007fb1d0(undefined4 *param_1,undefined4 *param_2,short *param_3)

{
  int iVar1;
  
  if (*(char *)((int)param_1 + 0x21) < '\0') {
    param_1[3] = *(undefined4 *)(param_3 + 4);
    param_1[4] = *(undefined4 *)(param_3 + 6);
    *(short *)(param_1 + 7) = *(short *)(param_2 + 7) + *param_3;
    *(short *)((int)param_1 + 0x1e) = *(short *)((int)param_2 + 0x1e) + param_3[2];
    iVar1 = (**(code **)(DAT_00c97b24 + 0x78))(param_1,param_2,0);
    if (iVar1 != 0) {
      *param_1 = *param_2;
      return param_1;
    }
  }
  return (undefined4 *)0x0;
}

