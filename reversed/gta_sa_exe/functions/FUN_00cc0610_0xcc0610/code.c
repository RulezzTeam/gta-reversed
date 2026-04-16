/*
 * Decompiled function
 * Entry address: 0xcc0610
 * Signature: undefined FUN_00cc0610(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (ram, 0x1301348, 4) | (global)
 * CALLEE: ? @ (ram, 0x155764e, 4) | (global)
 * CALLEE: FUN_00cbee90 @ 0xcbee90 | (global)
 * CALLEE: ? @ (ram, 0x15577be, 4) | (global)
 * CALLEE: FUN_00cbf2e0 @ 0xcbf2e0 | (global)
 * CALLEE: ? @ (ram, 0x1557656, 4) | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

/* WARNING: Removing unreachable block (ram,0x00cc0680) */

undefined8
FUN_00cc0610(undefined4 param_1,int param_2,undefined4 param_3,int *param_4,undefined4 param_5,
            undefined4 param_6,undefined4 param_7)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar3 = param_2;
  iVar1 = (*DAT_01301348)(param_1,param_2,param_3,param_4,param_5,param_6,param_7);
  uVar2 = (*DAT_0155764e)();
  if ((((iVar1 != 0) && (iVar1 = FUN_00cbee90(param_2), -1 < iVar1)) &&
      (iVar1 = (*DAT_015577be)(), param_2 == iVar1)) &&
     ((param_4 != (int *)0x0 && (iVar1 = (*DAT_015577be)(), *param_4 == iVar1)))) {
    FUN_00cbf2e0(*param_4);
  }
  (*DAT_01557656)(uVar2);
  return CONCAT44(param_5,*(undefined4 *)(iVar3 + -8));
}

