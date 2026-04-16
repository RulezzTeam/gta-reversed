/*
 * Decompiled function
 * Entry address: 0x78c614
 * Signature: undefined FUN_0078c614(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0078937f @ 0x78937f | (global)
 * CALLEE: FUN_00785545 @ 0x785545 | (global)
 * CALLEE: __ftol @ 0x824f34 | (global)
 * CALLEE: FUN_007898e8 @ 0x7898e8 | (global)
 * CALLEE: FUN_007899a1 @ 0x7899a1 | (global)
 * CALLEE: FUN_00789901 @ 0x789901 | (global)
 * TYPE: uint | uint
 * TYPE: int * | int
 * TYPE: bool | bool
 */

undefined4 FUN_0078c614(void)

{
  int *piVar1;
  uint *puVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int in_ECX;
  int *piVar9;
  uint uVar10;
  uint uVar11;
  int *piVar12;
  int *piVar13;
  int iVar14;
  int *piStack_10;
  uint uStack_c;
  uint uStack_8;
  
  bVar5 = false;
  bVar4 = false;
  bVar3 = false;
  uStack_c = 0;
  if (*(int *)(in_ECX + 8) != 0) {
    do {
      piVar9 = *(int **)(*(int *)(in_ECX + 0x14) + uStack_c * 4);
      if ((*(int *)(in_ECX + 0x4c) != *piVar9) && (piVar12 = piVar9 + 1, *piVar12 != -1)) {
        if (!bVar3) {
          FUN_0078937f();
          bVar3 = true;
        }
        iVar7 = *piVar12;
        iVar14 = *(int *)(*(int *)(in_ECX + 0x14) + iVar7 * 4);
        piVar13 = piVar12;
        if ((*(int *)(iVar14 + 0x2c) != -1) && (iVar6 = FUN_00785545(), iVar6 != 0)) {
          iVar14 = *(int *)(*(int *)(in_ECX + 0x18) + *(int *)(iVar14 + 0x2c) * 4);
          uVar10 = 0;
          if (*(uint *)(iVar14 + 0xc) != 0) {
            piVar13 = *(int **)(iVar14 + 0x10);
            do {
              if (*piVar13 == iVar7) break;
              uVar10 = uVar10 + 1;
              piVar13 = piVar13 + 1;
            } while (uVar10 < *(uint *)(iVar14 + 0xc));
          }
          piVar13 = (int *)(*(int *)(iVar14 + 8) + uVar10 * 4);
        }
        piStack_10 = *(int **)(in_ECX + 0x14);
        piVar1 = (int *)piStack_10[*piVar13];
        uVar10 = *(uint *)(*(int *)(*(int *)(in_ECX + 0x10) + *piVar1 * 4) + 4);
        if (((char)uVar10 < '\0') && (piVar1[1] == -1)) {
          iVar7 = __ftol();
          uStack_8 = 0;
          uVar10 = iVar7 + piVar9[2];
          if (*(uint *)(in_ECX + 8) != 0) {
            do {
              if ((((uStack_8 != uStack_c) && (piVar13 = (int *)*piStack_10, *piVar13 == *piVar9))
                  && (piVar13[1] == -1)) && ((piVar13[2] == uVar10 && (piVar13[3] == piVar9[3])))) {
                if (!bVar4) {
                  FUN_007898e8();
                  bVar4 = true;
                }
                piVar9[7] = uStack_8;
                break;
              }
              uStack_8 = uStack_8 + 1;
              piStack_10 = piStack_10 + 1;
            } while (uStack_8 < *(uint *)(in_ECX + 8));
          }
          if (uStack_8 == *(uint *)(in_ECX + 8)) {
            *piVar12 = -1;
            piVar9[2] = uVar10;
            if (*(uint *)(*(int *)(*(int *)(in_ECX + 0x10) + *piVar9 * 4) + 8) <= uVar10) {
              FUN_007899a1();
              return 0x80004005;
            }
          }
        }
        else {
          if (((uVar10 & 2) == 0) ||
             ((piVar1[0xb] == -1 ||
              (puVar2 = *(uint **)(*(int *)(in_ECX + 0x18) + piVar1[0xb] * 4),
              (*puVar2 & 0xff000000) != 0x24000000)))) goto LAB_0078c8e2;
          uVar10 = puVar2[3];
          uVar11 = 0;
          if (uVar10 != 0) {
            piVar9 = (int *)puVar2[4];
            do {
              if (*piVar9 == *piVar13) break;
              uVar11 = uVar11 + 1;
              piVar9 = piVar9 + 1;
            } while (uVar11 < uVar10);
          }
          iVar14 = *(int *)(puVar2[2] + uVar11 * 4);
          iVar6 = *(int *)(puVar2[2] + (uVar10 + uVar11) * 4);
          piVar9 = (int *)piStack_10[iVar6];
          piVar1 = (int *)piStack_10[iVar14];
          if (((((*(byte *)(*(int *)(*(int *)(in_ECX + 0x10) + *piVar1 * 4) + 4) & 0x80) == 0) ||
               (piVar1[1] != -1)) || ((piVar1[6] & 4U) == 0)) ||
             (((piVar1[6] & 2U) == 0 && ((*(byte *)(piVar9 + 6) & 2) == 0)))) {
            if ((((*(byte *)(*(int *)(*(int *)(in_ECX + 0x10) + *piVar9 * 4) + 4) & 0x80) == 0) ||
                ((piVar9[1] != -1 || ((piVar9[6] & 4U) == 0)))) ||
               (((*(byte *)(piVar1 + 6) & 2) == 0 && ((piVar9[6] & 2U) == 0)))) goto LAB_0078c8e2;
            iVar8 = __ftol();
          }
          else {
            iVar8 = __ftol();
            iVar14 = iVar6;
          }
          if (*piVar13 == *piVar12) {
            uVar10 = 0;
            if (*(int *)(in_ECX + 8) != 0) {
              do {
                iVar6 = *(int *)(*(int *)(in_ECX + 0x14) + uVar10 * 4);
                if (iVar7 == *(int *)(iVar6 + 4)) {
                  *(int *)(iVar6 + 8) = *(int *)(iVar6 + 8) + iVar8;
                  *(int *)(iVar6 + 4) = iVar14;
                }
                uVar10 = uVar10 + 1;
              } while (uVar10 < *(uint *)(in_ECX + 8));
            }
          }
          else {
            uVar10 = 0;
            if (*(int *)(in_ECX + 8) != 0) {
              do {
                iVar6 = *(int *)(*(int *)(in_ECX + 0x14) + uVar10 * 4);
                if (iVar7 == *(int *)(iVar6 + 4)) {
                  piVar9 = (int *)(iVar6 + 8);
                  *piVar9 = *piVar9 + iVar8;
                }
                uVar10 = uVar10 + 1;
              } while (uVar10 < *(uint *)(in_ECX + 8));
            }
            *piVar13 = iVar14;
          }
        }
        bVar5 = true;
      }
LAB_0078c8e2:
      uStack_c = uStack_c + 1;
    } while (uStack_c < *(uint *)(in_ECX + 8));
    if (bVar5) {
      if (bVar4) {
        FUN_00789901();
      }
      return 0;
    }
  }
  return 1;
}

