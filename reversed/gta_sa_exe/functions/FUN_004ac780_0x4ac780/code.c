/*
 * Decompiled function
 * Entry address: 0x4ac780
 * Signature: undefined FUN_004ac780(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_005df8f0 @ 0x5df8f0 | (global)
 * TYPE: char | char
 * TYPE: int | int
 */

bool FUN_004ac780(int *param_1)

{
  char cVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int *in_ECX;
  
  iVar3 = (**(code **)(*param_1 + 4))();
  iVar4 = (**(code **)(*in_ECX + 4))();
  if (iVar3 != iVar4) {
    iVar3 = (**(code **)(*param_1 + 8))();
    iVar4 = (**(code **)(*in_ECX + 8))();
    return iVar3 <= iVar4;
  }
  if ((in_ECX[5] == 0) || ((*(byte *)(in_ECX[5] + 0x36) & 7) != 3)) {
    cVar1 = '\0';
  }
  else {
    cVar1 = FUN_005df8f0();
  }
  if ((param_1[5] == 0) || ((*(byte *)(param_1[5] + 0x36) & 7) != 3)) {
    cVar2 = '\0';
  }
  else {
    cVar2 = FUN_005df8f0();
  }
  if (cVar1 != '\0') {
    return cVar2 == '\0';
  }
  return false;
}

