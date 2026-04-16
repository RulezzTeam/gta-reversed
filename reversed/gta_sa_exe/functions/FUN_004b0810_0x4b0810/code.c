/*
 * Decompiled function
 * Entry address: 0x4b0810
 * Signature: undefined FUN_004b0810(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005df8f0 @ 0x5df8f0 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_004abc30 @ 0x4abc30 | (global)
 * TYPE: undefined1 | undefined1
 * TYPE: int | int
 * TYPE: char | char
 */

bool FUN_004b0810(int *param_1)

{
  char cVar1;
  undefined1 uVar2;
  int iVar3;
  int iVar4;
  int *in_ECX;
  
  if (in_ECX[5] != 0) {
    cVar1 = FUN_005df8f0();
    if (cVar1 != '\0') {
      iVar3 = (**(code **)(*param_1 + 0x28))();
      if (iVar3 == in_ECX[5]) {
        iVar3 = (**(code **)(*param_1 + 8))();
        iVar4 = (**(code **)(*in_ECX + 8))();
        return iVar3 <= iVar4;
      }
      iVar3 = (**(code **)(*param_1 + 4))();
      if (((iVar3 != 9) && (iVar3 != 0x24)) && (iVar3 != 0x27)) {
        uVar2 = FUN_004abc30(param_1);
        return (bool)uVar2;
      }
      return true;
    }
  }
  iVar3 = (**(code **)(*param_1 + 8))();
  iVar4 = (**(code **)(*in_ECX + 8))();
  return iVar3 <= iVar4;
}

