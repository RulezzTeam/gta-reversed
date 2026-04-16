/*
 * Decompiled function
 * Entry address: 0x7b488c
 * Signature: undefined FUN_007b488c(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007b4819 @ 0x7b4819 | (global)
 * CALLEE: FUN_007899a1 @ 0x7899a1 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_007b3d6d @ 0x7b3d6d | (global)
 * TYPE: uint | uint
 * TYPE: bool | bool
 * TYPE: int * | int
 * TYPE: undefined4 | undefined4
 */

int FUN_007b488c(undefined4 param_1,int *param_2,int *param_3,uint param_4,uint param_5,
                undefined4 param_6)

{
  int *piVar1;
  int iVar2;
  int *in_ECX;
  int *piVar3;
  uint uVar4;
  bool bVar5;
  int aiStack_24 [4];
  int *piStack_14;
  int *piStack_10;
  uint uStack_c;
  uint uStack_8;
  
  if (((param_5 < param_4) && (param_5 == 1)) && (**(int **)(in_ECX[0x26] + 8) == *param_3)) {
    iVar2 = FUN_007b4819(param_1);
    return iVar2;
  }
  if (param_5 != param_4) {
    FUN_007899a1();
    return -0x7fffbffb;
  }
  iVar2 = in_ECX[5];
  piVar3 = *(int **)(iVar2 + *param_2 * 4);
  piVar1 = *(int **)(iVar2 + *param_3 * 4);
  if ((*piVar3 == *piVar1) && (piVar3[2] == piVar1[2])) {
    uStack_c = 1;
    if ((*(byte *)(in_ECX + 0xd) & 8) == 0) {
      uStack_8 = 0;
      bVar5 = false;
      if (param_4 != 0) {
        piVar3 = param_3;
        do {
          param_5 = 0;
          if (uStack_8 != 0) {
            piStack_14 = *(int **)(*(int *)(iVar2 + *piVar3 * 4) + 0xc);
            piStack_10 = *(int **)(*(int *)(iVar2 + *(int *)(((int)param_2 - (int)param_3) +
                                                            (int)piVar3) * 4) + 0xc);
            do {
              if (piStack_14 == piStack_10) break;
              param_5 = param_5 + 1;
            } while (param_5 < uStack_8);
            if (param_5 < uStack_8) break;
          }
          uStack_8 = uStack_8 + 1;
          piVar3 = piVar3 + 1;
        } while (uStack_8 < param_4);
        bVar5 = uStack_8 < param_4;
      }
      uStack_c = (uint)bVar5;
      if (uStack_c == 0) goto LAB_007b49b4;
    }
    iVar2 = (**(code **)(*in_ECX + 0x6c))(in_ECX[0x25],aiStack_24,param_4,0,0);
    if (iVar2 < 0) {
      return iVar2;
    }
    piStack_10 = param_2;
    param_2 = aiStack_24;
  }
  else {
    uStack_c = 0;
  }
LAB_007b49b4:
  uVar4 = 0;
  if (param_4 != 0) {
    do {
      param_5 = 1;
      if (uVar4 + 1 < param_4) {
        piVar3 = param_3 + uVar4;
        piStack_14 = *(int **)(*(int *)(in_ECX[5] + *piVar3 * 4) + 0xc);
        uStack_8 = uVar4 + 1;
        do {
          piVar3 = piVar3 + 1;
          if (*(int **)(*(int *)(in_ECX[5] + *piVar3 * 4) + 0xc) != piStack_14) break;
          param_5 = param_5 + 1;
          uStack_8 = uStack_8 + 1;
        } while (uStack_8 < param_4);
      }
      iVar2 = FUN_007b3d6d(param_1,param_2 + uVar4,param_5,param_3 + uVar4,0,0,param_5,param_6,
                           param_6,param_6);
      if (iVar2 < 0) {
        return iVar2;
      }
      uVar4 = uVar4 + param_5;
    } while (uVar4 < param_4);
  }
  if ((uStack_c == 0) ||
     (iVar2 = FUN_007b3d6d(1,piStack_10,param_4,param_2,0,0,param_4,0,0,0), -1 < iVar2)) {
    iVar2 = 0;
  }
  return iVar2;
}

