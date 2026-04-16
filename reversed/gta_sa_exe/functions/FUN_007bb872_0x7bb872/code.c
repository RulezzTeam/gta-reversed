/*
 * Decompiled function
 * Entry address: 0x7bb872
 * Signature: undefined FUN_007bb872(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007c3b40 @ 0x7c3b40 | (global)
 * CALLEE: ? @ (const, 0xe9, 4) | (global)
 * CALLEE: ? @ (const, 0xf1, 4) | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: undefined8 * | undefined8
 */

void FUN_007bb872(undefined8 *param_1,undefined8 *param_2,undefined4 *param_3)

{
  undefined8 uVar1;
  
  uVar1 = param_1[1];
  if (param_2 != (undefined8 *)0x0) {
    *param_2 = *param_1;
    *(int *)(param_2 + 1) = (int)uVar1;
  }
  if (param_3 != (undefined4 *)0x0) {
    uVar1 = FUN_007c3b40();
    uVar1 = PackedFloatingMUL(uVar1,0x4000000040000000);
    *param_3 = (int)uVar1;
  }
  FastExitMediaState();
  return;
}

