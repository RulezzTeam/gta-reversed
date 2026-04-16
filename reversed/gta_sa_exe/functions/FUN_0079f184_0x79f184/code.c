/*
 * Decompiled function
 * Entry address: 0x79f184
 * Signature: undefined FUN_0079f184(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: operator_new @ 0x82119a | (global)
 * CALLEE: FUN_007851ab @ 0x7851ab | (global)
 * CALLEE: FUN_00785202 @ 0x785202 | (global)
 * CALLEE: FUN_007854e4 @ 0x7854e4 | (global)
 * CALLEE: FUN_00784bd1 @ 0x784bd1 | (global)
 * TYPE: uint | uint
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 * TYPE: float | float
 * TYPE: byte | byte
 * TYPE: void * | void
 * TYPE: uint[8] | uint[8
 */

uint * FUN_0079f184(void)

{
  byte bVar1;
  int *piVar2;
  int iVar3;
  float fVar4;
  uint uVar5;
  void *pvVar6;
  uint *puVar7;
  uint *puVar8;
  int in_ECX;
  uint *puVar9;
  int iVar10;
  undefined4 *puVar11;
  uint uVar12;
  undefined4 *puVar13;
  uint auStack_90 [16];
  uint auStack_50 [8];
  uint *puStack_30;
  uint *puStack_2c;
  int *piStack_28;
  uint *puStack_24;
  float fStack_20;
  uint uStack_1c;
  uint uStack_18;
  uint uStack_14;
  uint *puStack_10;
  undefined4 uStack_c;
  uint *puStack_8;
  
  uStack_1c = 0;
  uStack_c = 0;
  uVar5 = **(uint **)(in_ECX + 0x98);
  puVar7 = (uint *)(*(uint **)(in_ECX + 0x98))[2];
  uStack_18 = uVar5 & 0xffffff;
  puVar8 = puVar7 + uStack_18;
  piStack_28 = *(int **)(*(int *)(in_ECX + 0x14) + *puVar7 * 4);
  piVar2 = *(int **)(*(int *)(in_ECX + 0x14) + *puVar8 * 4);
  iVar10 = *piStack_28;
  puStack_8 = *(uint **)(*(int *)(in_ECX + 0x10) + iVar10 * 4);
  if (((iVar10 == *(int *)(in_ECX + 0x60)) &&
      ((*(byte *)(*(int *)(*(int *)(in_ECX + 0x10) + *piVar2 * 4) + 4) & 0x80) != 0)) &&
     ((uVar5 & 0xff000000) == 0x25000000)) {
    puStack_10 = puVar7;
    puVar7 = puVar8;
LAB_0079f1fd:
    fStack_20 = (float)*(double *)(*(int *)(*(int *)(in_ECX + 0x14) + *puVar7 * 4) + 0x10);
LAB_0079f208:
    uStack_14 = 0;
    if (uStack_18 != 0) {
      iVar10 = (int)puStack_10 - (int)puVar7;
      do {
        uVar5 = uStack_1c;
        iVar3 = *(int *)(*(int *)(in_ECX + 0x14) + *(int *)(iVar10 + (int)puVar7) * 4);
        if (uStack_c == 0) {
          puStack_8 = *(uint **)(*(int *)(in_ECX + 0x14) + *puVar7 * 4);
        }
        else {
          puStack_8 = (uint *)0x0;
        }
        if (((*(int *)(iVar3 + 0x3c) != *(int *)(in_ECX + 0x94)) ||
            (*(int *)(iVar3 + 0x38) != *(int *)(in_ECX + 0x94))) ||
           ((*(uint *)(iVar3 + 0x20) & 0xffe00) != 0)) goto LAB_0079f2da;
        uVar12 = 0;
        if (uStack_1c != 0) {
          do {
            if (*(uint *)(iVar3 + 0x2c) == auStack_50[uVar12 + 4]) break;
            uVar12 = uVar12 + 1;
          } while (uVar12 < uStack_1c);
        }
        if (uVar12 == uStack_1c) {
          uStack_1c = uStack_1c + 1;
          auStack_50[uVar5 + 4] = *(uint *)(iVar3 + 0x2c);
        }
        if ((uStack_c == 0) && ((double)fStack_20 != *(double *)(puStack_8 + 4))) goto LAB_0079f2da;
        uStack_14 = uStack_14 + 1;
        puVar7 = puVar7 + 1;
      } while (uStack_14 < uStack_18);
    }
    fVar4 = ABS(fStack_20);
    if ((ABS(fVar4) == 2.0) && ((*(byte *)(in_ECX + 0x91) & 2) != 0)) {
      uStack_c = 0x400;
    }
    else if ((fVar4 == 4.0) && ((*(byte *)(in_ECX + 0x91) & 4) != 0)) {
      uStack_c = 0x800;
    }
    else if ((fVar4 == 8.0) && ((*(byte *)(in_ECX + 0x91) & 8) != 0)) {
      uStack_c = 0x1000;
    }
    else if ((fVar4 == 0.5) && ((*(byte *)(in_ECX + 0x91) & 0x10) != 0)) {
      uStack_c = 0x2000;
    }
    else if ((fVar4 == 0.25) && ((*(byte *)(in_ECX + 0x91) & 0x20) != 0)) {
      uStack_c = 0x4000;
    }
    else {
      if ((fVar4 != 0.125) || ((*(byte *)(in_ECX + 0x91) & 0x40) == 0)) goto LAB_0079f2da;
      uStack_c = 0x8000;
    }
    if (fStack_20 < 0.0) {
      uStack_c = (uint)CONCAT12(8,(undefined2)uStack_c);
    }
    auStack_50[0] = 0;
    auStack_50[1] = 0;
    auStack_50[2] = 0;
    auStack_50[3] = 0;
    uStack_14 = 0;
    if (uStack_1c != 0) {
      puStack_24 = auStack_90;
      puStack_8 = (uint *)0x0;
      do {
        puVar7 = puStack_24;
        puVar8 = *(uint **)(*(int *)(in_ECX + 0x18) + auStack_50[uStack_14 + 4] * 4);
        uVar5 = *puVar8 & 0xff000000;
        if ((((uVar5 == 0x40000000) || (uVar5 == 0x48000000)) || (uVar5 == 0x44000000)) ||
           (uVar5 == 0x4c000000)) goto LAB_0079f2da;
        uVar5 = puVar8[3];
        puVar9 = puStack_24 + 1;
        *puStack_24 = 0xffffffff;
        *puVar9 = 0xffffffff;
        puVar7[2] = 0xffffffff;
        puVar7[3] = 0xffffffff;
        uVar12 = 0;
        piStack_28 = (int *)0x0;
        if (uStack_18 != 0) {
          do {
            puStack_2c = (uint *)0x0;
            if (uVar5 != 0) {
              puStack_30 = (uint *)puVar8[4];
              puVar7 = (uint *)((int)auStack_90 + (int)puStack_8);
              do {
                if (*puStack_30 == puStack_10[uVar12]) {
                  auStack_50[uStack_14] = auStack_50[uStack_14] + 1;
                  bVar1 = *(byte *)(*(int *)(*(int *)(in_ECX + 0x14) +
                                            *(int *)(*(int *)(*(int *)(in_ECX + 0x98) + 0x10) +
                                                    uVar12 * 4) * 4) + 0x21);
                  *puVar7 = uVar12;
                  if (((bVar1 & 2) != 0) && (fStack_20 < 0.0)) goto LAB_0079f2da;
                  piStack_28 = (int *)((int)piStack_28 + 1);
                }
                puStack_2c = (uint *)((int)puStack_2c + 1);
                uVar5 = puVar8[3];
                puStack_30 = puStack_30 + 1;
                puVar7 = puVar7 + 1;
              } while (puStack_2c < uVar5);
            }
            uVar12 = uVar12 + 1;
          } while (uVar12 < uStack_18);
        }
        if (piStack_28 != (int *)uVar5) goto LAB_0079f2da;
        uStack_14 = uStack_14 + 1;
        puStack_24 = puStack_24 + 4;
        puStack_8 = puStack_8 + 4;
      } while (uStack_14 < uStack_1c);
    }
    uStack_18 = 0;
    if (uStack_1c != 0) {
      puStack_2c = auStack_90;
      do {
        puVar8 = *(uint **)(auStack_50[uStack_18 + 4] * 4 + *(int *)(in_ECX + 0x18));
        puStack_30 = (uint *)(auStack_50[uStack_18 + 4] * 4);
        puStack_24 = puVar8;
        piStack_28 = (int *)auStack_50[uStack_18];
        if (auStack_50[uStack_18] != puVar8[3]) {
          pvVar6 = operator_new(0x38);
          if (pvVar6 == (void *)0x0) {
            puVar7 = (uint *)0x0;
          }
          else {
            puVar7 = (uint *)FUN_007851ab();
          }
          if (puVar7 == (uint *)0x0) {
            return (uint *)0x8007000e;
          }
          puStack_8 = puVar7;
          puStack_10 = (uint *)FUN_00785202(*puVar8,puVar8[1],piStack_28,0);
          if ((int)puStack_10 < 0) {
            FUN_00784bd1(1);
            return puStack_10;
          }
          puVar8 = (uint *)FUN_007854e4(puVar8);
          if ((int)puVar8 < 0) {
            FUN_00784bd1(1);
            return puVar8;
          }
          puVar11 = (undefined4 *)puStack_24[2];
          puVar13 = (undefined4 *)puVar7[2];
          for (uVar5 = puStack_24[1] & 0x3fffffff; uVar5 != 0; uVar5 = uVar5 - 1) {
            *puVar13 = *puVar11;
            puVar11 = puVar11 + 1;
            puVar13 = puVar13 + 1;
          }
          for (iVar10 = 0; iVar10 != 0; iVar10 = iVar10 + -1) {
            *(undefined1 *)puVar13 = *(undefined1 *)puVar11;
            puVar11 = (undefined4 *)((int)puVar11 + 1);
            puVar13 = (undefined4 *)((int)puVar13 + 1);
          }
          FUN_00784bd1(1);
          *(uint **)((int)puStack_30 + *(int *)(in_ECX + 0x18)) = puStack_8;
          puStack_24 = puStack_8;
          puVar8 = puStack_8;
        }
        uStack_14 = 0;
        if (piStack_28 != (int *)0x0) {
          puStack_8 = puStack_2c;
          uVar5 = uStack_14;
          puVar7 = puStack_2c;
          do {
            for (; (uVar5 < 4 && (*puVar7 == 0xffffffff)); puVar7 = puVar7 + 1) {
              uVar5 = uVar5 + 1;
            }
            puStack_10 = (uint *)0x0;
            iVar10 = uVar5 * 4;
            *(undefined4 *)(puVar8[4] + uStack_14 * 4) =
                 *(undefined4 *)(iVar10 + *(int *)(*(int *)(in_ECX + 0x98) + 0x10));
            puVar7 = (uint *)(*(int *)(*(int *)(in_ECX + 0x14) +
                                      *(int *)(iVar10 + *(int *)(*(int *)(in_ECX + 0x98) + 0x10)) *
                                      4) + 0x20);
            *puVar7 = *puVar7 | uStack_c;
            if (*(int *)(in_ECX + 8) != 0) {
              do {
                iVar3 = *(int *)(*(int *)(in_ECX + 0x14) + (int)puStack_10 * 4);
                if (*(int *)(iVar3 + 0x24) ==
                    *(int *)(iVar10 + *(int *)(*(int *)(in_ECX + 0x98) + 0x10))) {
                  *(uint *)(iVar3 + 0x20) = *(uint *)(iVar3 + 0x20) | uStack_c & 0xfff7ffff;
                  uVar5 = *(uint *)(iVar3 + 0x20);
                  if (fStack_20 < 0.0) {
                    if ((uVar5 & 0x80000) == 0) {
                      uVar5 = uVar5 | 0x80000;
                    }
                    else {
                      uVar5 = uVar5 & 0xfff7ffff;
                    }
                    *(uint *)(iVar3 + 0x20) = uVar5;
                  }
                }
                puStack_10 = (uint *)((int)puStack_10 + 1);
              } while (puStack_10 < *(uint **)(in_ECX + 8));
            }
            uStack_14 = uStack_14 + 1;
            puStack_8 = puStack_8 + 1;
            uVar5 = uStack_14;
            puVar7 = puStack_8;
          } while (uStack_14 < piStack_28);
        }
        uStack_18 = uStack_18 + 1;
        puStack_2c = puStack_2c + 4;
      } while (uStack_18 < uStack_1c);
    }
    **(undefined4 **)(in_ECX + 0x98) = 0;
    puVar8 = (uint *)0x0;
  }
  else {
    puStack_24 = (uint *)*piVar2;
    if (((puStack_24 == (uint *)*(int *)(in_ECX + 0x60)) && ((puStack_8[1] & 0x80) != 0)) &&
       ((uVar5 & 0xff000000) == 0x25000000)) {
      puStack_10 = puVar8;
      goto LAB_0079f1fd;
    }
    if (((iVar10 == *(int *)(in_ECX + 0x60)) && (puStack_24 == (uint *)*(int *)(in_ECX + 0x60))) &&
       ((uVar5 & 0xff000000) == 0x24000000)) {
      uStack_c = 1;
      if (uStack_18 != 0) {
        puVar9 = puVar7;
        uVar5 = uStack_18;
        do {
          if (*puVar9 != *(uint *)(((int)puVar8 - (int)puVar7) + (int)puVar9)) {
            uStack_c = 0;
          }
          puVar9 = puVar9 + 1;
          uVar5 = uVar5 - 1;
        } while (uVar5 != 0);
      }
      uVar5 = piStack_28[8];
      if (uVar5 != piVar2[8]) goto LAB_0079f2da;
      if (uVar5 == 0x80000) {
        fStack_20 = -1.0;
      }
      else {
        if ((uVar5 & 0x80000) != 0) goto LAB_0079f2da;
        fStack_20 = 1.0;
      }
      puStack_10 = puVar7;
      if (uStack_c == 0) goto LAB_0079f2da;
      fStack_20 = fStack_20 + fStack_20;
      puVar7 = puStack_8;
      goto LAB_0079f208;
    }
LAB_0079f2da:
    puVar8 = (uint *)0x1;
  }
  return puVar8;
}

