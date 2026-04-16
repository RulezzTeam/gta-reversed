/*
 * Decompiled function
 * Entry address: 0x4b0ba0
 * Signature: undefined FUN_004b0ba0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int * | int
 */

bool FUN_004b0ba0(int *param_1)

{
  int iVar1;
  int iVar2;
  int *in_ECX;
  
  if ((char)in_ECX[5] != '\0') {
    iVar1 = (**(code **)(*param_1 + 4))();
    if (iVar1 == 10) {
      return true;
    }
    if (((char)in_ECX[5] != '\0') && (iVar1 = (**(code **)(*param_1 + 4))(), iVar1 == 9)) {
      return true;
    }
  }
  iVar1 = (**(code **)(*param_1 + 8))();
  iVar2 = (**(code **)(*in_ECX + 8))();
  return iVar1 <= iVar2;
}

