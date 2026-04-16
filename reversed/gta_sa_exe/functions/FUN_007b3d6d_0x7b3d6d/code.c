/*
 * Decompiled function
 * Entry address: 0x7b3d6d
 * Signature: undefined FUN_007b3d6d(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_007b3be1 @ 0x7b3be1 | (global)
 * CALLEE: FUN_007affb1 @ 0x7affb1 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: uint | uint
 * TYPE: int * | int
 */

int FUN_007b3d6d(undefined4 param_1,int *param_2,undefined4 param_3,int *param_4,int *param_5,
                int *param_6,undefined4 param_7,uint param_8,uint param_9,uint param_10)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *in_ECX;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  uint uStack_8;
  
  iVar2 = (**(code **)(*in_ECX + 0x4c))(param_1);
  iVar3 = FUN_007b3be1(iVar2);
  piVar1 = param_2;
  if ((((-1 < iVar3) &&
       (iVar3 = (**(code **)(*in_ECX + 0x5c))
                          (*(undefined4 *)(in_ECX[5] + *param_2 * 4),&uStack_8,&uStack_14),
       -1 < iVar3)) &&
      (iVar3 = (**(code **)(*in_ECX + 0x60))(piVar1,param_3,&param_1,uStack_14), -1 < iVar3)) &&
     (iVar3 = (**(code **)(*in_ECX + 0x54))(uStack_8,param_1), piVar1 = param_4, -1 < iVar3)) {
    if (iVar2 == 8) {
      param_1 = 0x70000;
    }
    else if (iVar2 == 9) {
      param_1 = 0xf0000;
    }
    else if (iVar2 == 0x5a) {
      param_1 = 0x30000;
    }
    else if (((iVar2 == 6) || (iVar2 == 0xe)) || ((iVar2 == 0xf || (iVar2 == 7)))) {
      param_1 = 0x10000;
    }
    if (((param_4 == (int *)0x0) ||
        (((iVar3 = (**(code **)(*in_ECX + 100))
                             (*(undefined4 *)(in_ECX[5] + *param_4 * 4),&uStack_8,&uStack_c),
          -1 < iVar3 &&
          (iVar3 = (**(code **)(*in_ECX + 0x68))(piVar1,param_7,param_1,&uStack_10), -1 < iVar3)) &&
         (iVar3 = (**(code **)(*in_ECX + 0x58))(uStack_8 ^ param_8,uStack_10,uStack_c), -1 < iVar3))
        )) && ((((piVar1 = param_5, param_5 == (int *)0x0 ||
                 (((iVar3 = (**(code **)(*in_ECX + 100))
                                      (*(undefined4 *)(in_ECX[5] + *param_5 * 4),&uStack_8,&uStack_c
                                      ), -1 < iVar3 &&
                   (iVar3 = (**(code **)(*in_ECX + 0x68))(piVar1,param_7,param_1,&uStack_10),
                   -1 < iVar3)) &&
                  (iVar3 = (**(code **)(*in_ECX + 0x58))(uStack_8 ^ param_9,uStack_10,uStack_c),
                  -1 < iVar3)))) &&
                ((piVar1 = param_6, param_6 == (int *)0x0 ||
                 (((iVar3 = (**(code **)(*in_ECX + 100))
                                      (*(undefined4 *)(in_ECX[5] + *param_6 * 4),&uStack_8,&uStack_c
                                      ), -1 < iVar3 &&
                   (iVar3 = (**(code **)(*in_ECX + 0x68))(piVar1,param_7,param_1,&uStack_10),
                   -1 < iVar3)) &&
                  (iVar3 = (**(code **)(*in_ECX + 0x58))(uStack_8 ^ param_10,uStack_10,uStack_c),
                  -1 < iVar3)))))) &&
               ((iVar3 = (**(code **)(*in_ECX + 0x50))(), -1 < iVar3 &&
                (iVar3 = FUN_007affb1(), -1 < iVar3)))))) {
      iVar3 = 0;
    }
  }
  return iVar3;
}

