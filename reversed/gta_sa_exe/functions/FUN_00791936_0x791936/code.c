/*
 * Decompiled function
 * Entry address: 0x791936
 * Signature: undefined FUN_00791936(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00785f11 @ 0x785f11 | (global)
 * CALLEE: FUN_007902d8 @ 0x7902d8 | (global)
 * CALLEE: FUN_007855e7 @ 0x7855e7 | (global)
 * TYPE: uint | uint
 * TYPE: int * | int
 * TYPE: bool | bool
 */

int FUN_00791936(void)

{
  int iVar1;
  uint uVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  int in_ECX;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uStack_20;
  int *piStack_18;
  uint uStack_14;
  int *piStack_10;
  uint uStack_c;
  uint uStack_8;
  
  if (((*(byte *)(in_ECX + 0x34) & 8) == 0) && ((*(byte *)(in_ECX + 0x93) & 2) != 0)) {
    iVar4 = FUN_00785f11();
    if (iVar4 < 0) {
      return iVar4;
    }
    uStack_20 = 0;
    do {
      bVar3 = false;
      iVar4 = FUN_007902d8(*(undefined4 *)(in_ECX + 0x60),*(undefined4 *)(in_ECX + 0x70),0);
      if (iVar4 < 0) {
        return iVar4;
      }
      uStack_8 = 0;
      if (*(int *)(in_ECX + 0xc) != 0) {
        do {
          iVar4 = *(int *)(*(int *)(in_ECX + 0x18) + uStack_8 * 4);
          piStack_18 = *(int **)(iVar4 + 0x2c);
          uStack_14 = *(uint *)(iVar4 + 0x24);
          uVar11 = -(uint)(uStack_14 < piStack_18) & (int)piStack_18 - uStack_14;
          iVar5 = FUN_007855e7();
          iVar5 = (-(uint)(iVar5 != 0) & 0xfffffffe) + 2;
          uStack_c = uStack_8;
          if (uStack_8 != 0) {
            piStack_10 = (int *)(*(int *)(in_ECX + 0x18) + -4 + uStack_8 * 4);
            do {
              iVar1 = *piStack_10;
              if (*(uint *)(iVar4 + 0x28) <= *(uint *)(iVar1 + 0x28)) break;
              uVar8 = *(uint *)(iVar1 + 0x24);
              uVar12 = *(uint *)(iVar1 + 0x2c);
              uVar6 = -(uint)(uVar12 < uVar8) & uVar8 - uVar12;
              uVar7 = *(int *)(in_ECX + 0x70) - iVar5;
              if ((uVar7 < uVar8 + uVar11) || (uVar7 < uVar12 + uVar11)) {
                uStack_c = uStack_8;
                break;
              }
              uStack_14 = uStack_14 + uVar6;
              piStack_18 = (int *)((int)piStack_18 + uVar6);
              uStack_c = uStack_c - 1;
              piStack_10 = piStack_10 + -1;
            } while (uStack_c != 0);
            if (((uStack_8 != uStack_c) &&
                (uVar8 = *(int *)(in_ECX + 0x70) - iVar5, uStack_14 <= uVar8)) &&
               (uVar12 = uStack_8, piStack_18 <= uVar8)) {
              for (; uStack_c < uVar12; uVar12 = uVar12 - 1) {
                iVar5 = *(int *)(uVar12 * 4 + -4 + *(int *)(in_ECX + 0x18));
                *(int *)(iVar5 + 0x24) = *(int *)(iVar5 + 0x24) + uVar11;
                *(int *)(iVar5 + 0x2c) = *(int *)(iVar5 + 0x2c) + uVar11;
                *(int *)(uVar12 * 4 + *(int *)(in_ECX + 0x18)) = iVar5;
              }
              *(uint *)(iVar4 + 0x24) = uStack_14;
              *(int **)(iVar4 + 0x2c) = piStack_18;
              *(int *)(*(int *)(in_ECX + 0x18) + uStack_c * 4) = iVar4;
              bVar3 = true;
            }
          }
          uStack_8 = uStack_8 + 1;
        } while (uStack_8 < *(uint *)(in_ECX + 0xc));
      }
      iVar4 = FUN_007902d8(*(undefined4 *)(in_ECX + 0x60),*(undefined4 *)(in_ECX + 0x70),0);
      if (iVar4 < 0) {
        return iVar4;
      }
      uVar11 = *(uint *)(in_ECX + 0xc);
      while (uVar11 != 0) {
        uVar11 = uVar11 - 1;
        iVar4 = *(int *)(*(int *)(in_ECX + 0x18) + uVar11 * 4);
        piStack_10 = *(int **)(iVar4 + 0x2c);
        uStack_14 = *(uint *)(iVar4 + 0x24);
        uVar12 = -(uint)(piStack_10 < uStack_14) & uStack_14 - (int)piStack_10;
        iVar5 = FUN_007855e7();
        iVar5 = (-(uint)(iVar5 != 0) & 0xfffffffe) + 2;
        uVar8 = *(int *)(in_ECX + 0xc) - 1;
        if (uVar11 < uVar8) {
          piStack_18 = (int *)(*(int *)(in_ECX + 0x18) + 4 + uVar11 * 4);
          uStack_c = uVar11;
          while (iVar1 = *piStack_18, uVar6 = uStack_c,
                *(uint *)(iVar4 + 0x28) < *(uint *)(iVar1 + 0x28)) {
            uVar7 = *(uint *)(iVar1 + 0x24);
            uVar2 = *(uint *)(iVar1 + 0x2c);
            uVar9 = -(uint)(uVar7 < uVar2) & uVar2 - uVar7;
            uVar10 = *(int *)(in_ECX + 0x70) - iVar5;
            uVar6 = uVar11;
            if ((uVar10 < uVar7 + uVar12) || (uVar10 < uVar2 + uVar12)) break;
            uStack_14 = uStack_14 + uVar9;
            piStack_10 = (int *)((int)piStack_10 + uVar9);
            uStack_c = uStack_c + 1;
            piStack_18 = piStack_18 + 1;
            uVar6 = uStack_c;
            if (uVar8 <= uStack_c) break;
          }
          uStack_c = uVar6;
          if (((uVar11 != uStack_c) && (uVar8 = *(int *)(in_ECX + 0x70) - iVar5, uStack_14 <= uVar8)
              ) && (uVar6 = uVar11, piStack_10 <= uVar8)) {
            for (; uVar6 < uStack_c; uVar6 = uVar6 + 1) {
              iVar5 = *(int *)(uVar6 * 4 + 4 + *(int *)(in_ECX + 0x18));
              *(int *)(iVar5 + 0x24) = *(int *)(iVar5 + 0x24) + uVar12;
              *(int *)(iVar5 + 0x2c) = *(int *)(iVar5 + 0x2c) + uVar12;
              *(int *)(uVar6 * 4 + *(int *)(in_ECX + 0x18)) = iVar5;
            }
            *(uint *)(iVar4 + 0x24) = uStack_14;
            *(int **)(iVar4 + 0x2c) = piStack_10;
            *(int *)(*(int *)(in_ECX + 0x18) + uStack_c * 4) = iVar4;
            bVar3 = true;
          }
        }
      }
    } while ((bVar3) && (uStack_20 = uStack_20 + 1, uStack_20 < 0x20));
  }
  return 0;
}

