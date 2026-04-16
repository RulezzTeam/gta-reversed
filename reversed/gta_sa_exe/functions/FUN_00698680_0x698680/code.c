/*
 * Decompiled function
 * Entry address: 0x698680
 * Signature: undefined FUN_00698680(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: undefined1 | undefined1
 * TYPE: int | int
 */

undefined1 FUN_00698680(int *param_1)

{
  undefined1 uVar1;
  int iVar2;
  undefined1 uVar3;
  
  uVar3 = param_1 != (int *)0x0;
  iVar2 = (**(code **)(*param_1 + 0x10))();
  if ((0x3fa < iVar2) && (iVar2 < 0x3fe)) {
    uVar3 = 4;
  }
  iVar2 = (**(code **)(*param_1 + 0x10))();
  if ((0x3fa < iVar2) && (iVar2 < 0x3fe)) {
    uVar3 = 2;
  }
  iVar2 = (**(code **)(*param_1 + 0x10))();
  if ((iVar2 < 0x3fb) || (uVar1 = 4, 0x3fd < iVar2)) {
    uVar1 = uVar3;
  }
  return uVar1;
}

