/*
 * Decompiled function
 * Entry address: 0x4c59f0
 * Signature: undefined FUN_004c59f0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004c5940 @ 0x4c5940 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: undefined2 * | undefined2
 */

void FUN_004c59f0(undefined4 param_1,undefined2 *param_2)

{
  undefined4 uStack_4;
  
  uStack_4 = 0;
  FUN_004c5940(param_1,&uStack_4);
  if (param_2 != (undefined2 *)0x0) {
    *param_2 = (undefined2)uStack_4;
  }
  return;
}

