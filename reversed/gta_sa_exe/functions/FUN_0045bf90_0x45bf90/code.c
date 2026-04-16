/*
 * Decompiled function
 * Entry address: 0x45bf90
 * Signature: undefined FUN_0045bf90(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0045b730 @ 0x45b730 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * TYPE: undefined1 | undefined1
 * TYPE: int * | int
 * TYPE: undefined4 | undefined4
 */

void FUN_0045bf90(int *param_1,undefined4 param_2)

{
  undefined1 uVar1;
  undefined1 *in_ECX;
  
  *in_ECX = 0xf;
  FUN_0045b730(param_1,param_2);
  (**(code **)(*param_1 + 0xbc))();
  uVar1 = FUN_00821b40();
  in_ECX[0x34] = uVar1;
  (**(code **)(*param_1 + 0xbc))();
  uVar1 = FUN_00821b40();
  in_ECX[0x35] = uVar1;
  return;
}

