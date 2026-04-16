/*
 * Decompiled function
 * Entry address: 0x7a0301
 * Signature: undefined FUN_007a0301(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: operator_new @ 0x82119a | (global)
 * CALLEE: FUN_0079fb55 @ 0x79fb55 | (global)
 * CALLEE: FUN_0079f990 @ 0x79f990 | (global)
 * CALLEE: FUN_00784bd1 @ 0x784bd1 | (global)
 * CALLEE: _free @ 0x8214bd | (global)
 * CALLEE: FUN_007899a1 @ 0x7899a1 | (global)
 * TYPE: uint | uint
 * TYPE: undefined4 * | undefined4
 * TYPE: int * | int
 * TYPE: byte | byte
 * TYPE: void * | void
 */

int FUN_007a0301(void)

{
  uint uVar1;
  byte bVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  undefined4 *puVar6;
  void *pvVar7;
  int in_ECX;
  int iVar8;
  int iVar9;
  uint uVar10;
  int *piVar11;
  uint *puVar12;
  int aiStack_78 [6];
  int aiStack_60 [6];
  uint auStack_48 [6];
  uint uStack_30;
  uint uStack_2c;
  uint uStack_28;
  uint uStack_24;
  int *piStack_20;
  int *piStack_1c;
  int iStack_18;
  uint uStack_14;
  undefined4 *puStack_10;
  undefined4 *puStack_c;
  uint uStack_8;
  
  puStack_c = (undefined4 *)0x0;
  puStack_10 = (undefined4 *)0x0;
  iVar9 = 6;
  piVar11 = aiStack_60;
  for (iVar8 = iVar9; iVar8 != 0; iVar8 = iVar8 + -1) {
    *piVar11 = 0;
    piVar11 = piVar11 + 1;
  }
  piVar11 = aiStack_78;
  for (iVar8 = iVar9; iVar8 != 0; iVar8 = iVar8 + -1) {
    *piVar11 = 0;
    piVar11 = piVar11 + 1;
  }
  puVar12 = auStack_48;
  for (iVar8 = iVar9; iVar8 != 0; iVar8 = iVar8 + -1) {
    *puVar12 = 0;
    puVar12 = puVar12 + 1;
  }
  puVar6 = (undefined4 *)(in_ECX + 0x1c8);
  for (iVar8 = iVar9; iVar8 != 0; iVar8 = iVar8 + -1) {
    *puVar6 = 0xffffffff;
    puVar6 = puVar6 + 1;
  }
  puVar6 = (undefined4 *)(in_ECX + 0x1e0);
  for (; iVar9 != 0; iVar9 = iVar9 + -1) {
    *puVar6 = 0xffffffff;
    puVar6 = puVar6 + 1;
  }
  iStack_18 = 1;
  uStack_24 = 0;
  uStack_8 = 0;
  if (*(int *)(in_ECX + 0xc) != 0) {
    piStack_20 = *(int **)(in_ECX + 0x18);
    do {
      puVar12 = (uint *)*piStack_20;
      uVar5 = *puVar12;
      uVar10 = uVar5 & 0xff000000;
      if ((((uVar10 == 0x40000000) || (uVar10 == 0x44000000)) || (uVar10 == 0x48000000)) ||
         (uVar10 == 0x4c000000)) {
LAB_007a049b:
        if (uVar10 == 0x34000000) {
LAB_007a04a3:
          iVar9 = *(int *)puVar12[2];
        }
        else {
          iVar9 = *(int *)(puVar12[2] + (uVar5 & 0xffffff) * 4);
        }
        piVar11 = *(int **)(*(int *)(in_ECX + 0x14) + iVar9 * 4);
        if ((*piVar11 == *(int *)(in_ECX + 0x58)) && (piVar11[8] == 0)) {
          if ((char)piVar11[0x14] != '\x03') goto LAB_007a0808;
          if ((aiStack_60[*(byte *)((int)piVar11 + 0x51)] != 0) &&
             ((*(uint *)(in_ECX + 0x30) & 0xffff) != 0x104)) {
            iStack_18 = 0;
          }
          aiStack_60[*(byte *)((int)piVar11 + 0x51)] = 1;
        }
        else {
          iStack_18 = 0;
        }
      }
      else {
        if (uVar10 == 0x34000000) goto LAB_007a04a3;
        if ((uVar10 == 0xee000000) || (uVar10 == 0xef000000)) goto LAB_007a049b;
        uVar10 = uVar5 & 0xffffff;
        uStack_2c = uVar10;
        if ((uVar10 != 0) && (uVar5 != 0)) {
          uStack_14 = 0;
          uStack_30 = puVar12[1];
          if (puVar12[1] != 0) {
            piStack_1c = (int *)puVar12[2];
            do {
              uVar5 = uStack_14;
              piVar11 = *(int **)(*(int *)(in_ECX + 0x14) + *piStack_1c * 4);
              if ((*piVar11 == *(int *)(in_ECX + 0x58)) &&
                 (bVar2 = *(byte *)((int)piVar11 + 0x51), (char)piVar11[0x14] == '\x03')) {
                if ((aiStack_60[bVar2] != 0) &&
                   (((*(uint *)(in_ECX + 0x30) & 0xffff) != 0x104 && (auStack_48[bVar2] == 0)))) {
                  iStack_18 = 0;
                }
                aiStack_60[bVar2] = 1;
                uVar1 = uVar5 + uVar10;
                aiStack_78[bVar2] = 1;
                uVar4 = uStack_2c;
                if (uVar5 < uVar1) {
                  uStack_28 = uVar1 - uStack_14;
                  uVar5 = auStack_48[bVar2];
                  piVar11 = piStack_1c;
                  do {
                    uVar10 = *(int *)(*(int *)(*(int *)(in_ECX + 0x14) + *piVar11 * 4) + 0xc) + 1;
                    if (uVar5 < uVar10) {
                      uVar5 = uVar10;
                    }
                    piVar11 = piVar11 + 1;
                    uStack_28 = uStack_28 - 1;
                  } while (uStack_28 != 0);
                  auStack_48[bVar2] = uVar5;
                  uVar10 = uVar4;
                }
              }
              uStack_14 = uStack_14 + uVar10;
              piStack_1c = piStack_1c + uVar10;
            } while (uStack_14 < uStack_30);
          }
          uStack_24 = uStack_24 + 1;
        }
      }
      uStack_8 = uStack_8 + 1;
      piStack_20 = piStack_20 + 1;
    } while (uStack_8 < *(uint *)(in_ECX + 0xc));
    if (0x10 < uStack_24) {
      iStack_18 = 0;
    }
  }
  uVar5 = 0;
  if (*(int *)(in_ECX + 8) != 0) {
    do {
      iVar9 = uVar5 * 4;
      uVar5 = uVar5 + 1;
      *(undefined4 *)(*(int *)(*(int *)(in_ECX + 0x14) + iVar9) + 0x28) = 0;
    } while (uVar5 < *(uint *)(in_ECX + 8));
  }
  if (iStack_18 == 0) {
    pvVar7 = operator_new(0x800);
    *(void **)(in_ECX + 0x140) = pvVar7;
    if (pvVar7 == (void *)0x0) {
      return -0x7ff8fff2;
    }
    pvVar7 = operator_new(0x800);
    *(void **)(in_ECX + 0x144) = pvVar7;
    if (pvVar7 == (void *)0x0) {
      return -0x7ff8fff2;
    }
    puStack_c = operator_new(0x800);
    if (puStack_c == (undefined4 *)0x0) {
      return -0x7ff8fff2;
    }
    puStack_10 = operator_new(0x800);
    puVar6 = *(undefined4 **)(in_ECX + 0x140);
    for (iVar9 = 0x200; iVar9 != 0; iVar9 = iVar9 + -1) {
      *puVar6 = 0;
      puVar6 = puVar6 + 1;
    }
    puVar6 = *(undefined4 **)(in_ECX + 0x144);
    for (iVar9 = 0x200; iVar9 != 0; iVar9 = iVar9 + -1) {
      *puVar6 = 0;
      puVar6 = puVar6 + 1;
    }
    puVar6 = puStack_c;
    for (iVar9 = 0x200; iVar9 != 0; iVar9 = iVar9 + -1) {
      *puVar6 = 0;
      puVar6 = puVar6 + 1;
    }
    puVar6 = puStack_10;
    for (iVar9 = 0x200; iVar9 != 0; iVar9 = iVar9 + -1) {
      *puVar6 = 0;
      puVar6 = puVar6 + 1;
    }
    *(undefined4 *)(in_ECX + 0x134) = 0;
    *(undefined4 *)(in_ECX + 0x138) = 0;
    piStack_1c = (int *)0x0;
    uStack_8 = 0;
    if (*(int *)(in_ECX + 0xc) != 0) {
      do {
        if (0x1ff < uStack_8) {
LAB_007a0808:
          FUN_007899a1();
          return -0x7fffbffb;
        }
        puVar12 = *(uint **)(*(int *)(in_ECX + 0x18) + uStack_8 * 4);
        uVar5 = *puVar12 & 0xff000000;
        if ((((uVar5 == 0x40000000) || (uVar5 == 0x44000000)) || (uVar5 == 0x48000000)) ||
           (((uVar5 == 0x4c000000 || (uVar5 == 0x34000000)) ||
            ((uVar5 == 0xef000000 || (uVar5 == 0xee000000)))))) {
          uStack_28 = *puVar12 & 0xffffff;
          if (uVar5 == 0x34000000) {
            uStack_28 = 0;
          }
          piVar11 = (int *)(puVar12[2] + uStack_28 * 4);
          piVar3 = *(int **)(*(int *)(in_ECX + 0x14) + *piVar11 * 4);
          if ((*piVar3 == *(int *)(in_ECX + 0x60)) || (piVar3[8] != 0)) {
            iVar9 = FUN_0079f990(piVar11,puVar12[1] - uStack_28,puStack_c,&piStack_1c);
            if (iVar9 < 0) goto LAB_007a07a0;
          }
          else if ((*piVar3 == *(int *)(in_ECX + 0x58)) &&
                  (((char)piVar3[0x14] != '\x03' ||
                   ((aiStack_78[*(byte *)((int)piVar3 + 0x51)] != 0 &&
                    ((*(uint *)(in_ECX + 0x30) & 0xffff) != 0x104)))))) {
            FUN_007899a1();
            iVar9 = -0x7fffbffb;
            goto LAB_007a07a0;
          }
        }
        uStack_8 = uStack_8 + 1;
      } while (uStack_8 < *(uint *)(in_ECX + 0xc));
    }
    piVar11 = (int *)0x0;
    if (piStack_1c != (int *)0x0) {
      puVar6 = puStack_c;
      do {
        *(undefined4 *)(((int)puStack_10 - (int)puStack_c) + (int)puVar6) = *puVar6;
        *puVar6 = 0;
        piVar11 = (int *)((int)piVar11 + 1);
        puVar6 = puVar6 + 1;
      } while (piVar11 < piStack_1c);
    }
    iVar9 = FUN_0079fb55(*(undefined4 *)(in_ECX + 0x144),in_ECX + 0x138,
                         *(undefined4 *)(in_ECX + 0x18),*(undefined4 *)(in_ECX + 0xc),0,0);
    if ((iVar9 < 0) ||
       (iVar9 = FUN_0079fb55(*(undefined4 *)(in_ECX + 0x140),in_ECX + 0x134,puStack_10,piStack_1c,
                             *(undefined4 *)(in_ECX + 0x144),*(undefined4 *)(in_ECX + 0x88)),
       iVar9 < 0)) goto LAB_007a07a0;
  }
  else {
    *(undefined4 *)(in_ECX + 0x140) = 0;
    puVar6 = operator_new(0x800);
    *(undefined4 **)(in_ECX + 0x144) = puVar6;
    if (puVar6 == (undefined4 *)0x0) {
      return -0x7ff8fff2;
    }
    for (iVar9 = 0x200; iVar9 != 0; iVar9 = iVar9 + -1) {
      *puVar6 = 0;
      puVar6 = puVar6 + 1;
    }
    iVar9 = FUN_0079fb55(*(undefined4 *)(in_ECX + 0x144),in_ECX + 0x138,
                         *(undefined4 *)(in_ECX + 0x18),*(undefined4 *)(in_ECX + 0xc),0,0);
    if (iVar9 < 0) {
      return iVar9;
    }
  }
  iVar9 = 0;
  uVar5 = 0;
  if (*(int *)(in_ECX + 8) != 0) {
    do {
      puVar6 = *(undefined4 **)(*(int *)(in_ECX + 0x14) + uVar5 * 4);
      if (puVar6[10] == 1) {
        *puVar6 = *(undefined4 *)(in_ECX + 0x4c);
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < *(uint *)(in_ECX + 8));
  }
LAB_007a07a0:
  uVar5 = 0;
  if (puStack_c != (undefined4 *)0x0) {
    if (iVar9 < 0) {
      do {
        if (puStack_c[uVar5] != 0) {
          FUN_00784bd1(1);
        }
        uVar5 = uVar5 + 1;
      } while (uVar5 < 0x200);
    }
                    /* WARNING: Subroutine does not return */
    _free(puStack_c);
  }
  if (puStack_10 != (undefined4 *)0x0) {
    if (iVar9 < 0) {
      uVar5 = 0;
      do {
        if (puStack_10[uVar5] != 0) {
          FUN_00784bd1(1);
        }
        uVar5 = uVar5 + 1;
      } while (uVar5 < 0x200);
    }
                    /* WARNING: Subroutine does not return */
    _free(puStack_10);
  }
  return iVar9;
}

