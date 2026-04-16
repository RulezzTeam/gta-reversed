/*
 * Decompiled function
 * Entry address: 0x4b1420
 * Signature: undefined FUN_004b1420(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int * | int
 */

bool FUN_004b1420(int *param_1)

{
  int iVar1;
  int iVar2;
  int *in_ECX;
  
  iVar1 = (**(code **)(*param_1 + 4))();
  if ((iVar1 == 8) || (iVar1 = (**(code **)(*param_1 + 4))(), iVar1 == 9)) {
    return true;
  }
  iVar1 = (**(code **)(*param_1 + 4))();
  if ((iVar1 == 0x5d) && (1.0 < (float)in_ECX[3])) {
    return true;
  }
  iVar1 = (**(code **)(*param_1 + 8))();
  iVar2 = (**(code **)(*in_ECX + 8))();
  return iVar1 <= iVar2;
}

