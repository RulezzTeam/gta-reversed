/*
 * Decompiled function
 * Entry address: 0xcbfc50
 * Signature: undefined FUN_00cbfc50(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (ram, 0x1301884, 4) | (global)
 * CALLEE: ? @ (ram, 0x155764e, 4) | (global)
 * CALLEE: FUN_00cbf050 @ 0xcbf050 | (global)
 * CALLEE: FUN_00cbf2e0 @ 0xcbf2e0 | (global)
 * CALLEE: ? @ (ram, 0x1557656, 4) | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

/* WARNING: Removing unreachable block (ram,0x00cbfca2) */

undefined8
FUN_00cbfc50(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,undefined4 param_6,undefined4 param_7)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar1 = (*DAT_01301884)(param_1,param_2,param_3,param_4,param_5,param_6,param_7);
  uVar2 = (*DAT_0155764e)();
  if ((iVar1 != -1) && (iVar3 = FUN_00cbf050(param_1), iVar3 != 0)) {
    FUN_00cbf2e0(iVar1);
  }
  (*DAT_01557656)(uVar2);
  return CONCAT44(param_5,*(undefined4 *)(param_2 + -8));
}

