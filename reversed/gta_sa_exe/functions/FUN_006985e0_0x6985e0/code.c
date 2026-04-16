/*
 * Decompiled function
 * Entry address: 0x6985e0
 * Signature: undefined FUN_006985e0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int | int
 * TYPE: undefined1 * | undefined1
 */

void FUN_006985e0(int *param_1,undefined1 *param_2,undefined1 *param_3)

{
  int iVar1;
  
  *param_2 = 0;
  *param_3 = 0;
  iVar1 = (**(code **)(*param_1 + 0x10))();
  if ((0x3fa < iVar1) && (iVar1 < 0x3fe)) {
    *param_2 = 1;
  }
  return;
}

