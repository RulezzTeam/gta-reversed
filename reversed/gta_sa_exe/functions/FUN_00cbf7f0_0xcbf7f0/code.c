/*
 * Decompiled function
 * Entry address: 0xcbf7f0
 * Signature: undefined FUN_00cbf7f0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (ram, 0x1301850, 4) | (global)
 * CALLEE: ? @ (ram, 0x155764e, 4) | (global)
 * CALLEE: FUN_00cbee90 @ 0xcbee90 | (global)
 * CALLEE: ? @ (ram, 0x1557656, 4) | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

/* WARNING: Removing unreachable block (ram,0x00cbf828) */

undefined8 FUN_00cbf7f0(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  
  (*DAT_01301850)(param_1);
  uVar1 = (*DAT_0155764e)();
  FUN_00cbee90(param_1);
  (*DAT_01557656)(uVar1);
  return CONCAT44(&stack0xfffffffc,*(undefined4 *)(param_2 + -8));
}

