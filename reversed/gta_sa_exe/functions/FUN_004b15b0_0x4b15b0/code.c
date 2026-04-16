/*
 * Decompiled function
 * Entry address: 0x4b15b0
 * Signature: undefined FUN_004b15b0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int * | int
 */

bool FUN_004b15b0(int *param_1)

{
  int iVar1;
  int iVar2;
  int *in_ECX;
  
  iVar1 = (**(code **)(*param_1 + 8))();
  if (iVar1 < 0x4a) {
    iVar1 = (**(code **)(*param_1 + 4))();
    if (iVar1 != 0x5d) {
      return true;
    }
  }
  iVar1 = (**(code **)(*param_1 + 8))();
  iVar2 = (**(code **)(*in_ECX + 8))();
  return iVar1 <= iVar2;
}

