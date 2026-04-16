/*
 * Decompiled function
 * Entry address: 0x747cd0
 * Signature: undefined FUN_00747cd0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ 0x8582b0 | (global)
 * CALLEE: thunk_FUN_0040591d @ 0x619560 | (global)
 * TYPE: int * | int
 * TYPE: typedef SHORT short | typedef SHORT short
 */

void FUN_00747cd0(int *param_1)

{
  SHORT SVar1;
  
  if (DAT_00c8cf68 == 1) {
    return;
  }
  *param_1 = 0x420;
  SVar1 = GetKeyState(0xa0);
  if (SVar1 < 0) {
    *param_1 = 0x416;
LAB_00747d0a:
    thunk_FUN_0040591d(0x1c,param_1);
  }
  else if (*param_1 != 0x420) goto LAB_00747d0a;
  *param_1 = 0x420;
  SVar1 = GetKeyState(0xa1);
  if (SVar1 < 0) {
    *param_1 = 0x417;
LAB_00747d36:
    thunk_FUN_0040591d(0x1c,param_1);
  }
  else if (*param_1 != 0x420) goto LAB_00747d36;
  *param_1 = 0x420;
  SVar1 = GetKeyState(0xa0);
  if (SVar1 < 0) {
    if (*param_1 == 0x420) goto LAB_00747d6d;
  }
  else {
    *param_1 = 0x416;
  }
  thunk_FUN_0040591d(0x1d,param_1);
LAB_00747d6d:
  *param_1 = 0x420;
  SVar1 = GetKeyState(0xa1);
  if (SVar1 < 0) {
    if (*param_1 != 0x420) {
      thunk_FUN_0040591d(0x1d,param_1);
    }
    return;
  }
  *param_1 = 0x417;
  thunk_FUN_0040591d(0x1d,param_1);
  return;
}

