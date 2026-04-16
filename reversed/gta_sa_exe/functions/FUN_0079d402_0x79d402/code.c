/*
 * Decompiled function
 * Entry address: 0x79d402
 * Signature: undefined FUN_0079d402(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007899a1 @ 0x7899a1 | (global)
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: bool | bool
 */

undefined4 FUN_0079d402(void)

{
  uint *puVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  bool bVar5;
  bool bVar6;
  int in_ECX;
  uint uVar7;
  int *piVar8;
  uint uVar9;
  int iVar10;
  int iStack_2c;
  uint uStack_24;
  int *piStack_18;
  int *piStack_14;
  uint uStack_8;
  
  bVar5 = false;
  puVar1 = *(uint **)(in_ECX + 0x98);
  if (((*puVar1 & 0xffffff) != 4) || (puVar1[1] != 4)) {
    FUN_007899a1();
    return 0x80004005;
  }
  piVar2 = (int *)puVar1[2];
  iVar10 = *(int *)(*(int *)(in_ECX + 0x14) + piVar2[3] * 4);
  iVar3 = *(int *)(iVar10 + 0x2c);
  if (iVar3 == -1) {
    uVar9 = *(uint *)(in_ECX + 0x30);
    uVar7 = puVar1[0xd];
    goto LAB_0079d5fe;
  }
  puVar1 = *(uint **)(*(int *)(in_ECX + 0x18) + iVar3 * 4);
  uVar7 = 0;
  do {
    if (*(uint *)(iVar10 + 0xc) == uVar7) {
      bVar5 = true;
    }
    uVar7 = uVar7 + 1;
  } while (uVar7 < 3);
  uVar7 = *puVar1;
  uVar9 = uVar7 & 0xffffff;
  if (puVar1[3] == 1) {
    bVar5 = true;
    if (uVar7 == 0x10000001) {
      iVar10 = 3;
      piVar8 = piVar2;
      do {
        if (*(int *)puVar1[2] == *piVar8) {
          bVar5 = false;
        }
        piVar8 = piVar8 + 1;
        iVar10 = iVar10 + -1;
      } while (iVar10 != 0);
      goto LAB_0079d560;
    }
  }
  else {
    if ((uVar7 & 0xff000000) != 0x30000000) {
      uStack_8 = 0;
      if (uVar9 != 1) {
        while (bVar6 = false, puVar1[1] / uVar9 != 0) {
          piStack_14 = (int *)(puVar1[2] + uStack_8 * 4);
          piStack_18 = (int *)(uVar9 * 4 + -4 + puVar1[2]);
          uStack_24 = puVar1[1] / uVar9;
          do {
            piVar8 = *(int **)(*(int *)(in_ECX + 0x14) + *piStack_14 * 4);
            piVar4 = *(int **)(*(int *)(in_ECX + 0x14) + *piStack_18 * 4);
            if (((piVar8[3] != piVar4[3]) || (*piVar8 != *piVar4)) || (piVar8[2] != piVar4[2])) {
              bVar6 = true;
            }
            piStack_14 = piStack_14 + uVar9;
            piStack_18 = piStack_18 + uVar9;
            uStack_24 = uStack_24 - 1;
          } while (uStack_24 != 0);
          if ((!bVar6) || (uStack_8 = uStack_8 + 1, uVar9 - 1 <= uStack_8)) break;
        }
      }
      if (uStack_8 == uVar9 - 1) {
        bVar5 = true;
      }
    }
LAB_0079d560:
    if (!bVar5) {
      if (*puVar1 == 0x10000004) {
        bVar5 = true;
        iStack_2c = 4;
        piVar8 = piVar2;
        do {
          iVar10 = *(int *)(*(int *)(in_ECX + 0x14) + *piVar8 * 4);
          iVar3 = *(int *)(iVar10 + 0x38);
          if ((iVar3 != *(int *)(iVar10 + 0x3c)) || (iVar3 != *(int *)(in_ECX + 0x94))) {
            bVar5 = false;
          }
          piVar8 = piVar8 + 1;
          iStack_2c = iStack_2c + -1;
        } while (iStack_2c != 0);
        piVar8 = (int *)puVar1[2];
        *piVar2 = *piVar8;
        piVar2[1] = piVar8[1];
        piVar2[2] = piVar8[2];
        if (bVar5) {
          *puVar1 = 0;
        }
      }
      *(undefined4 *)(*(int *)(in_ECX + 0x98) + 4) = 3;
      **(undefined4 **)(in_ECX + 0x98) = 0x34000003;
      return 0;
    }
  }
  uVar9 = *(uint *)(in_ECX + 0x30);
  uVar7 = *(uint *)(*(int *)(in_ECX + 0x98) + 0x34);
LAB_0079d5fe:
  FUN_007899a1(in_ECX,uVar7,0x11c0,"Clip must be from a 3 vector in ps_1_%i",uVar9 & 0xff);
  return 0x80004005;
}

