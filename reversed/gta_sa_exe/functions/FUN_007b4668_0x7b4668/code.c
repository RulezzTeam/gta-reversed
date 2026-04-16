/*
 * Decompiled function
 * Entry address: 0x7b4668
 * Signature: undefined FUN_007b4668(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007b3be1 @ 0x7b3be1 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_007affb1 @ 0x7affb1 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: uint | uint
 */

int FUN_007b4668(void)

{
  uint uVar1;
  int iVar2;
  int *in_ECX;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  int iStack_c;
  undefined4 uStack_8;
  
  uVar1 = *(uint *)in_ECX[0x26];
  uVar3 = uVar1 & 0xffffff;
  if (uVar1 == 0xf7000003) {
    uVar4 = 0x18;
  }
  else if (uVar1 == 0xf8000003) {
    uVar4 = 0x17;
  }
  else if (uVar1 == 0xf8000004) {
    uVar4 = 0x15;
  }
  else if (uVar1 == 0xf9000003) {
    uVar4 = 0x16;
  }
  else {
    uVar4 = uStack_18;
    if (uVar1 == 0xf9000004) {
      uVar4 = 0x14;
    }
  }
  iVar2 = FUN_007b3be1(uVar4);
  if ((((-1 < iVar2) &&
       (iVar2 = (**(code **)(*in_ECX + 0x5c))
                          (*(undefined4 *)(in_ECX[5] + **(int **)(in_ECX[0x26] + 0x10) * 4),
                           &uStack_8,&uStack_18), -1 < iVar2)) &&
      (iVar2 = (**(code **)(*in_ECX + 0x60))
                         (*(undefined4 *)(in_ECX[0x26] + 0x10),*(undefined4 *)(in_ECX[0x26] + 0xc),
                          &iStack_c,uStack_18), -1 < iVar2)) &&
     (iVar2 = (**(code **)(*in_ECX + 0x54))(uStack_8,iStack_c), -1 < iVar2)) {
    iStack_c = ((uVar3 != 3) - 1 & 0xfff80000) + 0xf0000;
    iVar2 = (**(code **)(*in_ECX + 100))
                      (*(undefined4 *)(in_ECX[5] + **(int **)(in_ECX[0x26] + 8) * 4),&uStack_8,
                       &uStack_10);
    if (((-1 < iVar2) &&
        (iVar2 = (**(code **)(*in_ECX + 0x68))
                           (*(undefined4 *)(in_ECX[0x26] + 8),uVar3,iStack_c,&uStack_14), -1 < iVar2
        )) && (iVar2 = (**(code **)(*in_ECX + 0x58))(uStack_8,uStack_14,uStack_10), -1 < iVar2)) {
      iVar2 = (**(code **)(*in_ECX + 100))
                        (*(undefined4 *)
                          (in_ECX[5] + *(int *)(uVar3 * 4 + *(int *)(in_ECX[0x26] + 8)) * 4),
                         &uStack_8,&uStack_10);
      if (((-1 < iVar2) &&
          (iVar2 = (**(code **)(*in_ECX + 0x68))
                             (*(int *)(in_ECX[0x26] + 8) + uVar3 * 4,uVar3,iStack_c,&uStack_14),
          -1 < iVar2)) &&
         ((iVar2 = (**(code **)(*in_ECX + 0x58))(uStack_8,uStack_14,uStack_10), -1 < iVar2 &&
          ((iVar2 = (**(code **)(*in_ECX + 0x50))(), -1 < iVar2 &&
           (iVar2 = FUN_007affb1(), -1 < iVar2)))))) {
        iVar2 = 0;
      }
    }
  }
  return iVar2;
}

