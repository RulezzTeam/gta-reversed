/*
 * Decompiled function
 * Entry address: 0x7b4533
 * Signature: undefined FUN_007b4533(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_007b3be1 @ 0x7b3be1 | (global)
 * CALLEE: FUN_007affb1 @ 0x7affb1 | (global)
 * TYPE: int * | int
 * TYPE: uint | uint
 * TYPE: undefined4 | undefined4
 */

int FUN_007b4533(void)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int *in_ECX;
  uint uVar4;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  uint uStack_14;
  undefined4 uStack_10;
  uint uStack_c;
  uint uStack_8;
  
  uVar4 = *(uint *)in_ECX[0x26] & 0xffffff;
  uVar2 = (**(code **)(*in_ECX + 0x4c))(4);
  iVar3 = FUN_007b3be1(uVar2);
  if ((((-1 < iVar3) &&
       (iVar3 = (**(code **)(*in_ECX + 0x5c))
                          (*(undefined4 *)(in_ECX[5] + **(int **)(in_ECX[0x26] + 0x10) * 4),
                           &uStack_c,&uStack_18), -1 < iVar3)) &&
      (iVar3 = (**(code **)(*in_ECX + 0x60))
                         (*(undefined4 *)(in_ECX[0x26] + 0x10),uVar4,&uStack_10,uStack_18),
      -1 < iVar3)) && (iVar3 = (**(code **)(*in_ECX + 0x54))(uStack_c,uStack_10), -1 < iVar3)) {
    uStack_8 = 0;
    do {
      piVar1 = (int *)(((uint *)in_ECX[0x26])[2] + uStack_8 * uVar4 * 4);
      if ((uStack_8 == 1) && ((*(uint *)in_ECX[0x26] & 0xff000000) == 0xf6000000)) {
        uStack_14 = 0x1000000;
      }
      else {
        uStack_14 = 0;
      }
      iVar3 = (**(code **)(*in_ECX + 100))
                        (*(undefined4 *)(in_ECX[5] + *piVar1 * 4),&uStack_c,&uStack_1c);
      if (iVar3 < 0) {
        return iVar3;
      }
      iVar3 = (**(code **)(*in_ECX + 0x68))(piVar1,uVar4,uStack_10,&uStack_20);
      if (iVar3 < 0) {
        return iVar3;
      }
      iVar3 = (**(code **)(*in_ECX + 0x58))(uStack_14 ^ uStack_c,uStack_20,uStack_1c);
      if (iVar3 < 0) {
        return iVar3;
      }
      uStack_8 = uStack_8 + 1;
    } while (uStack_8 < 3);
    iVar3 = (**(code **)(*in_ECX + 0x50))();
    if ((-1 < iVar3) && (iVar3 = FUN_007affb1(), -1 < iVar3)) {
      iVar3 = 0;
    }
  }
  return iVar3;
}

