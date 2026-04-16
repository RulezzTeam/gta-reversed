/*
 * Decompiled function
 * Entry address: 0x7a3b7b
 * Signature: undefined FUN_007a3b7b(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007b3be1 @ 0x7b3be1 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_007affb1 @ 0x7affb1 | (global)
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

int FUN_007a3b7b(void)

{
  int *piVar1;
  int iVar2;
  int *in_ECX;
  uint uVar3;
  undefined4 uStack_14;
  undefined4 uStack_10;
  uint uStack_c;
  undefined4 uStack_8;
  
  uVar3 = *(uint *)in_ECX[0x26] & 0xffffff;
  uStack_c = uVar3;
  if ((in_ECX[0xc] & 0xffffU) == 0x104) {
    iVar2 = FUN_007b3be1(0x42);
    if (iVar2 < 0) {
      return iVar2;
    }
    iVar2 = (**(code **)(*in_ECX + 0x5c))
                      (*(undefined4 *)(in_ECX[5] + **(int **)(in_ECX[0x26] + 0x10) * 4),&uStack_8,0)
    ;
    if (iVar2 < 0) {
      return iVar2;
    }
    iVar2 = (**(code **)(*in_ECX + 0x54))(uStack_8,0xf0000);
    if (iVar2 < 0) {
      return iVar2;
    }
    piVar1 = (int *)(*(int *)(in_ECX[0x26] + 8) + uVar3 * 4);
    iVar2 = (**(code **)(*in_ECX + 100))
                      (*(undefined4 *)(in_ECX[5] + *piVar1 * 4),&uStack_8,&uStack_10);
    if (iVar2 < 0) {
      return iVar2;
    }
    iVar2 = (**(code **)(*in_ECX + 0x68))(piVar1,uStack_c,0xf0000,&uStack_14);
    if (iVar2 < 0) {
      return iVar2;
    }
    iVar2 = (**(code **)(*in_ECX + 0x58))(uStack_8,uStack_14,uStack_10);
  }
  else {
    iVar2 = FUN_007b3be1(0x42);
    if (iVar2 < 0) {
      return iVar2;
    }
    iVar2 = (**(code **)(*in_ECX + 0x5c))
                      (*(undefined4 *)(in_ECX[5] + **(int **)(in_ECX[0x26] + 0x10) * 4),&uStack_8,0)
    ;
    if (iVar2 < 0) {
      return iVar2;
    }
    iVar2 = (**(code **)(*in_ECX + 0x54))(uStack_8,0xf0000);
  }
  if (((-1 < iVar2) && (iVar2 = (**(code **)(*in_ECX + 0x50))(), -1 < iVar2)) &&
     (iVar2 = FUN_007affb1(), -1 < iVar2)) {
    iVar2 = 0;
  }
  return iVar2;
}

