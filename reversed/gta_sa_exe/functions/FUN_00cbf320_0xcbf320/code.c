/*
 * Decompiled function
 * Entry address: 0xcbf320
 * Signature: undefined FUN_00cbf320(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (ram, 0x1301870, 4) | (global)
 * CALLEE: ? @ (ram, 0x155764e, 4) | (global)
 * CALLEE: FUN_00cbf050 @ 0xcbf050 | (global)
 * CALLEE: FUN_00cbf2e0 @ 0xcbf2e0 | (global)
 * CALLEE: ? @ (ram, 0x1557656, 4) | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

/* WARNING: Removing unreachable block (ram,0x00cbf35e) */

undefined8 FUN_00cbf320(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar1 = (*DAT_01301870)(param_1);
  uVar2 = (*DAT_0155764e)();
  if ((iVar1 != -1) && (iVar3 = FUN_00cbf050(param_1), iVar3 != 0)) {
    FUN_00cbf2e0(iVar1);
  }
  (*DAT_01557656)(uVar2);
  return CONCAT44(&stack0xfffffffc,*(undefined4 *)(param_2 + -8));
}

