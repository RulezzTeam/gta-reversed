/*
 * Decompiled function
 * Entry address: 0x148ba7c
 * Signature: undefined FUN_0148ba7c(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0148babc @ 0x148babc | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int * | int
 * TYPE: undefined4 | undefined4
 */

void FUN_0148ba7c(int *param_1)

{
  undefined4 uVar1;
  
  uVar1 = FUN_0148babc();
  (**(code **)(*param_1 + 0xc))(param_1,0x100116dc,uVar1);
  return;
}

