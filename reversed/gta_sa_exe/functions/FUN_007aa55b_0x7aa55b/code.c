/*
 * Decompiled function
 * Entry address: 0x7aa55b
 * Signature: undefined FUN_007aa55b(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007b4819 @ 0x7b4819 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_007b3d6d @ 0x7b3d6d | (global)
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: undefined4[4] | undefined4[4
 * TYPE: undefined4 * | undefined4
 */

/* WARNING: Type propagation algorithm not settling */

int FUN_007aa55b(void)

{
  int iVar1;
  int *in_ECX;
  uint uVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 auStack_2c [4];
  int iStack_1c;
  int iStack_18;
  uint uStack_14;
  uint uStack_10;
  uint uStack_c;
  uint uStack_8;
  
  if (0x1ff < (in_ECX[0xc] & 0xffffU)) {
    iVar1 = FUN_007b4819(0x13);
    return iVar1;
  }
  iVar1 = in_ECX[0x26];
  uVar2 = *(uint *)(iVar1 + 0xc);
  iStack_18 = 0;
  if (*(uint *)(iVar1 + 4) < uVar2) {
    iVar1 = (**(code **)(*in_ECX + 0x6c))(in_ECX[0x25],auStack_2c,4,0,0);
    if (iVar1 < 0) {
      return iVar1;
    }
    iVar1 = FUN_007b3d6d(0x4e,auStack_2c + 1,1,*(undefined4 *)(in_ECX[0x26] + 8),0,0,1,0,0,0);
    if (iVar1 < 0) {
      return iVar1;
    }
    iVar1 = in_ECX[0x26];
    uVar2 = 0;
    if (*(int *)(iVar1 + 0xc) != 0) {
      do {
        auStack_2c[uVar2] = auStack_2c[1];
        uVar2 = uVar2 + 1;
      } while (uVar2 < *(uint *)(iVar1 + 0xc));
    }
    iVar1 = FUN_007b3d6d(1,*(undefined4 *)(iVar1 + 0x10),*(undefined4 *)(iVar1 + 0xc),auStack_2c,0,0
                         ,*(undefined4 *)(iVar1 + 0xc),0,0,0);
    if (iVar1 < 0) {
      return iVar1;
    }
  }
  else {
    uStack_14 = 0;
    do {
      uStack_8 = 0;
      if (uVar2 != 0) {
        uStack_10 = 1;
        uStack_c = 2;
        do {
          piVar3 = (int *)(uStack_8 * 4 + *(int *)(iVar1 + 0x10));
          iStack_1c = *(int *)(*(int *)(in_ECX[5] + *piVar3 * 4) + 0xc);
          if ((iStack_1c == 1) && (uStack_c < *(uint *)(iVar1 + 0xc))) {
            if (uStack_14 == 1) {
              puVar4 = (undefined4 *)(*(int *)(iVar1 + 8) + uStack_8 * 4);
              uVar6 = 0x4e;
LAB_007aa714:
              iVar1 = FUN_007b3d6d(uVar6,piVar3,1,puVar4,0,0,1,0,0,0);
              if (iVar1 < 0) {
                return iVar1;
              }
            }
LAB_007aa723:
            uStack_8 = uStack_8 + 1;
            uStack_c = uStack_c + 1;
            uStack_10 = uStack_10 + 1;
          }
          else {
            if (*(uint *)(iVar1 + 0xc) <= uStack_10) {
              if (uStack_14 == 0) {
                if (iStack_18 == 0) {
                  iVar1 = (**(code **)(*in_ECX + 0x6c))(in_ECX[0x25],auStack_2c,4,0,0);
                  if (iVar1 < 0) {
                    return iVar1;
                  }
                  iStack_18 = 1;
                }
                iVar1 = FUN_007b3d6d(0x4e,auStack_2c + 1,1,*(int *)(in_ECX[0x26] + 8) + uStack_8 * 4
                                     ,0,0,1,0,0,0);
                if (iVar1 < 0) {
                  return iVar1;
                }
                puVar4 = auStack_2c + 1;
                piVar3 = (int *)(*(int *)(in_ECX[0x26] + 0x10) + uStack_8 * 4);
                uVar6 = 1;
                goto LAB_007aa714;
              }
              goto LAB_007aa723;
            }
            if ((iStack_1c == 0) && (*(int *)(*(int *)(in_ECX[5] + piVar3[1] * 4) + 0xc) == 1)) {
              if (uStack_14 == 1) {
                puVar4 = (undefined4 *)(*(int *)(iVar1 + 8) + uStack_8 * 4);
                uVar6 = 0x13;
LAB_007aa7de:
                iVar1 = FUN_007b3d6d(uVar6,piVar3,2,puVar4,0,0,2,0,0,0);
                if (iVar1 < 0) {
                  return iVar1;
                }
              }
            }
            else if (uStack_14 == 0) {
              if (iStack_18 == 0) {
                iVar1 = (**(code **)(*in_ECX + 0x6c))(in_ECX[0x25],auStack_2c,4,0,0);
                if (iVar1 < 0) {
                  return iVar1;
                }
                iStack_18 = 1;
              }
              iVar5 = uStack_8 * 4;
              iVar1 = FUN_007b3d6d(0x13,auStack_2c,2,*(int *)(in_ECX[0x26] + 8) + iVar5,0,0,2,0,0,0)
              ;
              if (iVar1 < 0) {
                return iVar1;
              }
              puVar4 = auStack_2c;
              piVar3 = (int *)(*(int *)(in_ECX[0x26] + 0x10) + iVar5);
              uVar6 = 1;
              goto LAB_007aa7de;
            }
            uStack_c = uStack_c + 2;
            uStack_8 = uStack_8 + 2;
            uStack_10 = uStack_10 + 2;
          }
          iVar1 = in_ECX[0x26];
          uVar2 = *(uint *)(iVar1 + 0xc);
        } while (uStack_8 < uVar2);
      }
      uStack_14 = uStack_14 + 1;
    } while (uStack_14 < 2);
  }
  return 0;
}

