/*
 * Decompiled function
 * Entry address: 0x7ad16b
 * Signature: undefined FUN_007ad16b(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: int[5] | int[5
 */

undefined4
FUN_007ad16b(uint *param_1,int param_2,uint param_3,int param_4,uint *param_5,int param_6)

{
  int iVar1;
  int in_ECX;
  uint uVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint auStack_38 [4];
  int aiStack_28 [5];
  int iStack_14;
  int iStack_10;
  uint uStack_c;
  uint uStack_8;
  
  aiStack_28[0] = 0;
  aiStack_28[1] = 0;
  aiStack_28[2] = 0;
  aiStack_28[3] = 0;
  aiStack_28[4] = *param_1;
  if (((aiStack_28[4] & 0xff000000U) == 0x30000000) || ((aiStack_28[4] & 0xff000000U) == 0xfa000000)
     ) {
    uVar2 = 0;
    uVar4 = uVar2;
    if ((aiStack_28[4] & 0xffffffU) != 0) {
      do {
        param_5[uVar4] = uVar4;
        uVar4 = uVar4 + 1;
      } while (uVar4 < (aiStack_28[4] & 0xffffffU));
    }
    if (param_3 != 0) {
      do {
        iVar5 = *(int *)(param_2 + uVar2 * 4);
        iVar1 = *(int *)(*(int *)(in_ECX + 0x14) + iVar5 * 4);
        if ((iVar5 != *(int *)param_1[4]) || (*(int *)(iVar1 + 0x20) != param_6)) {
          if (*(int *)(iVar1 + 0x24) != *(int *)param_1[4]) {
            return 1;
          }
          if (*(int *)(iVar1 + 0x20) != param_6) {
            return 1;
          }
        }
        uVar2 = uVar2 + 1;
      } while (uVar2 < param_3);
    }
  }
  else {
    uStack_8 = 0;
    if (param_3 != 0) {
      uVar2 = param_1[3];
      iStack_14 = in_ECX;
      do {
        iStack_10 = 0;
        uStack_c = 0;
        if (uVar2 == 0) {
          return 1;
        }
        iVar5 = *(int *)(param_2 + uStack_8 * 4);
        piVar3 = (int *)param_1[4];
        iVar1 = *(int *)(*(int *)(iStack_14 + 0x14) + iVar5 * 4);
        iVar6 = (int)aiStack_28 - (int)piVar3;
        do {
          if (((iVar5 == *piVar3) && (*(int *)(iVar1 + 0x20) == param_6)) ||
             ((*(int *)(iVar1 + 0x24) == *piVar3 && (*(int *)(iVar1 + 0x20) == param_6)))) {
            auStack_38[uStack_8] = uStack_c;
            iStack_10 = 1;
            *(undefined4 *)(iVar6 + (int)piVar3) = 1;
          }
          uStack_c = uStack_c + 1;
          uVar2 = param_1[3];
          piVar3 = piVar3 + 1;
        } while (uStack_c < uVar2);
        if (iStack_10 == 0) {
          return 1;
        }
        uStack_8 = uStack_8 + 1;
      } while (uStack_8 < param_3);
    }
    uVar2 = 0;
    if ((aiStack_28[4] & 0xffffffU) != 0) {
      do {
        if (aiStack_28[uVar2] == 0) {
          return 1;
        }
        uVar2 = uVar2 + 1;
      } while (uVar2 < (aiStack_28[4] & 0xffffffU));
    }
    param_4 = param_4 - (int)param_5;
    iVar5 = 4;
    do {
      uVar2 = *(uint *)(param_4 + (int)param_5);
      if (uVar2 < 4) {
        *param_5 = auStack_38[uVar2];
      }
      else {
        *param_5 = 0xff;
      }
      param_5 = param_5 + 1;
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
  }
  return 0;
}

