/*
 * Decompiled function
 * Entry address: 0xcc0190
 * Signature: undefined FUN_00cc0190(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (ram, 0x130188c, 4) | (global)
 * CALLEE: ? @ (ram, 0x155764e, 4) | (global)
 * CALLEE: FUN_00cbf050 @ 0xcbf050 | (global)
 * CALLEE: FUN_00cbf2e0 @ 0xcbf2e0 | (global)
 * CALLEE: ? @ (ram, 0x1557656, 4) | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

/* WARNING: Removing unreachable block (ram,0x00cc01d2) */
/* WARNING: Removing unreachable block (ram,0x00cc0202) */

undefined8 FUN_00cc0190(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar1 = (*DAT_0130188c)(param_1);
  uVar2 = (*DAT_0155764e)();
  if (((iVar1 != -1) && (iVar3 = FUN_00cbf050(param_1), iVar3 != 0)) &&
     (FUN_00cbf2e0(iVar1), param_2 != 0)) {
    *(undefined4 *)(param_2 + 0x20) = *(undefined4 *)(DAT_013018ac + 0x1f8);
    *(undefined4 *)(param_2 + 0x1c) = 0;
  }
  (*DAT_01557656)(uVar2);
  return CONCAT44(&stack0xfffffffc,*(undefined4 *)(param_2 + -8));
}

