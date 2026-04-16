/*
 * Decompiled function
 * Entry address: 0x7b4383
 * Signature: undefined FUN_007b4383(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_007b3be1 @ 0x7b3be1 | (global)
 * CALLEE: FUN_007affb1 @ 0x7affb1 | (global)
 * TYPE: uint | uint
 * TYPE: int * | int
 * TYPE: undefined4 | undefined4
 */

int FUN_007b4383(void)

{
  undefined4 uVar1;
  int iVar2;
  int *in_ECX;
  uint uVar3;
  int *piVar4;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  uint uStack_10;
  int iStack_c;
  undefined4 uStack_8;
  
  uVar3 = *(uint *)in_ECX[0x26] & 0xffffff;
  uVar1 = (**(code **)(*in_ECX + 0x4c))(0x12);
  iVar2 = FUN_007b3be1(uVar1);
  if ((((-1 < iVar2) &&
       (iVar2 = (**(code **)(*in_ECX + 0x5c))
                          (*(undefined4 *)(in_ECX[5] + **(int **)(in_ECX[0x26] + 0x10) * 4),
                           &uStack_8,&uStack_18), -1 < iVar2)) &&
      (iVar2 = (**(code **)(*in_ECX + 0x60))
                         (*(undefined4 *)(in_ECX[0x26] + 0x10),uVar3,&uStack_14,uStack_18),
      -1 < iVar2)) && (iVar2 = (**(code **)(*in_ECX + 0x54))(uStack_8,uStack_14), -1 < iVar2)) {
    uStack_10 = 0;
    iStack_c = 0;
    do {
      piVar4 = (int *)(*(int *)(in_ECX[0x26] + 8) + iStack_c);
      iVar2 = (**(code **)(*in_ECX + 100))
                        (*(undefined4 *)(in_ECX[5] + *piVar4 * 4),&uStack_8,&uStack_1c);
      if (iVar2 < 0) {
        return iVar2;
      }
      iVar2 = (**(code **)(*in_ECX + 0x68))(piVar4,uVar3,uStack_14,&uStack_20);
      if (iVar2 < 0) {
        return iVar2;
      }
      iVar2 = (**(code **)(*in_ECX + 0x58))(uStack_8,uStack_20,uStack_1c);
      if (iVar2 < 0) {
        return iVar2;
      }
      uStack_10 = uStack_10 + 1;
      iStack_c = iStack_c + uVar3 * 4;
    } while (uStack_10 < 3);
    iVar2 = (**(code **)(*in_ECX + 0x50))();
    if ((-1 < iVar2) && (iVar2 = FUN_007affb1(), -1 < iVar2)) {
      iVar2 = 0;
    }
  }
  return iVar2;
}

