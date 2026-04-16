/*
 * Decompiled function
 * Entry address: 0x5ef920
 * Signature: undefined FUN_005ef920(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005eef80 @ 0x5eef80 | (global)
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: undefined4 | undefined4
 * TYPE: uint3 | uint3
 */

uint FUN_005ef920(undefined4 param_1,int param_2,int param_3)

{
  uint in_EAX;
  int iVar1;
  uint3 uVar3;
  uint uVar2;
  int *piVar4;
  int iVar5;
  
  if (param_2 == 0) {
    return in_EAX & 0xffffff00;
  }
  piVar4 = *(int **)(param_3 + 4);
  if (piVar4 == (int *)0x0) {
    iVar1 = 0;
  }
  else {
    iVar1 = *(int *)(param_3 + 8) - (int)piVar4 >> 2;
  }
  iVar5 = 0;
  uVar3 = (uint3)((uint)iVar1 >> 8);
  if (0 < iVar1) {
    while (*piVar4 != param_2) {
      iVar5 = iVar5 + 1;
      piVar4 = piVar4 + 1;
      if (iVar1 <= iVar5) {
        return (uint)uVar3 << 8;
      }
    }
    if (*piVar4 != 0) {
      uVar2 = FUN_005eef80(param_1);
      return uVar2;
    }
  }
  return (uint)uVar3 << 8;
}

