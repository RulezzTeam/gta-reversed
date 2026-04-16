/*
 * Decompiled function
 * Entry address: 0xcc0120
 * Signature: undefined FUN_00cc0120(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (ram, 0x1301854, 4) | (global)
 * CALLEE: ? @ (ram, 0x155764e, 4) | (global)
 * CALLEE: FUN_00cbee90 @ 0xcbee90 | (global)
 * CALLEE: ? @ (ram, 0x1557656, 4) | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

/* WARNING: Removing unreachable block (ram,0x00cc015e) */

undefined8 FUN_00cc0120(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = (*DAT_01301854)(param_1);
  uVar2 = (*DAT_0155764e)();
  if (iVar1 != 0) {
    FUN_00cbee90(param_1);
  }
  (*DAT_01557656)(uVar2);
  return CONCAT44(&stack0xfffffffc,*(undefined4 *)(param_2 + -8));
}

