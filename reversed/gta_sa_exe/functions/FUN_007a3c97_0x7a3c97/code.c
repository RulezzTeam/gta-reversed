/*
 * Decompiled function
 * Entry address: 0x7a3c97
 * Signature: undefined FUN_007a3c97(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007b3be1 @ 0x7b3be1 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_007affb1 @ 0x7affb1 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int * | int
 * TYPE: uint | uint
 */

int FUN_007a3c97(void)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  int *in_ECX;
  uint uVar4;
  undefined1 auStack_18 [4];
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  uVar1 = *(undefined4 *)(in_ECX[5] + *(int *)((uint *)in_ECX[0x26])[4] * 4);
  uVar4 = *(uint *)in_ECX[0x26] & 0xffffff;
  if ((in_ECX[0xc] & 0xffffU) == 0x104) {
    iVar3 = FUN_007b3be1(0x40);
    if (iVar3 < 0) {
      return iVar3;
    }
    iVar3 = (**(code **)(*in_ECX + 0x5c))(uVar1,&uStack_8,&uStack_c);
    if (iVar3 < 0) {
      return iVar3;
    }
    iVar3 = (**(code **)(*in_ECX + 0x60))
                      (*(undefined4 *)(in_ECX[0x26] + 0x10),uVar4,&uStack_10,uStack_c);
    if (iVar3 < 0) {
      return iVar3;
    }
    iVar3 = (**(code **)(*in_ECX + 0x54))(uStack_8,0x70000);
    if (iVar3 < 0) {
      return iVar3;
    }
    piVar2 = *(int **)(in_ECX[0x26] + 8);
    iVar3 = (**(code **)(*in_ECX + 100))
                      (*(undefined4 *)(in_ECX[5] + *piVar2 * 4),&uStack_8,&uStack_14);
    if (iVar3 < 0) {
      return iVar3;
    }
    iVar3 = (**(code **)(*in_ECX + 0x68))(piVar2,uVar4,uStack_10,auStack_18);
    if (iVar3 < 0) {
      return iVar3;
    }
    iVar3 = (**(code **)(*in_ECX + 0x58))(uStack_8,&DAT_00e40000,uStack_14);
  }
  else {
    iVar3 = FUN_007b3be1(0x40);
    if (iVar3 < 0) {
      return iVar3;
    }
    iVar3 = (**(code **)(*in_ECX + 0x5c))(uVar1,&uStack_8,&uStack_c);
    if (iVar3 < 0) {
      return iVar3;
    }
    iVar3 = (**(code **)(*in_ECX + 0x60))
                      (*(undefined4 *)(in_ECX[0x26] + 0x10),uVar4,&uStack_10,uStack_c);
    if (iVar3 < 0) {
      return iVar3;
    }
    iVar3 = (**(code **)(*in_ECX + 0x54))(uStack_8,0xf0000);
  }
  if (((-1 < iVar3) && (iVar3 = (**(code **)(*in_ECX + 0x50))(), -1 < iVar3)) &&
     (iVar3 = FUN_007affb1(), -1 < iVar3)) {
    iVar3 = 0;
  }
  return iVar3;
}

