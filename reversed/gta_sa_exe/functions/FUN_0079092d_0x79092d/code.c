/*
 * Decompiled function
 * Entry address: 0x79092d
 * Signature: undefined FUN_0079092d(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_00785b11 @ 0x785b11 | (global)
 * CALLEE: FUN_0078a332 @ 0x78a332 | (global)
 * CALLEE: FUN_0078cb70 @ 0x78cb70 | (global)
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 */

int FUN_0079092d(undefined4 *param_1)

{
  int iVar1;
  int *in_ECX;
  
  in_ECX[0xf] = 0;
  in_ECX[0x10] = 0;
  in_ECX[0x11] = 0;
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = 0;
  }
  iVar1 = (**(code **)(*in_ECX + 0x14))();
  if ((((-1 < iVar1) && (iVar1 = FUN_00785b11(), -1 < iVar1)) &&
      (iVar1 = FUN_0078a332(), -1 < iVar1)) && (iVar1 = FUN_0078cb70(), -1 < iVar1)) {
    if (((*(byte *)(in_ECX + 0xd) & 8) == 0) && (iVar1 = (**(code **)(*in_ECX + 0x18))(), iVar1 < 0)
       ) {
      return iVar1;
    }
    in_ECX[0xf] = 1;
    iVar1 = (**(code **)(*in_ECX + 0x1c))();
    if (-1 < iVar1) {
      iVar1 = 0;
    }
  }
  return iVar1;
}

