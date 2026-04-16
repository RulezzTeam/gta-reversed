/*
 * Decompiled function
 * Entry address: 0x7aa81b
 * Signature: undefined FUN_007aa81b(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007b488c @ 0x7b488c | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_007b3d6d @ 0x7b3d6d | (global)
 * TYPE: int[4] | int[4
 * TYPE: int * | int
 * TYPE: uint | uint
 * TYPE: undefined4 | undefined4
 */

int FUN_007aa81b(void)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *in_ECX;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  int aiStack_24 [4];
  int *piStack_14;
  int *piStack_10;
  int *piStack_c;
  uint uStack_8;
  
  iVar2 = in_ECX[0x26];
  uVar5 = *(uint *)(iVar2 + 0xc);
  uStack_8 = 0;
  if (uVar5 != 0) {
    piStack_c = *(int **)(iVar2 + 0x10);
    do {
      if ((*(byte *)(*(int *)(in_ECX[5] + *piStack_c * 4) + 0x1b) & 2) == 0) break;
      uStack_8 = uStack_8 + 1;
      piStack_c = piStack_c + 1;
    } while (uStack_8 < uVar5);
  }
  if (uStack_8 < uVar5) {
    uVar7 = *(undefined4 *)(iVar2 + 4);
    uVar10 = *(undefined4 *)(iVar2 + 8);
    uVar9 = *(undefined4 *)(iVar2 + 0x10);
    uVar8 = 0xe;
  }
  else {
    if ((in_ECX[0xc] & 0xffffU) < 0x200) {
      piStack_c = (int *)0x0;
      if (*(uint *)(iVar2 + 4) < uVar5) {
        iVar2 = (**(code **)(*in_ECX + 0x6c))(in_ECX[0x25],aiStack_24,4,0,0);
        if (iVar2 < 0) {
          return iVar2;
        }
        iVar2 = FUN_007b3d6d(0x4e,aiStack_24 + 2,1,*(undefined4 *)(in_ECX[0x26] + 8),0,0,1,0,0,0);
        if (iVar2 < 0) {
          return iVar2;
        }
        iVar2 = in_ECX[0x26];
        uVar5 = 0;
        if (*(int *)(iVar2 + 0xc) != 0) {
          do {
            aiStack_24[uVar5] = aiStack_24[2];
            uVar5 = uVar5 + 1;
          } while (uVar5 < *(uint *)(iVar2 + 0xc));
        }
        iVar2 = FUN_007b3d6d(1,*(undefined4 *)(iVar2 + 0x10),*(undefined4 *)(iVar2 + 0xc),aiStack_24
                             ,0,0,*(undefined4 *)(iVar2 + 0xc),0,0,0);
        if (iVar2 < 0) {
          return iVar2;
        }
      }
      else {
        uStack_8 = 0;
        if (uVar5 != 0) {
          do {
            iVar6 = uStack_8 * 4;
            piVar4 = (int *)(*(int *)(iVar2 + 0x10) + iVar6);
            iVar1 = *(int *)(*(int *)(in_ECX[5] + *piVar4 * 4) + 0xc);
            piVar3 = (int *)(*(int *)(iVar2 + 8) + iVar6);
            iVar2 = *(int *)(in_ECX[5] + *piVar3 * 4);
            piStack_14 = piVar4;
            piStack_10 = piVar3;
            if ((((iVar1 == 0) && ((*(byte *)(iVar2 + 0x18) & 2) != 0)) || (iVar1 == 2)) ||
               (((iVar1 == 3 && (uVar5 = *(uint *)(iVar2 + 0x18), (uVar5 & 4) != 0)) &&
                ((uVar5 & 8) != 0)))) {
              uVar7 = 0x4e;
            }
            else {
              if (piStack_c == (int *)0x0) {
                iVar2 = (**(code **)(*in_ECX + 0x6c))(in_ECX[0x25],aiStack_24,4,0,0);
                if (iVar2 < 0) {
                  return iVar2;
                }
                piStack_c = (int *)0x1;
              }
              iVar2 = FUN_007b3d6d(0x4e,aiStack_24 + 2,1,*(int *)(in_ECX[0x26] + 8) + iVar6,0,0,1,0,
                                   0,0);
              if (iVar2 < 0) {
                return iVar2;
              }
              piVar3 = aiStack_24 + 2;
              piVar4 = (int *)(*(int *)(in_ECX[0x26] + 0x10) + iVar6);
              uVar7 = 1;
            }
            iVar2 = FUN_007b3d6d(uVar7,piVar4,1,piVar3,0,0,1,0,0,0);
            if (iVar2 < 0) {
              return iVar2;
            }
            uStack_8 = uStack_8 + 1;
            iVar2 = in_ECX[0x26];
          } while (uStack_8 < *(uint *)(iVar2 + 0xc));
        }
      }
      return 0;
    }
    uVar7 = *(undefined4 *)(iVar2 + 4);
    uVar10 = *(undefined4 *)(iVar2 + 8);
    uVar9 = *(undefined4 *)(iVar2 + 0x10);
    uVar8 = 0x4e;
  }
  iVar2 = FUN_007b488c(uVar8,uVar9,uVar10,uVar5,uVar7,0,0);
  return iVar2;
}

