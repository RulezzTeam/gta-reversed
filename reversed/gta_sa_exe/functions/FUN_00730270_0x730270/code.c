/*
 * Decompiled function
 * Entry address: 0x730270
 * Signature: undefined FUN_00730270(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_00730270(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int in_ECX;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined1 auStack_14 [16];
  uint uStack_4;
  
  iVar5 = *(int *)(in_ECX + 0x10);
  iVar4 = -1;
  uVar3 = 0x7fffffff;
  if (iVar5 != 0) {
    do {
      piVar1 = *(int **)(*(int *)(in_ECX + 0x14) + -4 + iVar5 * 4);
      iVar5 = iVar5 + -1;
      (**(code **)(*piVar1 + 0x34))(piVar1,auStack_14);
      if ((uStack_4 < uVar3) && ((uint)(param_1 * 2) <= uStack_4)) {
        uVar3 = uStack_4;
        iVar4 = iVar5;
      }
    } while (iVar5 != 0);
    if (iVar4 != -1) {
      iVar5 = *(int *)(in_ECX + 0x14);
      uVar2 = *(undefined4 *)(iVar5 + iVar4 * 4);
      iVar6 = *(int *)(in_ECX + 0x10) + -1;
      *(int *)(in_ECX + 0x10) = iVar6;
      if (iVar6 < 1) {
        return uVar2;
      }
      if (iVar6 == iVar4) {
        return uVar2;
      }
      *(undefined4 *)(iVar5 + iVar4 * 4) = *(undefined4 *)(iVar5 + iVar6 * 4);
      return uVar2;
    }
  }
  return 0;
}

