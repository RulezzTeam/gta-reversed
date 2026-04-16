/*
 * Decompiled function
 * Entry address: 0x4d9cc0
 * Signature: undefined FUN_004d9cc0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_008219f0 @ 0x8219f0 | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * TYPE: int * | int
 * TYPE: uint | uint
 */

undefined4 FUN_004d9cc0(int *param_1,int *param_2,int *param_3,uint param_4)

{
  int iVar1;
  
  iVar1 = *param_1;
  if (iVar1 < 0x708) {
    return 0;
  }
  if (iVar1 < 2000) {
    *param_2 = *(int *)(&DAT_008abc70 + iVar1 * 4);
    *param_3 = -1;
    return 1;
  }
  if (iVar1 != 0xffff) {
    FUN_008219f0((double)((float)(iVar1 + -2000) * 0.005));
    iVar1 = FUN_00821b40();
    *param_2 = iVar1 + 0x93;
    *param_3 = (*param_1 + -2000) % 200;
    return 1;
  }
  *param_2 = 0x123;
  if ((-1 < (int)param_4) && ((int)param_4 < 4)) {
    param_4 = param_4 & 0x80000001;
    if ((int)param_4 < 0) {
      param_4 = (param_4 - 1 | 0xfffffffe) + 1;
    }
    *param_3 = param_4 << 1;
    return 1;
  }
  *param_3 = 0;
  return 1;
}

