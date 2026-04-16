/*
 * Decompiled function
 * Entry address: 0x7affb1
 * Signature: undefined FUN_007affb1(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: uint | uint
 */

undefined4 FUN_007affb1(void)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int in_ECX;
  undefined4 uVar4;
  undefined4 uVar5;
  
  piVar1 = *(int **)(in_ECX + 0x108);
  uVar5 = 0;
  if (piVar1 != (int *)0x0) {
    uVar2 = *(uint *)(in_ECX + 0xb0);
    if ((uVar2 < *(uint *)(in_ECX + 0xa4)) && (*(int *)(in_ECX + 0x38) == 0)) {
      uVar4 = 0;
      if ((*(int *)(in_ECX + 0x98) != 0) &&
         ((iVar3 = *(int *)(*(int *)(in_ECX + 0x98) + 0x34), iVar3 != 0 &&
          (*(int *)(iVar3 + 4) == 0xc)))) {
        uVar4 = *(undefined4 *)(iVar3 + 0x40);
        uVar5 = *(undefined4 *)(iVar3 + 0x44);
      }
      uVar5 = (**(code **)(*piVar1 + 0x10))
                        (piVar1,uVar4,uVar5,*(int *)(in_ECX + 0xa0) + uVar2 * 4,
                         *(uint *)(in_ECX + 0xa4) - uVar2);
      *(undefined4 *)(in_ECX + 0xb0) = *(undefined4 *)(in_ECX + 0xa4);
      return uVar5;
    }
  }
  return 0;
}

