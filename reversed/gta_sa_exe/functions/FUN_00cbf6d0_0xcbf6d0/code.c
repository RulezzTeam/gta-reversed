/*
 * Decompiled function
 * Entry address: 0xcbf6d0
 * Signature: undefined FUN_00cbf6d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (ram, 0x130134c, 4) | (global)
 * CALLEE: ? @ (ram, 0x155764e, 4) | (global)
 * CALLEE: FUN_00cbf050 @ 0xcbf050 | (global)
 * CALLEE: FUN_00cbf2e0 @ 0xcbf2e0 | (global)
 * CALLEE: ? @ (ram, 0x1557656, 4) | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

/* WARNING: Removing unreachable block (ram,0x00cbf712) */

undefined8 FUN_00cbf6d0(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 unaff_ESI;
  
  iVar1 = (*DAT_0130134c)(param_1,param_2,param_3);
  uVar2 = (*DAT_0155764e)();
  if ((iVar1 != -1) && (iVar3 = FUN_00cbf050(param_1), iVar3 != 0)) {
    FUN_00cbf2e0(iVar1);
  }
  (*DAT_01557656)(uVar2);
  return CONCAT44(unaff_ESI,*(undefined4 *)(param_2 + -8));
}

