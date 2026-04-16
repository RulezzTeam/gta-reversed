/*
 * Decompiled function
 * Entry address: 0x441440
 * Signature: undefined FUN_00441440(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00561aa0 @ 0x561aa0 | (global)
 * CALLEE: FUN_005616e0 @ 0x5616e0 | (global)
 * CALLEE: FUN_007ee2a0 @ 0x7ee2a0 | (global)
 * CALLEE: FUN_0040e4e0 @ 0x40e4e0 | (global)
 * CALLEE: FUN_00409210 @ 0x409210 | (global)
 * CALLEE: FUN_00407ac0 @ 0x407ac0 | (global)
 * CALLEE: FUN_0053c810 @ 0x53c810 | (global)
 * CALLEE: FUN_0040ed80 @ 0x40ed80 | (global)
 * CALLEE: FUN_00555cb0 @ 0x555cb0 | (global)
 * CALLEE: FUN_0040eb70 @ 0x40eb70 | (global)
 * CALLEE: FUN_00561b10 @ 0x561b10 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: float10 | float10
 */

void FUN_00441440(undefined4 *param_1,undefined4 param_2)

{
  float10 fVar1;
  
  FUN_00561aa0();
  fVar1 = (float10)FUN_005616e0(*param_1,param_1[1],param_1[2]);
  FUN_007ee2a0(DAT_00b6f97c,(float)fVar1);
  FUN_0040e4e0();
  FUN_00409210(param_1);
  FUN_00407ac0();
  FUN_0053c810(1);
  FUN_0040ed80(param_1);
  FUN_00555cb0(param_1,param_2,0x20);
  FUN_0040eb70(param_1);
  FUN_00561b10();
  return;
}

