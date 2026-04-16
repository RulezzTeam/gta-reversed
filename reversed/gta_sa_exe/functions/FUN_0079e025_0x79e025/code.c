/*
 * Decompiled function
 * Entry address: 0x79e025
 * Signature: undefined FUN_0079e025(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0079df56 @ 0x79df56 | (global)
 * CALLEE: FUN_00784f26 @ 0x784f26 | (global)
 * CALLEE: operator_new @ 0x82119a | (global)
 * CALLEE: FUN_007851ab @ 0x7851ab | (global)
 * CALLEE: FUN_00785202 @ 0x785202 | (global)
 * CALLEE: FUN_007854e4 @ 0x7854e4 | (global)
 * CALLEE: FUN_0078572c @ 0x78572c | (global)
 * CALLEE: FUN_0078543d @ 0x78543d | (global)
 * CALLEE: FUN_00784bd1 @ 0x784bd1 | (global)
 * TYPE: bool | bool
 * TYPE: uint * | uint
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 * TYPE: undefined8 | undefined8
 * TYPE: void * | void
 * TYPE: int[4] | int[4
 * TYPE: undefined4[4] | undefined4[4
 * TYPE: int[20] | int[20
 */

int FUN_0079e025(void)

{
  undefined8 uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  uint *puVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  void *pvVar8;
  int in_ECX;
  uint *puVar9;
  undefined4 uVar10;
  uint *puVar11;
  int iVar12;
  bool bVar13;
  int aiStack_ec [20];
  uint auStack_9c [12];
  int aiStack_6c [4];
  undefined4 auStack_5c [4];
  int iStack_4c;
  uint uStack_3c;
  uint uStack_38;
  uint uStack_34;
  uint *puStack_30;
  uint uStack_2c;
  int iStack_28;
  int *piStack_24;
  uint uStack_20;
  uint *puStack_1c;
  int iStack_18;
  int iStack_14;
  uint uStack_10;
  int *piStack_c;
  int iStack_8;
  
  iStack_8 = 0;
  iStack_14 = 0;
  uStack_34 = *(uint *)(in_ECX + 0x88);
  uStack_38 = *(uint *)(in_ECX + 0x138);
  bVar13 = uStack_34 < *(uint *)(in_ECX + 0x138);
  do {
    iStack_14 = 0;
    if (!bVar13) {
      iVar12 = 0;
LAB_0079e391:
      if (iStack_8 != 0) {
        FUN_00784bd1();
      }
LAB_0079e39f:
      if (iStack_14 != 0) {
        FUN_00784bd1();
      }
      return iVar12;
    }
    puVar11 = *(uint **)(*(int *)(in_ECX + 0x144) + uStack_34 * 4);
    puStack_30 = puVar11;
    if ((puVar11 != (uint *)0x0) && (*puVar11 != 0)) {
      uStack_10 = *puVar11 & 0xffffff;
      uStack_3c = puVar11[1] / uStack_10;
      uStack_20 = 0;
      if (uStack_3c != 0) {
        iStack_18 = 0;
        puStack_1c = auStack_9c;
        do {
          puVar4 = puStack_1c;
          puVar9 = puStack_1c + 1;
          *puStack_1c = 0xffffffff;
          *puVar9 = 0xffffffff;
          puVar4[2] = 0xffffffff;
          puVar4[3] = 0xffffffff;
          aiStack_ec[0] = -1;
          aiStack_ec[1] = 0xffffffff;
          aiStack_ec[2] = 0xffffffff;
          aiStack_ec[3] = 0xffffffff;
          iStack_28 = 0;
          uStack_2c = 0;
          if (uStack_10 == 0) {
LAB_0079e185:
            iVar12 = FUN_0079df56(puStack_1c,aiStack_ec,2);
            if (iVar12 == 0) {
              iStack_4c = FUN_00784f26(*(undefined4 *)(in_ECX + 0x60),0,3,0);
              if (iStack_4c == -1) goto LAB_0079e3b7;
              *(undefined4 *)(*(int *)(*(int *)(in_ECX + 0x14) + iStack_4c * 4) + 0x20) = 0;
              pvVar8 = operator_new(0x38);
              if (pvVar8 == (void *)0x0) {
                iStack_8 = 0;
              }
              else {
                iStack_8 = FUN_007851ab();
              }
              if (iStack_8 == 0) goto LAB_0079e3b7;
              iVar12 = FUN_00785202(0x30000003,6,1,0);
              if ((iVar12 < 0) || (iVar12 = FUN_007854e4(), iVar12 < 0)) goto LAB_0079e391;
              puVar2 = *(undefined4 **)
                        (*(int *)(in_ECX + 0x14) + *(int *)(iStack_18 + puVar11[2]) * 4);
              piStack_24 = (int *)puVar2[3];
              piStack_c = (int *)0x0;
              do {
                if (piStack_c == piStack_24) {
                  uVar10 = *(undefined4 *)(in_ECX + 0x200);
                }
                else {
                  uVar10 = *(undefined4 *)(in_ECX + 0x1fc);
                }
                uVar1 = *(undefined8 *)(puVar2 + 4);
                uVar3 = *puVar2;
                auStack_5c[(int)piStack_c] = uVar10;
                iVar12 = FUN_00784f26(uVar3,0,piStack_c,uVar1);
                aiStack_6c[(int)piStack_c] = iVar12;
                if (iVar12 == -1) goto LAB_0079e3b7;
                iStack_28 = *(int *)(*(int *)(in_ECX + 0x14) + iVar12 * 4);
                FUN_0078572c();
                piStack_c = (int *)((int)piStack_c + 1);
                *(undefined4 *)(iStack_28 + 0x24) = *(undefined4 *)(iStack_18 + puVar11[2]);
              } while (piStack_c < (int *)0x3);
              puVar2 = *(undefined4 **)(iStack_8 + 8);
              *puVar2 = auStack_5c[0];
              puVar2[1] = auStack_5c[1];
              puVar2[2] = auStack_5c[2];
              iVar12 = *(int *)(iStack_8 + 8);
              *(int *)(iVar12 + 0xc) = aiStack_6c[0];
              *(int *)(iVar12 + 0x10) = aiStack_6c[1];
              *(int *)(iVar12 + 0x14) = aiStack_6c[2];
              **(int **)(iStack_8 + 0x10) = iStack_4c;
              iVar12 = iStack_18;
              for (uVar7 = uStack_10; uVar7 != 0; uVar7 = uVar7 - 1) {
                *(int *)(iVar12 + puStack_30[2]) = iStack_4c;
                iVar12 = iVar12 + 4;
              }
              if (0x1ff < *(uint *)(in_ECX + 0x138)) goto LAB_0079e3b7;
              *(int *)(*(int *)(in_ECX + 0x144) + *(uint *)(in_ECX + 0x138) * 4) = iStack_8;
              *(int *)(in_ECX + 0x138) = *(int *)(in_ECX + 0x138) + 1;
              iStack_8 = 0;
              puVar11 = puStack_30;
            }
          }
          else {
            piStack_24 = (int *)(*puVar11 & 0xff000000);
            piVar6 = (int *)(puVar11[2] + iStack_18);
            do {
              piStack_c = *(int **)(*(int *)(in_ECX + 0x14) + *piVar6 * 4);
              uVar7 = uStack_2c;
              if ((piStack_24 != (int *)0x30000000) && (uStack_10 == puVar11[3])) {
                uVar7 = *(uint *)(*(int *)(*(int *)(in_ECX + 0x14) +
                                          *(int *)(puVar11[4] + uStack_2c * 4) * 4) + 0xc);
              }
              iVar12 = uVar7 + uStack_20 * 4;
              if ((*(byte *)(*(int *)(*(int *)(in_ECX + 0x10) + *piStack_c * 4) + 4) & 0x80) == 0) {
                auStack_9c[iVar12] = piStack_c[3];
              }
              else {
                auStack_9c[iVar12] = uVar7;
              }
              if (uVar7 == 3) {
                iStack_28 = 1;
              }
              aiStack_ec[uVar7] = 0;
              uStack_2c = uStack_2c + 1;
              piVar6 = piVar6 + 1;
            } while (uStack_2c < uStack_10);
            if (((iStack_28 == 0) || (bVar13 = true, uStack_10 != 1)) ||
               ((piStack_24 == (int *)0x30000000 && (puVar11[3] == 1)))) goto LAB_0079e185;
            uVar7 = 0;
            puVar9 = puStack_1c;
            do {
              if ((*puVar9 != *(uint *)((int)&DAT_008dcfd0 + uVar7)) &&
                 (*(int *)((int)aiStack_ec + uVar7) != -1)) {
                bVar13 = false;
              }
              uVar7 = uVar7 + 4;
              puVar9 = puVar9 + 1;
            } while (uVar7 < 0x10);
            if (!bVar13) goto LAB_0079e185;
          }
          uStack_20 = uStack_20 + 1;
          puStack_1c = puStack_1c + 4;
          iStack_18 = iStack_18 + uStack_10 * 4;
        } while (uStack_20 < uStack_3c);
      }
      pvVar8 = operator_new(0x38);
      if (pvVar8 == (void *)0x0) {
        iStack_14 = 0;
      }
      else {
        iStack_14 = FUN_007851ab();
      }
      if (iStack_14 != 0) {
        iVar12 = FUN_0078543d();
        iVar5 = iStack_14;
        if (iVar12 < 0) goto LAB_0079e39f;
        if (*(uint *)(in_ECX + 0x138) < 0x200) {
          iStack_14 = 0;
          *(int *)(*(int *)(in_ECX + 0x144) + *(uint *)(in_ECX + 0x138) * 4) = iVar5;
          *(int *)(in_ECX + 0x138) = *(int *)(in_ECX + 0x138) + 1;
          *puVar11 = 0;
          goto LAB_0079e37f;
        }
      }
LAB_0079e3b7:
      iVar12 = -0x7ff8fff2;
      goto LAB_0079e391;
    }
LAB_0079e37f:
    uStack_34 = uStack_34 + 1;
    bVar13 = uStack_34 < uStack_38;
  } while( true );
}

