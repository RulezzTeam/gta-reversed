/*
 * Decompiled function
 * Entry address: 0xcbf750
 * Signature: undefined FUN_00cbf750(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (ram, 0x1301890, 4) | (global)
 * CALLEE: ? @ (ram, 0x155764e, 4) | (global)
 * CALLEE: FUN_00cbee90 @ 0xcbee90 | (global)
 * CALLEE: ? @ (ram, 0x1557656, 4) | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

/* WARNING: Removing unreachable block (ram,0x00cbf788) */

undefined8 FUN_00cbf750(undefined4 param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  (*DAT_01301890)(param_1);
  uVar1 = (*DAT_0155764e)();
  iVar2 = FUN_00cbee90(param_1);
  if ((-1 < iVar2) && (param_2 != (undefined4 *)0x0)) {
    *param_2 = 0;
  }
  (*DAT_01557656)(uVar1);
  return CONCAT44(&stack0xfffffffc,param_2[-2]);
}

