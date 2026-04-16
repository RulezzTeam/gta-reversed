/*
 * Decompiled function
 * Entry address: 0xcc0260
 * Signature: undefined FUN_00cc0260(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (ram, 0x1301350, 4) | (global)
 * CALLEE: ? @ (ram, 0x155764e, 4) | (global)
 * CALLEE: _wcstombs @ 0x115b6ab | (global)
 * CALLEE: FUN_00cbf050 @ 0xcbf050 | (global)
 * CALLEE: FUN_00cbf2e0 @ 0xcbf2e0 | (global)
 * CALLEE: ? @ (ram, 0x1557656, 4) | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: wchar_t * | wchar_t
 */

/* WARNING: Removing unreachable block (ram,0x00cc02ca) */
/* WARNING: Removing unreachable block (ram,0x00cc0303) */

undefined8 FUN_00cc0260(wchar_t *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  char acStack_40c [1028];
  undefined4 uStack_8;
  
  iVar1 = (*DAT_01301350)(param_1);
  uStack_8 = (*DAT_0155764e)();
  _wcstombs(acStack_40c,param_1,0x400);
  if (((iVar1 != -1) && (iVar2 = FUN_00cbf050(acStack_40c), iVar2 != 0)) &&
     (FUN_00cbf2e0(iVar1), param_2 != 0)) {
    *(undefined4 *)(param_2 + 0x20) = *(undefined4 *)(DAT_013018ac + 0x1f8);
    *(undefined4 *)(param_2 + 0x1c) = 0;
  }
  (*DAT_01557656)(uStack_8);
  return CONCAT44(&stack0xfffffffc,*(undefined4 *)(param_2 + -0x40c));
}

