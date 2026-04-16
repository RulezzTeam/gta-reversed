/*
 * Decompiled function
 * Entry address: 0x6ff2d0
 * Signature: undefined FUN_006ff2d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_006feda0 @ 0x6feda0 | (global)
 * TYPE: undefined1 | undefined1
 * TYPE: undefined4 | undefined4
 * TYPE: undefined2 | undefined2
 */

void FUN_006ff2d0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined1 *param_4,
                 undefined1 *param_5,undefined1 *param_6,undefined1 *param_7,undefined4 param_8,
                 undefined4 param_9)

{
  undefined1 uStack_10;
  undefined4 uStack_f;
  undefined4 uStack_b;
  undefined4 uStack_7;
  undefined2 uStack_3;
  undefined1 uStack_1;
  
  uStack_f = 0;
  uStack_b = 0;
  uStack_7 = 0;
  uStack_3 = 0;
  uStack_10 = 0x20;
  uStack_1 = 0;
  if (param_4 == (undefined1 *)0x0) {
    param_4 = &uStack_10;
  }
  if (param_5 == (undefined1 *)0x0) {
    param_5 = &uStack_10;
  }
  if (param_6 == (undefined1 *)0x0) {
    param_6 = &uStack_10;
  }
  if (param_7 == (undefined1 *)0x0) {
    param_7 = &uStack_10;
  }
  FUN_006feda0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
  return;
}

