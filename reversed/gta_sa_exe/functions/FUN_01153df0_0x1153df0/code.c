/*
 * Decompiled function
 * Entry address: 0x1153df0
 * Signature: undefined FUN_01153df0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0114d2c0 @ 0x114d2c0 | (global)
 * TYPE: undefined2 | undefined2
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_01153df0(undefined2 *param_1,undefined2 *param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  undefined4 uStack_10;
  undefined2 uStack_c;
  undefined2 uStack_a;
  undefined4 uStack_8;
  
  uStack_10 = 8;
  uVar1 = FUN_0114d2c0(2,0,0,&uStack_c,&uStack_10);
  if (param_1 != (undefined2 *)0x0) {
    *param_1 = uStack_c;
  }
  if (param_2 != (undefined2 *)0x0) {
    *param_2 = uStack_a;
  }
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = uStack_8;
  }
  return uVar1;
}

