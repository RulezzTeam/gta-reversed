/*
 * Decompiled function
 * Entry address: 0x78d3f8
 * Signature: undefined FUN_0078d3f8(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00785f11 @ 0x785f11 | (global)
 * CALLEE: operator_new @ 0x82119a | (global)
 * CALLEE: FUN_00785538 @ 0x785538 | (global)
 * CALLEE: FUN_00785545 @ 0x785545 | (global)
 * CALLEE: FUN_007855f9 @ 0x7855f9 | (global)
 * CALLEE: FUN_00788a64 @ 0x788a64 | (global)
 * CALLEE: FUN_007854fe @ 0x7854fe | (global)
 * CALLEE: FUN_00784f82 @ 0x784f82 | (global)
 * CALLEE: FUN_007854e4 @ 0x7854e4 | (global)
 * CALLEE: _free @ 0x8214bd | (global)
 * CALLEE: FUN_00785569 @ 0x785569 | (global)
 * CALLEE: FUN_00784f26 @ 0x784f26 | (global)
 * CALLEE: FUN_0078721d @ 0x78721d | (global)
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: undefined4 * | undefined4
 */

int FUN_0078d3f8(void)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint *puVar5;
  int *piVar6;
  undefined4 uVar7;
  int in_ECX;
  undefined4 *puVar8;
  uint *puVar9;
  uint *puVar10;
  undefined4 *puVar11;
  undefined4 auStack_64 [4];
  uint uStack_54;
  uint *puStack_50;
  uint *puStack_4c;
  uint *puStack_48;
  int iStack_44;
  undefined4 uStack_40;
  uint *puStack_3c;
  int iStack_38;
  uint uStack_34;
  uint *puStack_30;
  uint *puStack_2c;
  int iStack_28;
  uint *puStack_24;
  int iStack_20;
  uint *puStack_1c;
  uint *puStack_18;
  uint *puStack_14;
  uint uStack_10;
  uint uStack_c;
  uint *puStack_8;
  
  iStack_38 = -1;
  iStack_28 = in_ECX;
  iVar2 = FUN_00785f11();
  if (-1 < iVar2) {
    iVar2 = *(int *)(in_ECX + 8);
    uStack_10 = 0;
    if (iVar2 != 0) {
      puVar8 = *(undefined4 **)(in_ECX + 0x14);
      do {
        if ((*(int *)(in_ECX + 0x60) == *(int *)*puVar8) &&
           (uVar3 = ((int *)*puVar8)[2], uStack_10 <= uVar3)) {
          uStack_10 = uVar3 + 1;
        }
        puVar8 = puVar8 + 1;
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
    }
    uVar3 = *(int *)(in_ECX + 0xc) + uStack_10;
    puStack_3c = operator_new(uVar3 * 4);
    if (puStack_3c != (uint *)0x0) {
      puVar10 = puStack_3c;
      for (uVar3 = uVar3 & 0x3fffffff; uVar3 != 0; uVar3 = uVar3 - 1) {
        *puVar10 = 0;
        puVar10 = puVar10 + 1;
      }
      for (iVar2 = 0; iVar2 != 0; iVar2 = iVar2 + -1) {
        *(undefined1 *)puVar10 = 0;
        puVar10 = (uint *)((int)puVar10 + 1);
      }
      uVar3 = 0;
      if (*(int *)(in_ECX + 8) != 0) {
        do {
          piVar6 = *(int **)(*(int *)(in_ECX + 0x14) + uVar3 * 4);
          if (*(int *)(in_ECX + 0x60) == *piVar6) {
            if (puStack_3c[piVar6[2]] <= (uint)piVar6[3]) {
              puStack_3c[piVar6[2]] = piVar6[3] + 1;
            }
          }
          piVar6[8] = -1;
          uVar3 = uVar3 + 1;
        } while (uVar3 < *(uint *)(in_ECX + 8));
      }
      uStack_54 = *(uint *)(in_ECX + 0xc);
      uStack_34 = 0;
      if (uStack_54 == 0) {
LAB_0078d5df:
                    /* WARNING: Subroutine does not return */
        _free(puStack_3c);
      }
LAB_0078d4bb:
      puVar10 = *(uint **)(*(int *)(in_ECX + 0x18) + uStack_34 * 4);
      iVar2 = FUN_00785538();
      if (iVar2 != 0) goto LAB_0078d5ce;
      puStack_2c = (uint *)0x0;
      puStack_30 = (uint *)0x0;
      iVar2 = FUN_00785545();
      if (iVar2 == 0) {
        puStack_2c = puStack_3c;
      }
      iVar2 = FUN_007855f9();
      if (iVar2 != 0) {
        puStack_30 = &uStack_10;
      }
      if ((((*(byte *)(in_ECX + 0x90) & 1) != 0) && (iVar2 = FUN_00785545(), iVar2 != 0)) &&
         ((*(byte *)(*(int *)(*(int *)(in_ECX + 0x10) +
                             **(int **)(*(int *)(in_ECX + 0x14) + *(int *)puVar10[4] * 4) * 4) + 4)
          & 0x10) != 0)) {
        puStack_2c = puStack_3c;
        puStack_30 = &uStack_10;
      }
      iVar2 = 0;
      while (iVar4 = FUN_007854fe(iVar2,&uStack_40), iVar4 != 0) {
        iVar4 = FUN_00788a64(uStack_40,iVar4,puStack_2c,puStack_30,puVar10,0xffffffff);
        if (iVar4 == 0) {
          iVar2 = FUN_007855f9();
          if (iVar2 == 0) {
            uStack_c = 0;
            puStack_8 = (uint *)FUN_007854fe(0,0);
            if (puStack_8 == (uint *)0x0) {
              puStack_14 = (uint *)0x0;
            }
            else {
              puStack_14 = (uint *)(puVar10[1] / (uint)puStack_8);
            }
            puStack_24 = (uint *)0x0;
            if (puStack_8 == (uint *)0x0) goto LAB_0078d5cb;
            iStack_20 = 0;
            goto LAB_0078d62f;
          }
          break;
        }
        iVar2 = iVar2 + 1;
      }
      iVar2 = FUN_00784f82(*puVar10,puVar10[1],puVar10[3]);
      if (iVar2 != -1) {
        puVar5 = *(uint **)(*(int *)(iStack_28 + 0x18) + iVar2 * 4);
        puStack_50 = puVar5;
        FUN_007854e4();
        puVar8 = (undefined4 *)puVar10[2];
        puVar11 = (undefined4 *)puVar5[2];
        for (uVar3 = puVar10[1] & 0x3fffffff; uVar3 != 0; uVar3 = uVar3 - 1) {
          *puVar11 = *puVar8;
          puVar8 = puVar8 + 1;
          puVar11 = puVar11 + 1;
        }
        for (iVar2 = 0; iVar2 != 0; iVar2 = iVar2 + -1) {
          *(undefined1 *)puVar11 = *(undefined1 *)puVar8;
          puVar8 = (undefined4 *)((int)puVar8 + 1);
          puVar11 = (undefined4 *)((int)puVar11 + 1);
        }
        puVar8 = (undefined4 *)puVar10[4];
        puVar11 = (undefined4 *)puStack_50[4];
        for (uVar3 = puVar10[3] & 0x3fffffff; uVar3 != 0; uVar3 = uVar3 - 1) {
          *puVar11 = *puVar8;
          puVar8 = puVar8 + 1;
          puVar11 = puVar11 + 1;
        }
        for (iVar2 = 0; in_ECX = iStack_28, iVar2 != 0; iVar2 = iVar2 + -1) {
          *(undefined1 *)puVar11 = *(undefined1 *)puVar8;
          puVar8 = (undefined4 *)((int)puVar8 + 1);
          puVar11 = (undefined4 *)((int)puVar11 + 1);
        }
        goto LAB_0078d5cb;
      }
      goto LAB_0078d5df;
    }
LAB_0078d45d:
    iVar2 = -0x7ff8fff2;
  }
  return iVar2;
LAB_0078d62f:
  do {
    puStack_48 = (uint *)(iStack_20 + puVar10[2]);
    if (*puStack_48 != 0xffffffff) {
      puStack_4c = (uint *)((int)puStack_24 + 1);
      puStack_1c = (uint *)0x1;
      if (puStack_4c < puStack_8) {
        puStack_2c = (uint *)(puVar10[2] + iStack_20 + 4);
        iVar2 = (iStack_20 + 4) - iStack_20;
        iStack_44 = (int)puStack_8 - (int)puStack_4c;
        do {
          if (*puStack_2c != 0xffffffff) {
            puStack_18 = (uint *)0x0;
            puVar5 = puStack_48;
            if (puStack_14 != (uint *)0x0) {
              do {
                piVar6 = *(int **)(*(int *)(in_ECX + 0x14) + *(int *)(iVar2 + (int)puVar5) * 4);
                piVar1 = *(int **)(*(int *)(in_ECX + 0x14) + *puVar5 * 4);
                puStack_30 = puVar5;
                if (((*piVar1 != *piVar6) || (piVar1[1] != piVar6[1])) || (piVar1[2] != piVar6[2]))
                break;
                puStack_18 = (uint *)((int)puStack_18 + 1);
                puStack_30 = puVar5 + (int)puStack_8;
                puVar5 = puStack_30;
              } while (puStack_18 < puStack_14);
            }
            if (puStack_18 == puStack_14) {
              puStack_1c = (uint *)((int)puStack_1c + 1);
            }
          }
          puStack_2c = puStack_2c + 1;
          iVar2 = iVar2 + 4;
          iStack_44 = iStack_44 + -1;
        } while (iStack_44 != 0);
      }
      iVar2 = FUN_00784f82((*puVar10 ^ (uint)puStack_1c) & 0xffffff ^ *puVar10,0xffffffff,0xffffffff
                          );
      if (iVar2 == -1) goto LAB_0078d5df;
      puVar5 = *(uint **)(*(int *)(in_ECX + 0x18) + iVar2 * 4);
      puStack_4c = puVar5;
      FUN_007854e4();
      puStack_18 = puStack_8;
      if (puStack_24 < puStack_8) {
        puStack_30 = (uint *)((int)puStack_1c * 4 + -4);
        iStack_44 = (int)puStack_8 * 4 - iStack_20;
        do {
          puStack_18 = (uint *)((int)puStack_18 + -1);
          iStack_44 = iStack_44 + -4;
          if (*(int *)(puVar10[2] + (int)puStack_18 * 4) != -1) {
            puStack_2c = (uint *)0x0;
            if (puStack_14 != (uint *)0x0) {
              piVar6 = (int *)(puVar10[2] + iStack_20);
              do {
                puStack_50 = *(uint **)(*(int *)(in_ECX + 0x14) +
                                       *(int *)(iStack_44 + (int)piVar6) * 4);
                puStack_48 = *(uint **)(*(int *)(in_ECX + 0x14) + *piVar6 * 4);
                if (((*puStack_48 != *puStack_50) || (puStack_48[1] != puStack_50[1])) ||
                   (puStack_48[2] != puStack_50[2])) break;
                puStack_2c = (uint *)((int)puStack_2c + 1);
                piVar6 = piVar6 + (int)puStack_8;
              } while (puStack_2c < puStack_14);
              if (puStack_2c < puStack_14) goto LAB_0078d814;
              puStack_2c = (uint *)0x0;
              puStack_48 = puStack_14;
              puVar9 = puStack_30;
              do {
                puVar8 = (undefined4 *)((int)puStack_2c + (int)puStack_18 * 4 + puVar10[2]);
                *(undefined4 *)((int)puVar9 + puVar5[2]) = *puVar8;
                *puVar8 = 0xffffffff;
                puStack_2c = puStack_2c + (int)puStack_8;
                puVar9 = puVar9 + (int)puStack_1c;
                puStack_48 = (uint *)((int)puStack_48 + -1);
                puVar5 = puStack_4c;
              } while (puStack_48 != (uint *)0x0);
            }
            iVar2 = FUN_00785569();
            if (iVar2 == 0) {
              *(undefined4 *)((int)puStack_30 + puVar5[4]) =
                   *(undefined4 *)(puVar10[4] + (int)puStack_18 * 4);
            }
            puStack_30 = puStack_30 + -1;
          }
LAB_0078d814:
        } while (puStack_24 < puStack_18);
      }
      iVar2 = FUN_00785569();
      if (iVar2 != 0) {
        if (puStack_1c == puStack_8) {
          *(undefined4 *)puVar5[4] = *(undefined4 *)puVar10[4];
        }
        else {
          uVar7 = FUN_00784f26(*(undefined4 *)(in_ECX + 0x60),uStack_10,uStack_c,0);
          auStack_64[uStack_c] = uVar7;
          *(undefined4 *)puVar5[4] = uVar7;
          if (*(int *)puVar5[4] == -1) goto LAB_0078d5df;
          uStack_c = uStack_c + 1;
        }
        iVar2 = FUN_0078721d(puVar5,0);
        if (iVar2 < 0) {
          return iVar2;
        }
      }
    }
    puStack_24 = (uint *)((int)puStack_24 + 1);
    iStack_20 = iStack_20 + 4;
  } while (puStack_24 < puStack_8);
  if (uStack_c != 0) {
    if (uStack_c == 2) {
      uVar3 = 0x24000001;
    }
    else {
      uVar3 = uStack_c & 0xffffff | 0x30000000;
    }
    iVar2 = FUN_00784f82(uVar3,0xffffffff,0xffffffff);
    if (iVar2 == -1) goto LAB_0078d45d;
    puVar5 = *(uint **)(*(int *)(iStack_28 + 0x18) + iVar2 * 4);
    puStack_50 = puVar5;
    FUN_007854e4();
    *(undefined4 *)puVar5[4] = *(undefined4 *)puVar10[4];
    puVar8 = auStack_64;
    puVar11 = (undefined4 *)puVar5[2];
    for (uVar3 = uStack_c & 0x3fffffff; uVar3 != 0; uVar3 = uVar3 - 1) {
      *puVar11 = *puVar8;
      puVar8 = puVar8 + 1;
      puVar11 = puVar11 + 1;
    }
    for (iVar2 = 0; iVar2 != 0; iVar2 = iVar2 + -1) {
      *(undefined1 *)puVar11 = *(undefined1 *)puVar8;
      puVar8 = (undefined4 *)((int)puVar8 + 1);
      puVar11 = (undefined4 *)((int)puVar11 + 1);
    }
    if (uStack_c != 2) {
      if ((iStack_38 == -1) &&
         (iStack_38 = FUN_00784f26(*(undefined4 *)(iStack_28 + 0x50),0,0,0x3ff0000000000000),
         iStack_38 == -1)) goto LAB_0078d5df;
      if (uStack_c != 0) {
        iVar2 = uStack_c << 2;
        uVar3 = uStack_c;
        do {
          *(int *)(iVar2 + puStack_50[2]) = iStack_38;
          iVar2 = iVar2 + 4;
          uVar3 = uVar3 - 1;
        } while (uVar3 != 0);
      }
    }
    uStack_10 = uStack_10 + 1;
    in_ECX = iStack_28;
  }
LAB_0078d5cb:
  *puVar10 = 0;
LAB_0078d5ce:
  uStack_34 = uStack_34 + 1;
  if (uStack_54 <= uStack_34) goto LAB_0078d5df;
  goto LAB_0078d4bb;
}

