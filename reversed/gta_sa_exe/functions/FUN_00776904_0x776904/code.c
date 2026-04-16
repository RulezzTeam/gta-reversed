/*
 * Decompiled function
 * Entry address: 0x776904
 * Signature: undefined FUN_00776904(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: operator_new @ 0x82119a | (global)
 * CALLEE: FUN_0077c8d2 @ 0x77c8d2 | (global)
 * CALLEE: FUN_00773063 @ 0x773063 | (global)
 * CALLEE: FUN_00773e3b @ 0x773e3b | (global)
 * CALLEE: FUN_00774c33 @ 0x774c33 | (global)
 * CALLEE: FUN_0077514f @ 0x77514f | (global)
 * CALLEE: FUN_00784f26 @ 0x784f26 | (global)
 * CALLEE: FUN_00775982 @ 0x775982 | (global)
 * CALLEE: FUN_00776527 @ 0x776527 | (global)
 * CALLEE: FUN_0078283c @ 0x78283c | (global)
 * CALLEE: FUN_00782878 @ 0x782878 | (global)
 * CALLEE: FUN_00773877 @ 0x773877 | (global)
 * CALLEE: FUN_0077395f @ 0x77395f | (global)
 * CALLEE: FUN_00774678 @ 0x774678 | (global)
 * CALLEE: FUN_00773cf1 @ 0x773cf1 | (global)
 * CALLEE: FUN_00773c7b @ 0x773c7b | (global)
 * CALLEE: _free @ 0x8214bd | (global)
 * TYPE: int * * * * * * | int
 * TYPE: undefined4 | undefined4
 * TYPE: int * * * * * *[3] | int * * * * * *[3
 * TYPE: int[2] | int[2
 * TYPE: int[3] | int[3
 * TYPE: uint | uint
 * TYPE: int * * * * * *[9] | int * * * * * *[9
 * TYPE: int * * * * * * *[4] | int * * * * * * *[4
 * TYPE: int * * * * * *[2] | int * * * * * *[2
 * TYPE: undefined3 | undefined3
 * TYPE: void * | void
 * TYPE: undefined8 | undefined8
 * TYPE: longlong | longlong
 * TYPE: ulonglong | ulonglong
 */

/* WARNING: Type propagation algorithm not settling */

undefined4 FUN_00776904(int *******param_1,int *******param_2)

{
  int *****pppppiVar1;
  undefined3 uVar2;
  void *pvVar3;
  int iVar4;
  int *****pppppiVar5;
  undefined4 uVar6;
  int *******pppppppiVar7;
  undefined4 *puVar8;
  int ******ppppppiVar9;
  uint uVar10;
  int in_ECX;
  uint uVar11;
  int ******ppppppiVar12;
  int *******pppppppiVar13;
  int iVar14;
  int *piVar15;
  int *******pppppppiVar16;
  undefined8 uVar17;
  ulonglong uVar18;
  longlong lVar19;
  undefined4 auStack_1e8 [3];
  undefined1 auStack_1dc [12];
  undefined1 auStack_1d0 [12];
  undefined1 auStack_1c4 [12];
  undefined4 auStack_1b8 [3];
  undefined1 auStack_1ac [12];
  undefined1 auStack_1a0 [12];
  undefined1 auStack_194 [12];
  undefined4 auStack_188 [3];
  undefined1 auStack_17c [12];
  undefined1 auStack_170 [12];
  undefined1 auStack_164 [12];
  undefined4 uStack_158;
  int iStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  int ******ppppppiStack_144;
  int ******ppppppiStack_140;
  int ******ppppppiStack_13c;
  int ******ppppppiStack_138;
  int ******ppppppiStack_134;
  int ******ppppppiStack_130;
  int ******ppppppiStack_12c;
  int ******ppppppiStack_128;
  int ******ppppppiStack_124;
  int ******ppppppiStack_120;
  int ******ppppppiStack_11c;
  int ******ppppppiStack_118;
  int ******ppppppiStack_114;
  int ******ppppppiStack_110;
  int ******ppppppiStack_10c;
  undefined1 auStack_108 [4];
  undefined1 auStack_104 [4];
  int aiStack_100 [2];
  int ******appppppiStack_f8 [3];
  int aiStack_ec [3];
  int *******pppppppiStack_e0;
  uint uStack_dc;
  int iStack_d8;
  undefined4 *puStack_d4;
  int iStack_d0;
  int iStack_cc;
  int ******ppppppiStack_c8;
  int *******pppppppiStack_c4;
  int ******ppppppiStack_c0;
  int ******ppppppiStack_bc;
  int *piStack_b8;
  int ******ppppppiStack_b4;
  int ******ppppppiStack_b0;
  int ******ppppppiStack_ac;
  int ******ppppppiStack_a8;
  int ******appppppiStack_a4 [9];
  int *******pppppppiStack_80;
  int ******ppppppiStack_7c;
  int ******ppppppiStack_78;
  int ******ppppppiStack_74;
  int iStack_70;
  int *******pppppppiStack_6c;
  int *******pppppppiStack_68;
  int *******pppppppiStack_64;
  int *******pppppppiStack_60;
  int ******ppppppiStack_5c;
  int *******pppppppiStack_58;
  int *******apppppppiStack_54 [4];
  undefined3 uStack_44;
  undefined1 uStack_41;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  int *******pppppppiStack_38;
  int *piStack_34;
  int *******pppppppiStack_30;
  int ******appppppiStack_2c [2];
  int *******pppppppiStack_24;
  int ******ppppppiStack_20;
  int *******pppppppiStack_1c;
  int *******pppppppiStack_18;
  int **ppiStack_14;
  undefined4 uStack_10;
  int *******pppppppiStack_c;
  undefined4 uStack_8;
  
  if (param_1 == (int *******)0x0) {
    if (param_2 != (int *******)0x0) {
      return 0x80004005;
    }
    return 0;
  }
  if (*(int *)((int)param_1 + 4) != 0xc) {
    return 0x80004005;
  }
  uStack_8 = (int *******)(*(int *)((int)param_1 + 0x14) * *(int *)((int)param_1 + 0x18));
  iStack_154 = *(int *)((int)param_1 + 0x24);
  if (*(int *)((int)param_1 + 0x1c) != 0x1a) {
    return 0x80004005;
  }
  uStack_158 = *(undefined4 *)(in_ECX + 0x1c);
  ppppppiStack_20 = (int ******)0x0;
  pppppppiStack_1c = (int *******)0x0;
  pppppppiStack_18 = (int *******)0x0;
  ppiStack_14 = (int **)0x0;
  ppppppiStack_bc = (int ******)0x0;
  piStack_b8 = (int *)0x0;
  ppppppiStack_b4 = (int ******)0x0;
  ppppppiStack_b0 = (int ******)0x0;
  apppppppiStack_54[0] = (int *******)0x0;
  apppppppiStack_54[1] = (int *******)0x0;
  apppppppiStack_54[2] = (int *******)0x0;
  apppppppiStack_54[3] = (int *******)0x0;
  uStack_40 = *(int ********)(iStack_154 + 8);
  pppppppiStack_c = (int *******)0x0;
  if (uStack_40 != (int *******)0x0) {
    iVar14 = 0;
    do {
      ppppppiVar9 = uStack_40[2];
      if (ppppppiVar9 != (int ******)0x0) {
        pppppiVar5 = ppppppiVar9[6];
        pppppiVar1 = ppppppiVar9[5];
        *(int *)((int)&ppppppiStack_bc + iVar14) = (int)pppppiVar5 * (int)pppppiVar1;
        *(int *******)((int)&ppppppiStack_20 + iVar14) = ppppppiVar9;
        pvVar3 = operator_new((int)pppppiVar5 * (int)pppppiVar1 * 4);
        *(void **)((int)apppppppiStack_54 + iVar14) = pvVar3;
        if ((pvVar3 == (void *)0x0) || (iVar4 = FUN_0077c8d2(), iVar4 < 0)) goto LAB_0077bc80;
      }
      uStack_40 = (int *******)uStack_40[3];
      iVar14 = iVar14 + 4;
    } while (uStack_40 != (int *******)0x0);
  }
  pppppppiVar13 = uStack_8;
  ppppppiVar9 = ppppppiStack_bc;
  pppppppiVar7 = param_2;
  uVar2 = (undefined3)uStack_8;
  switch(*(undefined4 *)(*(int *)(*(int *)((int)param_1 + 0x20) + 8) + 0x18)) {
  case 0:
    if ((int *******)ppppppiStack_20 == (int *******)0x0) goto LAB_0077bc80;
    if (param_2 != (int *******)0x0) {
      pppppppiStack_c = operator_new((int)uStack_8 << 2);
      pppppppiVar7 = uStack_8;
      if (((pppppppiStack_c == (int *******)0x0) ||
          (iVar14 = FUN_00773063(pppppppiStack_c,uStack_8), iVar14 < 0)) ||
         (iVar14 = FUN_00773063(param_2,pppppppiVar7), iVar14 < 0)) goto LAB_0077bc80;
      uVar10 = (uint)pppppppiVar7 & 0xffffff;
      iVar14 = FUN_00773e3b(param_1,uVar10 | 0x11000000,pppppppiStack_c,apppppppiStack_54[0],0,0);
      if (iVar14 < 0) goto LAB_0077bc80;
      uVar18 = CONCAT44(4,pppppppiStack_c);
      pppppppiVar16 = (int *******)(uVar10 | 0x21000000);
      pppppppiVar7 = param_2;
      pppppppiVar13 = apppppppiStack_54[0];
      goto LAB_0077b3b5;
    }
    break;
  case 1:
    if ((int *******)ppppppiStack_20 == (int *******)0x0) goto LAB_0077bc80;
    if (param_2 != (int *******)0x0) {
      iVar14 = FUN_00773063(param_2,uStack_8);
      if (iVar14 < 0) goto LAB_0077bc80;
      lVar19 = CONCAT44(uStack_8,param_2);
      pppppppiVar7 = (int *******)0x0;
LAB_00776e6f:
      iVar14 = FUN_00774c33(param_1,apppppppiStack_54[0],pppppppiVar7,lVar19);
      goto LAB_0077b3bf;
    }
    break;
  case 2:
    if ((int *******)ppppppiStack_20 == (int *******)0x0) goto LAB_0077bc80;
    if (param_2 != (int *******)0x0) {
      if (ppppppiStack_bc == (int ******)0x1) {
        *param_2 = (int ******)0xffffffff;
        uStack_40 = (int *******)0xffffffff;
        pppppppiStack_38 = (int *******)0xffffffff;
        iVar14 = FUN_00773e3b(param_1,0x11000001,&uStack_40,apppppppiStack_54[0],0,0);
        if ((iVar14 < 0) ||
           (iVar14 = FUN_00773e3b(param_1,0x21000001,&pppppppiStack_38,apppppppiStack_54[0],
                                  &uStack_40,4), iVar14 < 0)) goto LAB_0077bc80;
        pppppppiVar16 = (int *******)&pppppppiStack_38;
        pppppppiVar13 = (int *******)&uStack_40;
        pppppppiVar7 = param_2;
      }
      else {
        if (ppppppiStack_bc != (int ******)0x2) {
          pppppppiStack_c = operator_new((int)ppppppiStack_bc << 4);
          if (pppppppiStack_c == (int *******)0x0) goto LAB_0077bc80;
          uVar10 = 0;
          pppppppiVar7 = pppppppiStack_c;
          do {
            (&ppppppiStack_20)[uVar10] = (int ******)pppppppiVar7;
            uVar10 = uVar10 + 1;
            pppppppiVar7 = pppppppiVar7 + (int)ppppppiVar9;
          } while (uVar10 < 4);
          iVar14 = FUN_00773063(ppppppiStack_20,ppppppiVar9);
          if ((((iVar14 < 0) || (iVar14 = FUN_00773063(pppppppiStack_1c,ppppppiVar9), iVar14 < 0))
              || (iVar14 = FUN_00773063(pppppppiStack_18,ppppppiVar9), iVar14 < 0)) ||
             (iVar14 = FUN_00773063(ppiStack_14,ppppppiVar9), iVar14 < 0)) goto LAB_0077bc80;
          uStack_40 = (int *******)CONCAT13(0x11,(int3)ppppppiVar9);
          uStack_3c = (int *******)0xffffffff;
          pppppppiStack_64 = (int *******)0xffffffff;
          *param_2 = (int ******)0xffffffff;
          pppppppiStack_38 = (int *******)((uint)ppppppiVar9 & 0xffffff);
          iVar14 = FUN_00773e3b(param_1,uStack_40,ppppppiStack_20,apppppppiStack_54[0],0,0);
          if ((((iVar14 < 0) ||
               (iVar14 = FUN_00773e3b(param_1,(uint)ppppppiVar9 & 0xffffff | 0x21000000,
                                      pppppppiStack_1c,apppppppiStack_54[0],ppppppiStack_20,4),
               iVar14 < 0)) ||
              ((iVar14 = FUN_00773e3b(param_1,uStack_40,pppppppiStack_18,pppppppiStack_1c,0,8),
               iVar14 < 0 ||
               ((iVar14 = FUN_00773e3b(param_1,(uint)pppppppiStack_38 | 0x23000000,ppiStack_14,
                                       pppppppiStack_18,pppppppiStack_1c,0x2000017), iVar14 < 0 ||
                (iVar14 = FUN_00773e3b(param_1,(uint)pppppppiStack_38 | 0x30000000,&uStack_3c,
                                       ppiStack_14,ppiStack_14,6), iVar14 < 0)))))) ||
             (iVar14 = FUN_00773e3b(param_1,0x11000001,&pppppppiStack_64,&uStack_3c,0,10),
             iVar14 < 0)) goto LAB_0077bc80;
          uVar18 = CONCAT44(0x2000017,&uStack_3c);
          pppppppiVar16 = (int *******)0x23000001;
          pppppppiVar7 = param_2;
          pppppppiVar13 = (int *******)&pppppppiStack_64;
          goto LAB_0077b3b5;
        }
        ppppppiStack_78 = (int ******)0xffffffff;
        ppppppiStack_74 = (int ******)0xffffffff;
        ppppppiStack_5c = (int ******)0xffffffff;
        pppppppiStack_58 = (int *******)0xffffffff;
        *param_2 = (int ******)0xffffffff;
        uStack_40 = (int *******)0xffffffff;
        pppppppiStack_38 = (int *******)0xffffffff;
        iVar14 = FUN_00773e3b(param_1,0x11000002,&ppppppiStack_78,apppppppiStack_54[0],0,0);
        if ((((iVar14 < 0) ||
             (iVar14 = FUN_00773e3b(param_1,0x21000002,&ppppppiStack_5c,apppppppiStack_54[0],
                                    &ppppppiStack_78,4), iVar14 < 0)) ||
            (iVar14 = FUN_00773e3b(param_1,0x25000001,&uStack_40,&ppppppiStack_5c,&pppppppiStack_58,
                                   4), iVar14 < 0)) ||
           (iVar14 = FUN_00773e3b(param_1,0x11000001,&pppppppiStack_38,&uStack_40,0,8), iVar14 < 0))
        goto LAB_0077bc80;
        pppppppiVar16 = (int *******)&uStack_40;
        pppppppiVar13 = (int *******)&pppppppiStack_38;
        pppppppiVar7 = param_2;
      }
LAB_00776e33:
      uVar18 = CONCAT44(0x2000017,pppppppiVar16);
      pppppppiVar16 = (int *******)0x22000001;
      goto LAB_0077b3b5;
    }
    break;
  case 3:
    if ((int *******)ppppppiStack_20 == (int *******)0x0) goto LAB_0077bc80;
    if (param_2 != (int *******)0x0) {
      param_2 = (int *******)0xffffffff;
      pppppppiStack_38 = (int *******)0xffffffff;
      *pppppppiVar7 = (int ******)0xffffffff;
      iVar14 = FUN_00773e3b(param_1,(uint)ppppppiStack_bc & 0xffffff | 0x30000000,&param_2,
                            apppppppiStack_54[0],apppppppiStack_54[0],4);
      if ((iVar14 < 0) ||
         (iVar14 = FUN_00773e3b(param_1,0x11000001,&pppppppiStack_38,&param_2,0,8), iVar14 < 0))
      goto LAB_0077bc80;
      pppppppiVar16 = (int *******)&param_2;
      pppppppiVar13 = (int *******)&pppppppiStack_38;
      goto LAB_00776e33;
    }
    break;
  case 4:
    if ((int *******)ppppppiStack_20 == (int *******)0x0) goto LAB_0077bc80;
    if (param_2 != (int *******)0x0) {
      iVar14 = FUN_00773063(param_2,uStack_8);
      if (iVar14 < 0) goto LAB_0077bc80;
      lVar19 = ZEXT48(uStack_8) << 0x20;
      pppppppiVar7 = param_2;
      goto LAB_00776e6f;
    }
    break;
  case 5:
    if ((int *******)ppppppiStack_20 == (int *******)0x0) goto LAB_0077bc80;
    if (param_2 != (int *******)0x0) {
      iVar14 = FUN_00773063(param_2,uStack_8);
      if (iVar14 < 0) goto LAB_0077bc80;
      uVar17 = CONCAT44(uStack_8,param_2);
      pppppppiVar7 = (int *******)0x0;
LAB_00776ef2:
      iVar14 = FUN_0077514f(param_1,apppppppiStack_54[0],pppppppiVar7,uVar17);
      goto LAB_0077b3bf;
    }
    break;
  case 6:
    if (((int *******)ppppppiStack_20 == (int *******)0x0) || (pppppppiStack_1c == (int *******)0x0)
       ) goto LAB_0077bc80;
    if (param_2 != (int *******)0x0) {
      iVar14 = FUN_00773063(param_2,uStack_8);
      if (iVar14 < 0) goto LAB_0077bc80;
      uVar17 = CONCAT44(uStack_8,param_2);
      pppppppiVar7 = apppppppiStack_54[1];
      goto LAB_00776ef2;
    }
    break;
  case 7:
    if ((int *******)ppppppiStack_20 == (int *******)0x0) goto LAB_0077bc80;
    if (param_2 != (int *******)0x0) {
      pppppppiStack_c = operator_new((int)uStack_8 << 3);
      if (pppppppiStack_c == (int *******)0x0) goto LAB_0077bc80;
      pppppppiStack_38 = pppppppiStack_c + (int)uStack_8;
      uVar17 = FUN_00773063(pppppppiStack_c,uStack_8);
      if ((((int)uVar17 < 0) ||
          (iVar14 = FUN_00773063((int)((ulonglong)uVar17 >> 0x20),uStack_8), iVar14 < 0)) ||
         (iVar14 = FUN_00773063(param_2,uStack_8), iVar14 < 0)) goto LAB_0077bc80;
      pppppppiVar16 = (int *******)((uint)uStack_8 & 0xffffff);
      iVar14 = FUN_00773e3b(param_1,(uint)pppppppiVar16 | 0x11000000,pppppppiStack_c,
                            apppppppiStack_54[0],0,0);
      if (iVar14 < 0) goto LAB_0077bc80;
      uVar6 = 0x14;
      uVar10 = (uint)pppppppiVar16 | 0x13000000;
LAB_00776faf:
      iVar14 = FUN_00773e3b(param_1,uVar10,pppppppiStack_38,pppppppiStack_c,0,uVar6);
      if (iVar14 < 0) goto LAB_0077bc80;
      uVar18 = CONCAT44(2,pppppppiStack_38);
      pppppppiVar13 = apppppppiStack_54[0];
LAB_0077a5d2:
      pppppppiVar16 = (int *******)((uint)pppppppiVar16 | 0x24000000);
      pppppppiVar7 = param_2;
      goto LAB_0077b3b5;
    }
    break;
  case 8:
    if ((((int *******)ppppppiStack_20 == (int *******)0x0) ||
        (pppppppiStack_1c == (int *******)0x0)) || (pppppppiStack_18 == (int *******)0x0))
    goto LAB_0077bc80;
    if (param_2 != (int *******)0x0) {
      pppppppiStack_c = operator_new((int)uStack_8 << 2);
      if (((pppppppiStack_c == (int *******)0x0) ||
          (iVar14 = FUN_00773063(pppppppiStack_c,uStack_8), iVar14 < 0)) ||
         (iVar14 = FUN_00773063(param_2,uStack_8), iVar14 < 0)) goto LAB_0077bc80;
      uVar10 = (uint)uStack_8 & 0xffffff;
      iVar14 = FUN_00773e3b(param_1,uVar10 | 0x21000000,pppppppiStack_c,apppppppiStack_54[0],
                            apppppppiStack_54[1],0);
      if (iVar14 < 0) goto LAB_0077bc80;
      uVar18 = ZEXT48(apppppppiStack_54[2]);
      pppppppiVar13 = pppppppiStack_c;
LAB_0077a895:
      pppppppiVar16 = (int *******)(uVar10 | 0x20000000);
      pppppppiVar7 = param_2;
      goto LAB_0077b3b5;
    }
    break;
  case 9:
    if (((int *******)ppppppiStack_20 == (int *******)0x0) ||
       (pppppppiStack_c = operator_new((int)ppppppiStack_bc << 3),
       pppppppiStack_c == (int *******)0x0)) goto LAB_0077bc80;
    uVar10 = 0;
    pppppppiVar7 = pppppppiStack_c;
    do {
      (&ppppppiStack_5c)[uVar10] = (int ******)pppppppiVar7;
      uVar10 = uVar10 + 1;
      pppppppiVar7 = pppppppiVar7 + (int)ppppppiVar9;
    } while (uVar10 < 2);
    ppppppiVar12 = (int ******)0x0;
    if (ppppppiVar9 != (int ******)0x0) {
      do {
        pppppppiStack_58[(int)ppppppiVar12] = *(int *******)(in_ECX + 0x2c);
        ppppppiVar12 = (int ******)((int)ppppppiVar12 + 1);
      } while (ppppppiVar12 < ppppppiVar9);
    }
    uVar17 = FUN_00773063(ppppppiStack_5c,ppppppiVar9);
    if ((int)uVar17 < 0) goto LAB_0077bc80;
    iVar14 = FUN_00773e3b(param_1,(uint)ppppppiVar9 & 0xffffff | 0x25000000,ppppppiStack_5c,
                          apppppppiStack_54[0],(int)((ulonglong)uVar17 >> 0x20),0);
    if (iVar14 < 0) goto LAB_0077bc80;
    uVar18 = 0;
    pppppppiVar16 = (int *******)((uint)ppppppiVar9 & 0xffffff | 0x34000000);
    pppppppiVar7 = (int *******)0x0;
    pppppppiVar13 = (int *******)ppppppiStack_5c;
    goto LAB_0077b3b5;
  case 10:
    if ((int *******)ppppppiStack_20 == (int *******)0x0) goto LAB_0077bc80;
    if (param_2 != (int *******)0x0) {
      iVar14 = FUN_00773063(param_2,uStack_8);
      if (iVar14 < 0) goto LAB_0077bc80;
      lVar19 = CONCAT44(uStack_8,param_2);
      pppppppiVar7 = (int *******)0x0;
      goto LAB_0077aaa9;
    }
    break;
  case 0xb:
    if ((int *******)ppppppiStack_20 == (int *******)0x0) goto LAB_0077bc80;
    if (param_2 != (int *******)0x0) {
      uVar6 = FUN_00784f26(*(undefined4 *)(*(int *)(in_ECX + 8) + 0x50),0,0,0x3fe71547652b82fe);
      pppppppiStack_58 =
           (int *******)
           FUN_00784f26(*(undefined4 *)(*(int *)(in_ECX + 8) + 0x50),0,0,0x3fe0000000000000);
      pppppppiStack_c = operator_new((int)uStack_8 * 0x1c);
      if (pppppppiStack_c == (int *******)0x0) goto LAB_0077bc80;
      uVar10 = 0;
      pppppppiVar7 = pppppppiStack_c;
      do {
        appppppiStack_2c[uVar10] = (int ******)pppppppiVar7;
        uVar10 = uVar10 + 1;
        pppppppiVar7 = pppppppiVar7 + (int)uStack_8;
      } while (uVar10 < 7);
      if (uStack_8 != (int *******)0x0) {
        pppppppiVar7 = (int *******)ppiStack_14;
        pppppppiVar13 = uStack_8;
        do {
          *(undefined4 *)(((int)pppppppiStack_18 - (int)ppiStack_14) + (int)pppppppiVar7) = uVar6;
          *pppppppiVar7 = (int ******)pppppppiStack_58;
          pppppppiVar7 = pppppppiVar7 + 1;
          pppppppiVar13 = (int *******)((int)pppppppiVar13 + -1);
        } while (pppppppiVar13 != (int *******)0x0);
      }
      iVar14 = FUN_00773063(appppppiStack_2c[0],uStack_8);
      if (((((iVar14 < 0) || (iVar14 = FUN_00773063(appppppiStack_2c[1],uStack_8), iVar14 < 0)) ||
           (iVar14 = FUN_00773063(pppppppiStack_24,uStack_8), iVar14 < 0)) ||
          ((iVar14 = FUN_00773063(ppppppiStack_20,uStack_8), iVar14 < 0 ||
           (iVar14 = FUN_00773063(pppppppiStack_1c,uStack_8), iVar14 < 0)))) ||
         (iVar14 = FUN_00773063(param_2,uStack_8), iVar14 < 0)) goto LAB_0077bc80;
      uVar10 = (uint)uStack_8 & 0xffffff;
      uVar2 = (undefined3)uStack_8;
      uStack_8 = (int *******)CONCAT13(0x25,(undefined3)uStack_8);
      iVar14 = FUN_00773e3b(param_1,uStack_8,appppppiStack_2c[0],apppppppiStack_54[0],
                            pppppppiStack_18,0);
      if (iVar14 < 0) goto LAB_0077bc80;
      uStack_3c = (int *******)CONCAT13(0x14,uVar2);
      iVar14 = FUN_00773e3b(param_1,uStack_3c,appppppiStack_2c[1],appppppiStack_2c[0],0,4);
      if (((iVar14 < 0) ||
          (iVar14 = FUN_00773e3b(param_1,uVar10 | 0x11000000,pppppppiStack_24,appppppiStack_2c[0],0,
                                 0), iVar14 < 0)) ||
         ((iVar14 = FUN_00773e3b(param_1,uStack_3c,ppppppiStack_20,pppppppiStack_24,0,4), iVar14 < 0
          || (iVar14 = FUN_00773e3b(param_1,uVar10 | 0x24000000,pppppppiStack_1c,appppppiStack_2c[1]
                                    ,ppppppiStack_20,4), iVar14 < 0)))) goto LAB_0077bc80;
      uVar6 = 4;
LAB_0077ace6:
      uVar18 = CONCAT44(uVar6,ppiStack_14);
      pppppppiVar16 = uStack_8;
      pppppppiVar7 = param_2;
      pppppppiVar13 = pppppppiStack_1c;
      goto LAB_0077b3b5;
    }
    break;
  case 0xc:
    if (((int *******)ppppppiStack_20 == (int *******)0x0) || (pppppppiStack_1c == (int *******)0x0)
       ) goto LAB_0077bc80;
    if (param_2 != (int *******)0x0) {
      pppppppiStack_60 = (int *******)apppppppiStack_54[0][1];
      ppppppiStack_5c = apppppppiStack_54[0][2];
      pppppppiStack_58 = (int *******)*apppppppiStack_54[0];
      ppppppiStack_c8 = apppppppiStack_54[1][2];
      pppppppiStack_c4 = (int *******)*apppppppiStack_54[1];
      ppppppiStack_c0 = apppppppiStack_54[1][1];
      ppppppiStack_144 = apppppppiStack_54[0][2];
      ppppppiStack_140 = *apppppppiStack_54[0];
      ppppppiStack_13c = apppppppiStack_54[0][1];
      ppppppiStack_7c = apppppppiStack_54[1][1];
      ppppppiStack_78 = apppppppiStack_54[1][2];
      ppppppiStack_74 = *apppppppiStack_54[1];
      pppppppiStack_1c = (int *******)0xffffffff;
      pppppppiStack_18 = (int *******)0xffffffff;
      ppiStack_14 = (int **)0xffffffff;
      uStack_150 = 0xffffffff;
      uStack_14c = 0xffffffff;
      uStack_148 = 0xffffffff;
      piStack_b8 = (int *)0xffffffff;
      ppppppiStack_b4 = (int ******)0xffffffff;
      ppppppiStack_b0 = (int ******)0xffffffff;
      *param_2 = (int ******)0xffffffff;
      param_2[1] = (int ******)0xffffffff;
      param_2[2] = (int ******)0xffffffff;
      pppppppiVar16 = (int *******)((uint)uStack_8 & 0xffffff);
      uStack_8 = (int *******)CONCAT13(0x25,(undefined3)uStack_8);
      iVar14 = FUN_00773e3b(param_1,uStack_8,&pppppppiStack_1c,&pppppppiStack_60,&ppppppiStack_c8,0)
      ;
      if (((iVar14 < 0) ||
          (iVar14 = FUN_00773e3b(param_1,uStack_8,&uStack_150,&ppppppiStack_144,&ppppppiStack_7c,0),
          iVar14 < 0)) ||
         (iVar14 = FUN_00773e3b(param_1,(uint)pppppppiVar16 | 0x11000000,&piStack_b8,&uStack_150,0,0
                               ), iVar14 < 0)) goto LAB_0077bc80;
      uVar18 = ZEXT48(&piStack_b8);
      pppppppiVar13 = (int *******)&pppppppiStack_1c;
      goto LAB_0077a5d2;
    }
    break;
  case 0xd:
    if ((int *******)ppppppiStack_20 == (int *******)0x0) goto LAB_0077bc80;
    if (param_2 != (int *******)0x0) {
      iVar14 = FUN_00773063(param_2,uStack_8);
      if (iVar14 < 0) goto LAB_0077bc80;
      uVar18 = 0;
      pppppppiVar16 = (int *******)((uint)uStack_8 & 0xffffff | 0x1c000000);
      pppppppiVar7 = param_2;
      pppppppiVar13 = apppppppiStack_54[0];
      goto LAB_0077b3b5;
    }
    break;
  case 0xe:
    if ((int *******)ppppppiStack_20 == (int *******)0x0) goto LAB_0077bc80;
    if (param_2 != (int *******)0x0) {
      iVar14 = FUN_00773063(param_2,uStack_8);
      if (iVar14 < 0) goto LAB_0077bc80;
      uVar18 = 0;
      pppppppiVar16 = (int *******)((uint)uStack_8 & 0xffffff | 0x1d000000);
      pppppppiVar7 = param_2;
      pppppppiVar13 = apppppppiStack_54[0];
      goto LAB_0077b3b5;
    }
    break;
  case 0xf:
    if ((int *******)ppppppiStack_20 == (int *******)0x0) goto LAB_0077bc80;
    if (param_2 != (int *******)0x0) {
      uVar17 = 0x404ca5dc0d03cf26;
LAB_00779ffc:
      ppppppiVar9 = (int ******)
                    FUN_00784f26(*(undefined4 *)(*(int *)(in_ECX + 8) + 0x50),0,0,uVar17);
      pppppppiStack_c = operator_new((int)uStack_8 << 2);
      if (pppppppiStack_c == (int *******)0x0) goto LAB_0077bc80;
      pppppppiVar7 = uStack_8;
      pppppppiVar13 = pppppppiStack_c;
      if (uStack_8 != (int *******)0x0) {
        for (; pppppppiVar7 != (int *******)0x0;
            pppppppiVar7 = (int *******)((int)pppppppiVar7 + -1)) {
          *pppppppiVar13 = ppppppiVar9;
          pppppppiVar13 = pppppppiVar13 + 1;
        }
      }
LAB_0077a036:
      iVar14 = FUN_00773063(param_2,uStack_8);
      if (iVar14 < 0) goto LAB_0077bc80;
      uVar18 = ZEXT48(pppppppiStack_c);
      pppppppiVar13 = apppppppiStack_54[0];
LAB_0077a055:
      pppppppiVar16 = (int *******)((uint)uStack_8 & 0xffffff | 0x25000000);
      pppppppiVar7 = param_2;
      goto LAB_0077b3b5;
    }
    break;
  case 0x10:
    if ((int *******)ppppppiStack_20 == (int *******)0x0) goto LAB_0077bc80;
    if (param_2 != (int *******)0x0) {
      if (ppppppiStack_bc != (int ******)0x1) {
        ppppppiVar9 = (int ******)ppppppiStack_20[5];
        if (ppppppiVar9 == (int ******)0x2) {
          ppppppiStack_c8 = (int ******)0xffffffff;
          pppppppiStack_c4 = (int *******)0xffffffff;
          ppppppiStack_c0 = (int ******)0xffffffff;
          iVar14 = FUN_00773063(param_2,uStack_8);
          if (iVar14 < 0) goto LAB_0077bc80;
          ppppppiStack_78 = *apppppppiStack_54[0];
          ppppppiStack_5c = apppppppiStack_54[0][3];
          ppppppiStack_74 = apppppppiStack_54[0][1];
          pppppppiStack_58 = (int *******)apppppppiStack_54[0][2];
          iVar14 = FUN_00773e3b(param_1,0x25000002,&ppppppiStack_c8,&ppppppiStack_78,
                                &ppppppiStack_5c,0);
          if ((iVar14 < 0) ||
             (iVar14 = FUN_00773e3b(param_1,0x11000001,&ppppppiStack_c0,&pppppppiStack_c4,0,0),
             iVar14 < 0)) goto LAB_0077bc80;
          uVar18 = ZEXT48(&ppppppiStack_c0);
          pppppppiVar13 = &ppppppiStack_c8;
          goto LAB_00779e06;
        }
        if (ppppppiVar9 == (int ******)0x3) {
          uStack_150 = 0xffffffff;
          uStack_14c = 0xffffffff;
          uStack_148 = 0xffffffff;
          pppppppiStack_1c = (int *******)0xffffffff;
          pppppppiStack_18 = (int *******)0xffffffff;
          ppiStack_14 = (int **)0xffffffff;
          piStack_b8 = (int *)0xffffffff;
          ppppppiStack_b4 = (int ******)0xffffffff;
          ppppppiStack_b0 = (int ******)0xffffffff;
          ppppppiStack_144 = (int ******)0xffffffff;
          ppppppiStack_140 = (int ******)0xffffffff;
          ppppppiStack_13c = (int ******)0xffffffff;
          iVar14 = FUN_00773063(param_2,uStack_8);
          pppppppiVar7 = apppppppiStack_54[0];
          if (iVar14 < 0) goto LAB_0077bc80;
          pppppppiStack_60 = (int *******)apppppppiStack_54[0][4];
          ppppppiStack_5c = apppppppiStack_54[0][7];
          pppppppiStack_58 = (int *******)apppppppiStack_54[0][1];
          ppppppiStack_7c = apppppppiStack_54[0][8];
          ppppppiStack_78 = apppppppiStack_54[0][2];
          ppppppiStack_74 = apppppppiStack_54[0][5];
          iVar14 = FUN_00773e3b(param_1,0x25000003,&uStack_150,&pppppppiStack_60,&ppppppiStack_7c,0)
          ;
          if (iVar14 < 0) goto LAB_0077bc80;
          pppppppiStack_60 = (int *******)pppppppiVar7[7];
          ppppppiStack_5c = pppppppiVar7[1];
          pppppppiStack_58 = (int *******)pppppppiVar7[4];
          ppppppiStack_7c = pppppppiVar7[5];
          ppppppiStack_78 = pppppppiVar7[8];
          ppppppiStack_74 = pppppppiVar7[2];
          iVar14 = FUN_00773e3b(param_1,0x25000003,&pppppppiStack_1c,&pppppppiStack_60,
                                &ppppppiStack_7c,0);
          if (((iVar14 < 0) ||
              (iVar14 = FUN_00773e3b(param_1,0x11000003,&piStack_b8,&pppppppiStack_1c,0,0),
              iVar14 < 0)) ||
             (iVar14 = FUN_00773e3b(param_1,0x24000003,&ppppppiStack_144,&uStack_150,&piStack_b8,0),
             iVar14 < 0)) goto LAB_0077bc80;
          pppppppiStack_60 = (int *******)*pppppppiVar7;
          ppppppiStack_5c = pppppppiVar7[3];
          pppppppiStack_58 = (int *******)pppppppiVar7[6];
          uVar18 = ZEXT48(&pppppppiStack_60);
          pppppppiVar16 = (int *******)0x30000003;
          pppppppiVar7 = param_2;
          pppppppiVar13 = &ppppppiStack_144;
        }
        else {
          if (ppppppiVar9 != (int ******)0x4) break;
          uVar17 = CONCAT44(uStack_8,param_2);
          iVar4 = 0xc;
          puVar8 = auStack_1b8;
          for (iVar14 = iVar4; iVar14 != 0; iVar14 = iVar14 + -1) {
            *puVar8 = 0xffffffff;
            puVar8 = puVar8 + 1;
          }
          puVar8 = auStack_1e8;
          for (iVar14 = iVar4; iVar14 != 0; iVar14 = iVar14 + -1) {
            *puVar8 = 0xffffffff;
            puVar8 = puVar8 + 1;
          }
          puVar8 = auStack_188;
          for (iVar14 = iVar4; iVar14 != 0; iVar14 = iVar14 + -1) {
            *puVar8 = 0xffffffff;
            puVar8 = puVar8 + 1;
          }
          piVar15 = aiStack_100 + 2;
          for (; iVar4 != 0; iVar4 = iVar4 + -1) {
            *piVar15 = -1;
            piVar15 = piVar15 + 1;
          }
          ppppppiStack_20 = (int ******)0xffffffff;
          pppppppiStack_1c = (int *******)0xffffffff;
          pppppppiStack_18 = (int *******)0xffffffff;
          ppiStack_14 = (int **)0xffffffff;
          iVar14 = FUN_00773063(uVar17);
          pppppppiVar7 = apppppppiStack_54[0];
          if (iVar14 < 0) goto LAB_0077bc80;
          ppppppiStack_ac = apppppppiStack_54[0][10];
          ppppppiStack_a8 = apppppppiStack_54[0][0xe];
          appppppiStack_a4[0] = apppppppiStack_54[0][6];
          appppppiStack_a4[1] = apppppppiStack_54[0][0xe];
          appppppiStack_a4[2] = apppppppiStack_54[0][2];
          appppppiStack_a4[3] = apppppppiStack_54[0][10];
          appppppiStack_a4[4] = apppppppiStack_54[0][6];
          appppppiStack_a4[5] = apppppppiStack_54[0][0xe];
          appppppiStack_a4[6] = apppppppiStack_54[0][2];
          appppppiStack_a4[7] = apppppppiStack_54[0][10];
          appppppiStack_a4[8] = apppppppiStack_54[0][2];
          pppppppiStack_80 = (int *******)apppppppiStack_54[0][6];
          ppppppiStack_138 = apppppppiStack_54[0][0xf];
          ppppppiStack_134 = apppppppiStack_54[0][7];
          ppppppiStack_130 = apppppppiStack_54[0][0xb];
          ppppppiStack_12c = apppppppiStack_54[0][0xb];
          ppppppiStack_128 = apppppppiStack_54[0][0xf];
          ppppppiStack_124 = apppppppiStack_54[0][3];
          ppppppiStack_120 = apppppppiStack_54[0][0xf];
          ppppppiStack_11c = apppppppiStack_54[0][3];
          ppppppiStack_118 = apppppppiStack_54[0][7];
          ppppppiStack_114 = apppppppiStack_54[0][7];
          ppppppiStack_110 = apppppppiStack_54[0][0xb];
          ppppppiStack_10c = apppppppiStack_54[0][3];
          iVar14 = FUN_00773e3b(param_1,0x25000003,auStack_1b8,&ppppppiStack_ac,&ppppppiStack_138,0)
          ;
          if ((((iVar14 < 0) ||
               (iVar14 = FUN_00773e3b(param_1,0x25000003,auStack_1ac,appppppiStack_a4 + 1,
                                      &ppppppiStack_12c,0), iVar14 < 0)) ||
              (iVar14 = FUN_00773e3b(param_1,0x25000003,auStack_1a0,appppppiStack_a4 + 4,
                                     &ppppppiStack_120,0), iVar14 < 0)) ||
             (iVar14 = FUN_00773e3b(param_1,0x25000003,auStack_194,appppppiStack_a4 + 7,
                                    &ppppppiStack_114,0), iVar14 < 0)) goto LAB_0077bc80;
          ppppppiStack_ac = pppppppiVar7[0xe];
          ppppppiStack_a8 = pppppppiVar7[6];
          appppppiStack_a4[0] = pppppppiVar7[10];
          appppppiStack_a4[1] = pppppppiVar7[10];
          appppppiStack_a4[2] = pppppppiVar7[0xe];
          appppppiStack_a4[3] = pppppppiVar7[2];
          appppppiStack_a4[4] = pppppppiVar7[0xe];
          appppppiStack_a4[5] = pppppppiVar7[2];
          appppppiStack_a4[6] = pppppppiVar7[6];
          appppppiStack_a4[7] = pppppppiVar7[6];
          appppppiStack_a4[8] = pppppppiVar7[10];
          pppppppiStack_80 = (int *******)pppppppiVar7[2];
          ppppppiStack_138 = pppppppiVar7[0xb];
          ppppppiStack_134 = pppppppiVar7[0xf];
          ppppppiStack_130 = pppppppiVar7[7];
          ppppppiStack_12c = pppppppiVar7[0xf];
          ppppppiStack_128 = pppppppiVar7[3];
          ppppppiStack_124 = pppppppiVar7[0xb];
          ppppppiStack_120 = pppppppiVar7[7];
          ppppppiStack_11c = pppppppiVar7[0xf];
          ppppppiStack_118 = pppppppiVar7[3];
          ppppppiStack_114 = pppppppiVar7[0xb];
          ppppppiStack_110 = pppppppiVar7[3];
          ppppppiStack_10c = pppppppiVar7[7];
          iVar14 = FUN_00773e3b(param_1,0x25000003,auStack_1e8,&ppppppiStack_ac,&ppppppiStack_138,0)
          ;
          if (((((iVar14 < 0) ||
                (iVar14 = FUN_00773e3b(param_1,0x25000003,auStack_1dc,appppppiStack_a4 + 1,
                                       &ppppppiStack_12c,0), iVar14 < 0)) ||
               ((iVar14 = FUN_00773e3b(param_1,0x25000003,auStack_1d0,appppppiStack_a4 + 4,
                                       &ppppppiStack_120,0), iVar14 < 0 ||
                ((iVar14 = FUN_00773e3b(param_1,0x25000003,auStack_1c4,appppppiStack_a4 + 7,
                                        &ppppppiStack_114,0), iVar14 < 0 ||
                 (iVar14 = FUN_00773e3b(param_1,0x11000003,auStack_188,auStack_1e8,0,0), iVar14 < 0)
                 ))))) ||
              (iVar14 = FUN_00773e3b(param_1,0x11000003,auStack_17c,auStack_1dc,0,0), iVar14 < 0))
             || ((((iVar14 = FUN_00773e3b(param_1,0x11000003,auStack_170,auStack_1d0,0,0),
                   iVar14 < 0 ||
                   (iVar14 = FUN_00773e3b(param_1,0x11000003,auStack_164,auStack_1c4,0,0),
                   iVar14 < 0)) ||
                  (iVar14 = FUN_00773e3b(param_1,0x24000003,aiStack_100 + 2,auStack_1b8,auStack_188,
                                         0), iVar14 < 0)) ||
                 (((iVar14 = FUN_00773e3b(param_1,0x24000003,aiStack_100 + 5,auStack_1ac,auStack_17c
                                          ,0), iVar14 < 0 ||
                   (iVar14 = FUN_00773e3b(param_1,0x24000003,&pppppppiStack_e0,auStack_1a0,
                                          auStack_170,0), iVar14 < 0)) ||
                  (iVar14 = FUN_00773e3b(param_1,0x24000003,&puStack_d4,auStack_194,auStack_164,0),
                  iVar14 < 0)))))) goto LAB_0077bc80;
          ppppppiStack_ac = pppppppiVar7[5];
          ppppppiStack_a8 = pppppppiVar7[9];
          appppppiStack_a4[0] = pppppppiVar7[0xd];
          appppppiStack_a4[1] = pppppppiVar7[1];
          appppppiStack_a4[2] = pppppppiVar7[9];
          appppppiStack_a4[3] = pppppppiVar7[0xd];
          appppppiStack_a4[4] = pppppppiVar7[1];
          appppppiStack_a4[5] = pppppppiVar7[5];
          appppppiStack_a4[6] = pppppppiVar7[0xd];
          appppppiStack_a4[7] = pppppppiVar7[1];
          appppppiStack_a4[8] = pppppppiVar7[5];
          pppppppiStack_80 = (int *******)pppppppiVar7[9];
          iVar14 = FUN_00773e3b(param_1,0x30000003,&ppppppiStack_20,aiStack_100 + 2,&ppppppiStack_ac
                                ,0);
          if (((iVar14 < 0) ||
              (iVar14 = FUN_00773e3b(param_1,0x30000003,&pppppppiStack_1c,aiStack_100 + 5,
                                     appppppiStack_a4 + 1,0), iVar14 < 0)) ||
             ((iVar14 = FUN_00773e3b(param_1,0x30000003,&pppppppiStack_18,&pppppppiStack_e0,
                                     appppppiStack_a4 + 4,0), iVar14 < 0 ||
              (iVar14 = FUN_00773e3b(param_1,0x30000003,&ppiStack_14,&puStack_d4,
                                     appppppiStack_a4 + 7,0), iVar14 < 0)))) goto LAB_0077bc80;
          ppppppiStack_ac = *pppppppiVar7;
          ppppppiStack_a8 = pppppppiVar7[4];
          appppppiStack_a4[0] = pppppppiVar7[8];
          appppppiStack_a4[1] = pppppppiVar7[0xc];
          uVar18 = ZEXT48(&ppppppiStack_ac);
          pppppppiVar16 = (int *******)0x30000004;
          pppppppiVar7 = param_2;
          pppppppiVar13 = &ppppppiStack_20;
        }
        goto LAB_0077b3b5;
      }
      *param_2 = *apppppppiStack_54[0];
    }
    break;
  case 0x11:
    if (((int *******)ppppppiStack_20 == (int *******)0x0) || (pppppppiStack_1c == (int *******)0x0)
       ) goto LAB_0077bc80;
    if (param_2 != (int *******)0x0) {
      pppppppiStack_c = operator_new((int)ppppppiStack_bc * 8 + 4);
      if (pppppppiStack_c == (int *******)0x0) goto LAB_0077bc80;
      uVar10 = 0;
      pppppppiVar7 = pppppppiStack_c;
      do {
        (&pppppppiStack_60)[uVar10] = pppppppiVar7;
        uVar10 = uVar10 + 1;
        pppppppiVar7 = pppppppiVar7 + (int)ppppppiVar9;
      } while (uVar10 < 3);
      iVar14 = FUN_00773063(pppppppiStack_60,ppppppiVar9);
      if ((iVar14 < 0) || (iVar14 = FUN_00773063(ppppppiStack_5c,ppppppiVar9), iVar14 < 0))
      goto LAB_0077bc80;
      *pppppppiStack_58 = (int ******)0xffffffff;
      *param_2 = (int ******)0xffffffff;
      uVar10 = (uint)ppppppiVar9 & 0xffffff;
      iVar14 = FUN_00773e3b(param_1,uVar10 | 0x11000000,pppppppiStack_60,apppppppiStack_54[1],0,0);
      if ((iVar14 < 0) ||
         (iVar14 = FUN_00773e3b(param_1,uVar10 | 0x24000000,ppppppiStack_5c,apppppppiStack_54[0],
                                pppppppiStack_60,0), iVar14 < 0)) goto LAB_0077bc80;
      iVar14 = FUN_00773e3b(param_1,uVar10 | 0x30000000,pppppppiStack_58,ppppppiStack_5c,
                            ppppppiStack_5c,4);
      pppppppiVar13 = pppppppiStack_58;
joined_r0x0077afba:
      if (iVar14 < 0) goto LAB_0077bc80;
      uVar18 = 0x400000000;
      pppppppiVar16 = (int *******)((uint)uStack_8 & 0xffffff | 0x16000000);
      pppppppiVar7 = param_2;
      goto LAB_0077b3b5;
    }
    break;
  case 0x12:
    if (((int *******)ppppppiStack_20 == (int *******)0x0) || (pppppppiStack_1c == (int *******)0x0)
       ) goto LAB_0077bc80;
    if (param_2 != (int *******)0x0) {
      iVar14 = FUN_00773063(param_2,uStack_8);
      if (iVar14 < 0) goto LAB_0077bc80;
      uVar18 = ZEXT48(apppppppiStack_54[1]);
      pppppppiVar16 = (int *******)((uint)ppppppiStack_bc & 0xffffff | 0x30000000);
      pppppppiVar7 = param_2;
      pppppppiVar13 = apppppppiStack_54[0];
      goto LAB_0077b3b5;
    }
    break;
  case 0x13:
    if (((int *******)ppppppiStack_20 == (int *******)0x0) || (pppppppiStack_1c == (int *******)0x0)
       ) goto LAB_0077bc80;
    if (param_2 != (int *******)0x0) {
      pppppppiStack_30 = *(int ********)(in_ECX + 0x20);
      appppppiStack_2c[0] = apppppppiStack_54[0][1];
      appppppiStack_2c[1] = apppppppiStack_54[0][2];
      pppppppiStack_1c = (int *******)apppppppiStack_54[1][1];
      ppiStack_14 = (int **)apppppppiStack_54[1][3];
      pppppppiStack_24 = pppppppiStack_30;
      ppppppiStack_20 = (int ******)pppppppiStack_30;
      pppppppiStack_18 = pppppppiStack_30;
      iVar14 = FUN_00773063(param_2,uStack_8);
      if (iVar14 < 0) goto LAB_0077bc80;
      uVar18 = ZEXT48(&ppppppiStack_20);
      pppppppiVar13 = (int *******)&pppppppiStack_30;
      goto LAB_0077a055;
    }
    break;
  case 0x14:
    if ((int *******)ppppppiStack_20 == (int *******)0x0) goto LAB_0077bc80;
    if (param_2 != (int *******)0x0) {
      pppppiVar5 = (int *****)
                   FUN_00784f26(*(undefined4 *)(*(int *)(in_ECX + 8) + 0x50),0,0,0x3fe71547652b82fe)
      ;
      pppppppiStack_c = operator_new((int)uStack_8 * 0xc);
      if (pppppppiStack_c == (int *******)0x0) goto LAB_0077bc80;
      uVar10 = 0;
      pppppppiVar7 = pppppppiStack_c;
      do {
        (&ppppppiStack_c8)[uVar10] = (int ******)pppppppiVar7;
        uVar10 = uVar10 + 1;
        pppppppiVar7 = pppppppiVar7 + (int)uStack_8;
      } while (uVar10 < 3);
      pppppppiVar7 = uStack_8;
      ppppppiVar9 = ppppppiStack_c8;
      if (uStack_8 != (int *******)0x0) {
        for (; pppppppiVar7 != (int *******)0x0;
            pppppppiVar7 = (int *******)((int)pppppppiVar7 + -1)) {
          *ppppppiVar9 = pppppiVar5;
          ppppppiVar9 = ppppppiVar9 + 1;
        }
      }
      iVar14 = FUN_00773063(pppppppiStack_c4,uStack_8);
      if ((iVar14 < 0) || (iVar14 = FUN_00773063(param_2,uStack_8), iVar14 < 0)) goto LAB_0077bc80;
      uVar10 = (uint)uStack_8 & 0xffffff;
      iVar14 = FUN_00773e3b(param_1,uVar10 | 0x25000000,pppppppiStack_c4,apppppppiStack_54[0],
                            ppppppiStack_c8,0);
      pppppppiVar13 = pppppppiStack_c4;
joined_r0x00779fca:
      if (iVar14 < 0) goto LAB_0077bc80;
      uVar18 = 0x400000000;
      pppppppiVar16 = (int *******)(uVar10 | 0x14000000);
      pppppppiVar7 = param_2;
      goto LAB_0077b3b5;
    }
    break;
  case 0x15:
    if ((int *******)ppppppiStack_20 == (int *******)0x0) goto LAB_0077bc80;
    if (param_2 != (int *******)0x0) {
      iVar14 = FUN_00773063(param_2,uStack_8);
      if (iVar14 < 0) goto LAB_0077bc80;
      uVar18 = 0x400000000;
      pppppppiVar16 = (int *******)((uint)uStack_8 & 0xffffff | 0x14000000);
      pppppppiVar7 = param_2;
      pppppppiVar13 = apppppppiStack_54[0];
      goto LAB_0077b3b5;
    }
    break;
  case 0x16:
    if ((((int *******)ppppppiStack_20 == (int *******)0x0) ||
        (pppppppiStack_1c == (int *******)0x0)) || (pppppppiStack_18 == (int *******)0x0))
    goto LAB_0077bc80;
    if (param_2 != (int *******)0x0) {
      uVar10 = (uint)uStack_8 & 0xffffff;
      pppppppiStack_38 = (int *******)0xffffffff;
      pppppppiStack_64 = (int *******)0xffffffff;
      iVar14 = FUN_00773e3b(param_1,uVar10 | 0x30000000,&pppppppiStack_38,apppppppiStack_54[1],
                            apppppppiStack_54[2],0);
      if (((iVar14 < 0) ||
          (iVar14 = FUN_00773e3b(param_1,0x23000001,&pppppppiStack_64,&pppppppiStack_38,
                                 in_ECX + 0x24,0x2000017), pppppppiVar7 = uStack_8, iVar14 < 0)) ||
         (pppppppiStack_c = operator_new((int)uStack_8 << 4), pppppppiStack_c == (int *******)0x0))
      goto LAB_0077bc80;
      uVar11 = 0;
      pppppppiVar13 = pppppppiStack_c;
      do {
        (&ppppppiStack_20)[uVar11] = (int ******)pppppppiVar13;
        uVar11 = uVar11 + 1;
        pppppppiVar13 = pppppppiVar13 + (int)pppppppiVar7;
      } while (uVar11 < 4);
      pppppppiVar13 = (int *******)0x0;
      if (pppppppiVar7 != (int *******)0x0) {
        do {
          ppiStack_14[(int)pppppppiVar13] = (int *)pppppppiStack_64;
          pppppppiVar13 = (int *******)((int)pppppppiVar13 + 1);
        } while (pppppppiVar13 < pppppppiVar7);
      }
      iVar14 = FUN_00773063(ppppppiStack_20,pppppppiVar7);
      if ((((iVar14 < 0) || (iVar14 = FUN_00773063(pppppppiStack_1c,uStack_8), iVar14 < 0)) ||
          (iVar14 = FUN_00773063(pppppppiStack_18,uStack_8), iVar14 < 0)) ||
         ((iVar14 = FUN_00773063(param_2,uStack_8), iVar14 < 0 ||
          (iVar14 = FUN_00773e3b(param_1,uVar10 | 0x11000000,ppppppiStack_20,apppppppiStack_54[0],0,
                                 0), iVar14 < 0)))) goto LAB_0077bc80;
      _uStack_44 = (int *******)CONCAT13(0x24,uVar2);
      iVar14 = FUN_00773e3b(param_1,_uStack_44,pppppppiStack_1c,ppppppiStack_20,ppppppiStack_20,0);
      if ((iVar14 < 0) ||
         (iVar14 = FUN_00773e3b(param_1,uVar10 | 0x25000000,pppppppiStack_18,pppppppiStack_1c,
                                ppiStack_14,0), iVar14 < 0)) goto LAB_0077bc80;
      uVar18 = ZEXT48(pppppppiStack_18);
      pppppppiVar16 = _uStack_44;
      pppppppiVar7 = param_2;
      pppppppiVar13 = apppppppiStack_54[0];
      goto LAB_0077b3b5;
    }
    break;
  case 0x17:
    if ((int *******)ppppppiStack_20 == (int *******)0x0) goto LAB_0077bc80;
    if (param_2 != (int *******)0x0) {
      pppppppiStack_c = operator_new((int)uStack_8 << 3);
      if (pppppppiStack_c == (int *******)0x0) goto LAB_0077bc80;
      pppppppiStack_38 = pppppppiStack_c + (int)uStack_8;
      uVar17 = FUN_00773063(pppppppiStack_c,uStack_8);
      if ((((int)uVar17 < 0) ||
          (iVar14 = FUN_00773063((int)((ulonglong)uVar17 >> 0x20),uStack_8), iVar14 < 0)) ||
         (iVar14 = FUN_00773063(param_2,uStack_8), iVar14 < 0)) goto LAB_0077bc80;
      pppppppiVar16 = (int *******)((uint)uStack_8 & 0xffffff);
      iVar14 = FUN_00773e3b(param_1,(uint)pppppppiVar16 | 0x13000000,pppppppiStack_c,
                            apppppppiStack_54[0],0,0x14);
      if (iVar14 < 0) goto LAB_0077bc80;
      uVar6 = 0x18;
      uVar10 = (uint)pppppppiVar16 | 0x11000000;
      goto LAB_00776faf;
    }
    break;
  case 0x18:
    if (((int *******)ppppppiStack_20 == (int *******)0x0) || (pppppppiStack_1c == (int *******)0x0)
       ) goto LAB_0077bc80;
    if (param_2 != (int *******)0x0) {
      pppppppiVar7 = operator_new((int)uStack_8 * 0xc);
      pppppppiStack_c = pppppppiVar7;
      if (pppppppiVar7 == (int *******)0x0) goto LAB_0077bc80;
      uVar10 = 0;
      do {
        (&pppppppiStack_60)[uVar10] = pppppppiVar7;
        uVar10 = uVar10 + 1;
        pppppppiVar7 = pppppppiVar7 + (int)uStack_8;
      } while (uVar10 < 3);
      uVar10 = 0;
      do {
        uVar17 = FUN_00773063((&pppppppiStack_60)[uVar10],uStack_8);
        if ((int)uVar17 < 0) goto LAB_0077bc80;
        uVar10 = (int)((ulonglong)uVar17 >> 0x20) + 1;
      } while (uVar10 < 3);
      iVar14 = FUN_00773063(param_2,uStack_8);
      pppppppiVar7 = uStack_8;
      if (iVar14 < 0) goto LAB_0077bc80;
      uVar10 = (uint)uStack_8 & 0xffffff;
      iVar14 = FUN_00773e3b(param_1,uVar10 | 0x12000000,pppppppiStack_60,apppppppiStack_54[1],0,0);
      if (iVar14 < 0) goto LAB_0077bc80;
      uStack_8._0_3_ = SUB43(pppppppiVar7,0);
      uStack_8 = (int *******)CONCAT13(0x25,(undefined3)uStack_8);
      iVar14 = FUN_00773e3b(param_1,uStack_8,ppppppiStack_5c,apppppppiStack_54[0],pppppppiStack_60,0
                           );
      if ((iVar14 < 0) ||
         (iVar14 = FUN_00773e3b(param_1,uVar10 | 0x13000000,pppppppiStack_58,ppppppiStack_5c,0,4),
         iVar14 < 0)) goto LAB_0077bc80;
      uVar18 = ZEXT48(pppppppiStack_58);
      pppppppiVar16 = uStack_8;
      pppppppiVar7 = param_2;
      pppppppiVar13 = apppppppiStack_54[1];
      goto LAB_0077b3b5;
    }
    break;
  case 0x19:
    if ((int *******)ppppppiStack_20 == (int *******)0x0) goto LAB_0077bc80;
    if (param_2 != (int *******)0x0) {
      iVar14 = FUN_00773063(param_2,uStack_8);
      if (iVar14 < 0) goto LAB_0077bc80;
      uVar18 = 0;
      pppppppiVar16 = (int *******)((uint)uStack_8 & 0xffffff | 0x13000000);
      pppppppiVar7 = param_2;
      pppppppiVar13 = apppppppiStack_54[0];
      goto LAB_0077b3b5;
    }
    break;
  case 0x1a:
    if ((((int *******)ppppppiStack_20 == (int *******)0x0) ||
        (apppppppiStack_54[1] = operator_new((int)uStack_8 * 4),
        apppppppiStack_54[1] == (int *******)0x0)) ||
       (pppppppiStack_c = operator_new((int)uStack_8 * 0x28), pppppppiStack_c == (int *******)0x0))
    goto LAB_0077bc80;
    uVar10 = 0;
    pppppppiVar7 = pppppppiStack_c;
    do {
      appppppiStack_a4[uVar10] = (int ******)pppppppiVar7;
      uVar10 = uVar10 + 1;
      pppppppiVar7 = pppppppiVar7 + (int)pppppppiVar13;
    } while (uVar10 < 10);
    iVar14 = FUN_00773063(appppppiStack_a4[0],uStack_8);
    if (((((iVar14 < 0) || (iVar14 = FUN_00773063(appppppiStack_a4[1],uStack_8), iVar14 < 0)) ||
         ((iVar14 = FUN_00773063(appppppiStack_a4[2],uStack_8), iVar14 < 0 ||
          ((iVar14 = FUN_00773063(appppppiStack_a4[3],uStack_8), iVar14 < 0 ||
           (iVar14 = FUN_00773063(appppppiStack_a4[4],uStack_8), iVar14 < 0)))))) ||
        (iVar14 = FUN_00773063(appppppiStack_a4[5],uStack_8), iVar14 < 0)) ||
       (((iVar14 = FUN_00773063(appppppiStack_a4[6],uStack_8), iVar14 < 0 ||
         (iVar14 = FUN_00773063(appppppiStack_a4[7],uStack_8), iVar14 < 0)) ||
        (iVar14 = FUN_00773063(apppppppiStack_54[1],uStack_8), iVar14 < 0)))) goto LAB_0077bc80;
    uVar10 = (uint)uStack_8 & 0xffffff;
    uStack_10._0_3_ = SUB43(uStack_8,0);
    uVar2 = (undefined3)uStack_10;
    uStack_10 = (int *******)CONCAT13(0x11,(undefined3)uStack_10);
    iVar14 = FUN_00773e3b(param_1,uStack_10,appppppiStack_a4[0],apppppppiStack_54[0],0,0);
    if (((iVar14 < 0) ||
        (iVar14 = FUN_00773e3b(param_1,uVar10 | 0x21000000,appppppiStack_a4[1],appppppiStack_a4[0],
                               apppppppiStack_54[0],4), iVar14 < 0)) ||
       ((iVar14 = FUN_00773e3b(param_1,uStack_10,appppppiStack_a4[2],appppppiStack_a4[1],0,8),
        iVar14 < 0 ||
        (iVar14 = FUN_00773e3b(param_1,uVar10 | 0x23000000,appppppiStack_a4[3],appppppiStack_a4[2],
                               appppppiStack_a4[1],0x2000017), iVar14 < 0)))) goto LAB_0077bc80;
    _uStack_44 = (int *******)CONCAT13(0x24,uVar2);
    iVar14 = FUN_00773e3b(param_1,_uStack_44,appppppiStack_a4[4],appppppiStack_a4[3],
                          appppppiStack_a4[1],4);
    if ((((iVar14 < 0) ||
         (iVar14 = FUN_00773e3b(param_1,uVar10 | 0x15000000,appppppiStack_a4[5],appppppiStack_a4[4],
                                0,0), iVar14 < 0)) ||
        (iVar14 = FUN_00773e3b(param_1,uStack_10,appppppiStack_a4[6],appppppiStack_a4[5],0,0),
        iVar14 < 0)) ||
       ((iVar14 = FUN_00773e3b(param_1,uVar10 | 0x13000000,appppppiStack_a4[7],appppppiStack_a4[6],0
                               ,0x14), iVar14 < 0 ||
        (iVar14 = FUN_00773e3b(param_1,_uStack_44,apppppppiStack_54[1],appppppiStack_a4[5],
                               appppppiStack_a4[7],2), iVar14 < 0)))) goto LAB_0077bc80;
    if (param_2 != (int *******)0x0) {
      iVar14 = FUN_00773063(appppppiStack_a4[8],uStack_8);
      if ((((iVar14 < 0) || (iVar14 = FUN_00773063(pppppppiStack_80,uStack_8), iVar14 < 0)) ||
          (iVar14 = FUN_00773063(param_2,uStack_8), iVar14 < 0)) ||
         (iVar14 = FUN_00773e3b(param_1,uVar10 | 0x14000000,appppppiStack_a4[8],apppppppiStack_54[1]
                                ,0,4), iVar14 < 0)) goto LAB_0077bc80;
      iVar14 = FUN_00773e3b(param_1,uVar10 | 0x12000000,pppppppiStack_80,appppppiStack_a4[8],0,4);
      pppppppiVar13 = apppppppiStack_54[0];
      pppppppiVar7 = pppppppiStack_80;
      goto joined_r0x00779ed9;
    }
    break;
  case 0x1b:
    if ((int *******)ppppppiStack_20 == (int *******)0x0) goto LAB_0077bc80;
    if (param_2 != (int *******)0x0) {
      pppppppiStack_c = operator_new((int)uStack_8 * 0x18);
      if (pppppppiStack_c == (int *******)0x0) goto LAB_0077bc80;
      uVar10 = 0;
      pppppppiVar7 = pppppppiStack_c;
      do {
        appppppiStack_2c[uVar10 + 1] = (int ******)pppppppiVar7;
        uVar10 = uVar10 + 1;
        pppppppiVar7 = pppppppiVar7 + (int)uStack_8;
      } while (uVar10 < 6);
      iVar14 = FUN_00773063(appppppiStack_2c[1],uStack_8);
      if ((((iVar14 < 0) || (iVar14 = FUN_00773063(pppppppiStack_24,uStack_8), iVar14 < 0)) ||
          (iVar14 = FUN_00773063(ppppppiStack_20,uStack_8), iVar14 < 0)) ||
         (((iVar14 = FUN_00773063(pppppppiStack_1c,uStack_8), iVar14 < 0 ||
           (iVar14 = FUN_00773063(pppppppiStack_18,uStack_8), iVar14 < 0)) ||
          ((iVar14 = FUN_00773063(ppiStack_14,uStack_8), iVar14 < 0 ||
           (iVar14 = FUN_00773063(param_2,uStack_8), pppppppiVar7 = uStack_8, iVar14 < 0))))))
      goto LAB_0077bc80;
      pppppppiVar16 = (int *******)((uint)uStack_8 & 0xffffff);
      iVar14 = FUN_00773e3b(param_1,(uint)pppppppiVar16 | 0x1c000000,appppppiStack_2c[1],
                            apppppppiStack_54[0],0,0);
      if (iVar14 < 0) goto LAB_0077bc80;
      uStack_10._0_3_ = SUB43(pppppppiVar7,0);
      uVar2 = (undefined3)uStack_10;
      uStack_10 = (int *******)CONCAT13(0x11,(undefined3)uStack_10);
      iVar14 = FUN_00773e3b(param_1,uStack_10,pppppppiStack_24,appppppiStack_2c[1],0,0);
      if (iVar14 < 0) goto LAB_0077bc80;
      uStack_40 = (int *******)CONCAT13(0x21,uVar2);
      iVar14 = FUN_00773e3b(param_1,uStack_40,ppppppiStack_20,pppppppiStack_24,appppppiStack_2c[1],4
                           );
      if (((iVar14 < 0) ||
          (iVar14 = FUN_00773e3b(param_1,(uint)pppppppiVar16 | 0x1d000000,pppppppiStack_1c,
                                 apppppppiStack_54[0],0,0), iVar14 < 0)) ||
         ((iVar14 = FUN_00773e3b(param_1,uStack_10,pppppppiStack_18,pppppppiStack_1c,0,0),
          iVar14 < 0 ||
          (iVar14 = FUN_00773e3b(param_1,uStack_40,ppiStack_14,pppppppiStack_18,pppppppiStack_1c,4),
          iVar14 < 0)))) goto LAB_0077bc80;
      uVar18 = CONCAT44(4,ppiStack_14);
      pppppppiVar13 = (int *******)ppppppiStack_20;
      goto LAB_0077a5d2;
    }
    break;
  case 0x1c:
    if ((int *******)ppppppiStack_20 == (int *******)0x0) goto LAB_0077bc80;
    if (param_2 != (int *******)0x0) {
      pppppppiStack_c = operator_new((int)uStack_8 * 0x14);
      if (pppppppiStack_c == (int *******)0x0) goto LAB_0077bc80;
      uVar10 = 0;
      pppppppiVar7 = pppppppiStack_c;
      do {
        (&pppppppiStack_24)[uVar10] = pppppppiVar7;
        uVar10 = uVar10 + 1;
        pppppppiVar7 = pppppppiVar7 + (int)uStack_8;
      } while (uVar10 < 5);
      iVar14 = FUN_00773063(pppppppiStack_24,uStack_8);
      if (((((iVar14 < 0) || (iVar14 = FUN_00773063(ppppppiStack_20,uStack_8), iVar14 < 0)) ||
           (iVar14 = FUN_00773063(pppppppiStack_1c,uStack_8), iVar14 < 0)) ||
          ((iVar14 = FUN_00773063(pppppppiStack_18,uStack_8), iVar14 < 0 ||
           (iVar14 = FUN_00773063(ppiStack_14,uStack_8), iVar14 < 0)))) ||
         (iVar14 = FUN_00773063(param_2,uStack_8), iVar14 < 0)) goto LAB_0077bc80;
      uStack_3c = (int *******)((uint)uStack_8 & 0xffffff);
      uStack_10 = (int *******)((uint)uStack_3c | 0x11000000);
      iVar14 = FUN_00773e3b(param_1,uStack_10,pppppppiStack_24,apppppppiStack_54[0],0,0x40);
      if ((iVar14 < 0) ||
         (iVar14 = FUN_00773e3b(param_1,(uint)uStack_3c | 0x24000000,ppppppiStack_20,
                                apppppppiStack_54[0],pppppppiStack_24,0x40), iVar14 < 0))
      goto LAB_0077bc80;
LAB_00778af3:
      iVar14 = FUN_00773e3b(param_1,uStack_10,pppppppiStack_1c,ppppppiStack_20,0x4000000000);
      if ((iVar14 < 0) ||
         ((iVar14 = FUN_00773e3b(param_1,(uint)uStack_3c | 0x21000000,pppppppiStack_18,
                                 pppppppiStack_1c,ppppppiStack_20,0x40), iVar14 < 0 ||
          (iVar14 = FUN_00773e3b(param_1,uStack_10,ppiStack_14,pppppppiStack_18,0,0x40),
          pppppppiVar16 = uStack_3c, pppppppiVar13 = (int *******)ppiStack_14,
          pppppppiVar7 = pppppppiStack_18, iVar14 < 0)))) goto LAB_0077bc80;
LAB_0077b020:
      uVar18 = CONCAT44(0x2000017,pppppppiVar7);
      pppppppiVar16 = (int *******)((uint)pppppppiVar16 | 0x23000000);
      pppppppiVar7 = param_2;
      goto LAB_0077b3b5;
    }
    break;
  case 0x1d:
    if ((int *******)ppppppiStack_20 == (int *******)0x0) goto LAB_0077bc80;
    if (param_2 != (int *******)0x0) {
      pppppppiStack_c = operator_new((int)uStack_8 << 4);
      if (pppppppiStack_c == (int *******)0x0) goto LAB_0077bc80;
      uVar10 = 0;
      pppppppiVar7 = pppppppiStack_c;
      do {
        (&ppppppiStack_20)[uVar10] = (int ******)pppppppiVar7;
        uVar10 = uVar10 + 1;
        pppppppiVar7 = pppppppiVar7 + (int)uStack_8;
      } while (uVar10 < 4);
      iVar14 = FUN_00773063(ppppppiStack_20,uStack_8);
      if (((iVar14 < 0) || (iVar14 = FUN_00773063(pppppppiStack_1c,uStack_8), iVar14 < 0)) ||
         ((iVar14 = FUN_00773063(pppppppiStack_18,uStack_8), iVar14 < 0 ||
          ((iVar14 = FUN_00773063(ppiStack_14,uStack_8), iVar14 < 0 ||
           (iVar14 = FUN_00773063(param_2,uStack_8), iVar14 < 0)))))) goto LAB_0077bc80;
      uStack_3c = (int *******)((uint)uStack_8 & 0xffffff);
      iVar14 = FUN_00773e3b(param_1,(uint)uStack_3c | 0x12000000,ppppppiStack_20,
                            apppppppiStack_54[0],0,0x40);
      if (iVar14 < 0) goto LAB_0077bc80;
      uStack_10 = (int *******)((uint)uStack_3c | 0x11000000);
      goto LAB_00778af3;
    }
    break;
  case 0x1e:
    if ((int *******)ppppppiStack_20 == (int *******)0x0) goto LAB_0077bc80;
    if (param_2 != (int *******)0x0) {
      pppppppiStack_c = operator_new((int)uStack_8 * 0x14);
      if (pppppppiStack_c == (int *******)0x0) goto LAB_0077bc80;
      uVar10 = 0;
      pppppppiVar7 = pppppppiStack_c;
      do {
        (&pppppppiStack_24)[uVar10] = pppppppiVar7;
        uVar10 = uVar10 + 1;
        pppppppiVar7 = pppppppiVar7 + (int)uStack_8;
      } while (uVar10 < 5);
      iVar14 = FUN_00773063(pppppppiStack_24,uStack_8);
      if ((((iVar14 < 0) || (iVar14 = FUN_00773063(ppppppiStack_20,uStack_8), iVar14 < 0)) ||
          ((iVar14 = FUN_00773063(pppppppiStack_1c,uStack_8), iVar14 < 0 ||
           ((iVar14 = FUN_00773063(pppppppiStack_18,uStack_8), iVar14 < 0 ||
            (iVar14 = FUN_00773063(ppiStack_14,uStack_8), iVar14 < 0)))))) ||
         (iVar14 = FUN_00773063(param_2,uStack_8), iVar14 < 0)) goto LAB_0077bc80;
      uStack_3c = (int *******)((uint)uStack_8 & 0xffffff);
      uStack_10 = (int *******)((uint)uStack_3c | 0x11000000);
      iVar14 = FUN_00773e3b(param_1,uStack_10,pppppppiStack_24,apppppppiStack_54[0],0,0x40);
      if (((iVar14 < 0) ||
          (iVar14 = FUN_00773e3b(param_1,(uint)uStack_3c | 0x21000000,ppppppiStack_20,
                                 apppppppiStack_54[0],pppppppiStack_24,0x40), iVar14 < 0)) ||
         (iVar14 = FUN_00773e3b(param_1,uStack_10,pppppppiStack_1c,ppppppiStack_20,0,0x40),
         iVar14 < 0)) goto LAB_0077bc80;
      pppppppiStack_58 = (int *******)((uint)uStack_3c | 0x23000000);
      iVar14 = FUN_00773e3b(param_1,pppppppiStack_58,pppppppiStack_18,ppppppiStack_20,
                            pppppppiStack_1c,0x2000017);
      if ((iVar14 < 0) ||
         (iVar14 = FUN_00773e3b(param_1,uStack_10,ppiStack_14,pppppppiStack_18,0,0x1a), iVar14 < 0))
      goto LAB_0077bc80;
      uVar18 = CONCAT44(0x2000017,pppppppiStack_18);
      pppppppiVar16 = pppppppiStack_58;
      pppppppiVar7 = param_2;
      pppppppiVar13 = (int *******)ppiStack_14;
      goto LAB_0077b3b5;
    }
    break;
  case 0x1f:
    if ((int *******)ppppppiStack_20 == (int *******)0x0) goto LAB_0077bc80;
    if (param_2 != (int *******)0x0) {
      pppppppiStack_c = operator_new((int)uStack_8 << 2);
      if (((pppppppiStack_c == (int *******)0x0) ||
          (iVar14 = FUN_00773063(pppppppiStack_c,uStack_8), iVar14 < 0)) ||
         (iVar14 = FUN_00773063(param_2,uStack_8), iVar14 < 0)) goto LAB_0077bc80;
      uVar10 = (uint)uStack_8 & 0xffffff;
      iVar14 = FUN_00773e3b(param_1,uVar10 | 0x14000000,pppppppiStack_c,apppppppiStack_54[1],0,4);
      pppppppiVar13 = apppppppiStack_54[0];
      pppppppiVar7 = pppppppiStack_c;
joined_r0x00779ed9:
      apppppppiStack_54[0] = pppppppiVar13;
      if (iVar14 < 0) goto LAB_0077bc80;
      uVar18 = ZEXT48(pppppppiVar7);
      goto LAB_0077b118;
    }
    break;
  case 0x20:
    if ((int *******)ppppppiStack_20 == (int *******)0x0) goto LAB_0077bc80;
    if (param_2 != (int *******)0x0) {
      if (ppppppiStack_bc == (int ******)0x1) {
        param_2 = (int *******)0xffffffff;
        *pppppppiVar7 = (int ******)0xffffffff;
        iVar14 = FUN_00773e3b(param_1,0x11000001,&param_2,apppppppiStack_54[0],0,0);
        if (iVar14 < 0) goto LAB_0077bc80;
        uVar18 = CONCAT44(4,&param_2);
        pppppppiVar16 = (int *******)0x21000001;
        pppppppiVar13 = apppppppiStack_54[0];
      }
      else {
        param_2 = (int *******)0xffffffff;
        uVar17 = FUN_00773063(pppppppiVar7,uStack_8);
        if (((int)uVar17 < 0) ||
           (iVar14 = FUN_00773e3b(param_1,(uint)((ulonglong)uVar17 >> 0x20) & 0xffffff | 0x30000000,
                                  &param_2,apppppppiStack_54[0],apppppppiStack_54[0],4), iVar14 < 0)
           ) goto LAB_0077bc80;
        uVar18 = 0x400000000;
        pppppppiVar16 = (int *******)0x16000001;
        pppppppiVar13 = (int *******)&param_2;
      }
      goto LAB_0077b3b5;
    }
    break;
  case 0x21:
    if ((((int *******)ppppppiStack_20 == (int *******)0x0) ||
        (pppppppiStack_1c == (int *******)0x0)) || (pppppppiStack_18 == (int *******)0x0))
    goto LAB_0077bc80;
    if (param_2 != (int *******)0x0) {
      iVar14 = FUN_00775982(param_1,param_2,apppppppiStack_54[0],apppppppiStack_54[1],
                            apppppppiStack_54[2]);
      goto LAB_0077b3bf;
    }
    break;
  case 0x22:
    if (((((int *******)ppppppiStack_20 == (int *******)0x0) ||
         (pppppppiStack_1c == (int *******)0x0)) || (pppppppiStack_18 == (int *******)0x0)) ||
       (uStack_8 != (int *******)&DAT_00000004)) goto LAB_0077bc80;
    if (param_2 != (int *******)0x0) {
      if ((*(byte *)(*(int *)(in_ECX + 8) + 0x90) & 0x40) == 0) {
        pppppppiStack_c = operator_new(0x20);
        if (pppppppiStack_c == (int *******)0x0) goto LAB_0077bc80;
        uVar10 = 0;
        do {
          (&pppppppiStack_30)[uVar10] = pppppppiStack_c + uVar10;
          uVar10 = uVar10 + 1;
        } while (uVar10 < 8);
        pppppppiVar7 = pppppppiStack_c;
        for (iVar14 = 8; iVar14 != 0; iVar14 = iVar14 + -1) {
          *pppppppiVar7 = (int ******)0xffffffff;
          pppppppiVar7 = pppppppiVar7 + 1;
        }
        *param_2 = (int ******)0xffffffff;
        param_2[1] = (int ******)0xffffffff;
        param_2[2] = (int ******)0xffffffff;
        param_2[3] = (int ******)0xffffffff;
        iVar14 = FUN_00773e3b(param_1,0x11000001,pppppppiStack_30,apppppppiStack_54[0],0,0);
        if (((((iVar14 < 0) ||
              (iVar14 = FUN_00773e3b(param_1,0x22000001,appppppiStack_2c[0],pppppppiStack_30,
                                     apppppppiStack_54[0],0x2000017), iVar14 < 0)) ||
             ((iVar14 = FUN_00773e3b(param_1,0x25000001,param_2 + 1,appppppiStack_2c[0],
                                     apppppppiStack_54[0],0), iVar14 < 0 ||
              ((iVar14 = FUN_00773e3b(param_1,0x11000001,appppppiStack_2c[1],apppppppiStack_54[1],0,
                                      0), iVar14 < 0 ||
               (iVar14 = FUN_00773e3b(param_1,0x22000001,pppppppiStack_24,appppppiStack_2c[1],
                                      apppppppiStack_54[1],0x2000017), iVar14 < 0)))))) ||
            (iVar14 = FUN_00773e3b(param_1,0x25000001,ppppppiStack_20,appppppiStack_2c[0],
                                   pppppppiStack_24,0x2000017), iVar14 < 0)) ||
           ((((iVar14 = FUN_00773e3b(param_1,0x15000001,pppppppiStack_1c,apppppppiStack_54[1],0,0),
              iVar14 < 0 ||
              (iVar14 = FUN_00773e3b(param_1,0x25000001,pppppppiStack_18,apppppppiStack_54[2],
                                     pppppppiStack_1c,0), iVar14 < 0)) ||
             (iVar14 = FUN_00773e3b(param_1,0x14000001,ppiStack_14,pppppppiStack_18,0,4), iVar14 < 0
             )) || ((iVar14 = FUN_00773e3b(param_1,0x25000001,param_2 + 2,ppppppiStack_20,
                                           ppiStack_14,4), iVar14 < 0 ||
                    (iVar14 = FUN_00773e3b(param_1,0x10000001,param_2,in_ECX + 0x20,0,0x2000017),
                    iVar14 < 0)))))) goto LAB_0077bc80;
        uVar18 = 0x200001700000000;
        pppppppiVar16 = (int *******)0x10000001;
        pppppppiVar7 = param_2 + 3;
        pppppppiVar13 = (int *******)(in_ECX + 0x20);
      }
      else {
        ppppppiStack_20 = *apppppppiStack_54[0];
        pppppppiStack_1c = (int *******)*apppppppiStack_54[1];
        pppppppiStack_18 = (int *******)*apppppppiStack_54[2];
        ppiStack_14 = (int **)*apppppppiStack_54[2];
        *param_2 = (int ******)0xffffffff;
        param_2[1] = (int ******)0xffffffff;
        param_2[2] = (int ******)0xffffffff;
        uVar18 = 0;
        param_2[3] = (int ******)0xffffffff;
        pppppppiVar16 = (int *******)0x33000004;
        pppppppiVar13 = &ppppppiStack_20;
      }
      goto LAB_0077b3b5;
    }
    break;
  case 0x23:
    if ((int *******)ppppppiStack_20 == (int *******)0x0) goto LAB_0077bc80;
    if (param_2 != (int *******)0x0) {
      ppppppiVar9 = (int ******)
                    FUN_00784f26(*(undefined4 *)(*(int *)(in_ECX + 8) + 0x50),0,0,0x3ff62e42fefa39ef
                                );
      pppppppiStack_c = operator_new((int)uStack_8 << 3);
      if (pppppppiStack_c == (int *******)0x0) goto LAB_0077bc80;
      uVar10 = 0;
      pppppppiVar7 = pppppppiStack_c;
      do {
        (&ppppppiStack_5c)[uVar10] = (int ******)pppppppiVar7;
        uVar10 = uVar10 + 1;
        pppppppiVar7 = pppppppiVar7 + (int)uStack_8;
      } while (uVar10 < 2);
LAB_0077914c:
      pppppppiVar7 = uStack_8;
      pppppppiVar13 = (int *******)ppppppiStack_5c;
      if (uStack_8 != (int *******)0x0) {
        for (; pppppppiVar7 != (int *******)0x0;
            pppppppiVar7 = (int *******)((int)pppppppiVar7 + -1)) {
          *pppppppiVar13 = ppppppiVar9;
          pppppppiVar13 = pppppppiVar13 + 1;
        }
      }
      iVar14 = FUN_00773063(pppppppiStack_58,uStack_8);
      if ((iVar14 < 0) || (iVar14 = FUN_00773063(param_2,uStack_8), iVar14 < 0)) goto LAB_0077bc80;
      uVar10 = (uint)uStack_8 & 0xffffff;
      iVar14 = FUN_00773e3b(param_1,uVar10 | 0x15000000,pppppppiStack_58,apppppppiStack_54[0],0,0);
      if (iVar14 < 0) goto LAB_0077bc80;
      uVar18 = ZEXT48(pppppppiStack_58);
      pppppppiVar13 = (int *******)ppppppiStack_5c;
      goto LAB_0077b118;
    }
    break;
  case 0x24:
    if ((int *******)ppppppiStack_20 == (int *******)0x0) goto LAB_0077bc80;
    if (param_2 != (int *******)0x0) {
      ppppppiVar9 = (int ******)
                    FUN_00784f26(*(undefined4 *)(*(int *)(in_ECX + 8) + 0x50),0,0,0x3fc9999999999999
                                );
      pppppppiStack_c = operator_new((int)uStack_8 << 3);
      if (pppppppiStack_c == (int *******)0x0) goto LAB_0077bc80;
      uVar10 = 0;
      pppppppiVar7 = pppppppiStack_c;
      do {
        (&ppppppiStack_5c)[uVar10] = (int ******)pppppppiVar7;
        uVar10 = uVar10 + 1;
        pppppppiVar7 = pppppppiVar7 + (int)uStack_8;
      } while (uVar10 < 2);
      goto LAB_0077914c;
    }
    break;
  case 0x25:
    if ((int *******)ppppppiStack_20 == (int *******)0x0) goto LAB_0077bc80;
    if (param_2 != (int *******)0x0) {
      iVar14 = FUN_00773063(param_2,uStack_8);
      if (iVar14 < 0) goto LAB_0077bc80;
      uVar18 = 0;
      pppppppiVar16 = (int *******)((uint)uStack_8 & 0xffffff | 0x15000000);
      pppppppiVar7 = param_2;
      pppppppiVar13 = apppppppiStack_54[0];
      goto LAB_0077b3b5;
    }
    break;
  case 0x26:
    if (((int *******)ppppppiStack_20 == (int *******)0x0) || (pppppppiStack_1c == (int *******)0x0)
       ) goto LAB_0077bc80;
    if (param_2 != (int *******)0x0) {
      iVar14 = FUN_00773063(param_2,uStack_8);
      if (iVar14 < 0) goto LAB_0077bc80;
      uVar18 = ZEXT48(apppppppiStack_54[1]);
      pppppppiVar16 = (int *******)((uint)uStack_8 & 0xffffff | 0x21000000);
      pppppppiVar7 = param_2;
      pppppppiVar13 = apppppppiStack_54[0];
      goto LAB_0077b3b5;
    }
    break;
  case 0x27:
    if (((int *******)ppppppiStack_20 == (int *******)0x0) || (pppppppiStack_1c == (int *******)0x0)
       ) goto LAB_0077bc80;
    if (param_2 != (int *******)0x0) {
      iVar14 = FUN_00773063(param_2,uStack_8);
      if (iVar14 < 0) goto LAB_0077bc80;
      uVar18 = ZEXT48(apppppppiStack_54[1]);
      pppppppiVar16 = (int *******)((uint)uStack_8 & 0xffffff | 0x20000000);
      pppppppiVar7 = param_2;
      pppppppiVar13 = apppppppiStack_54[0];
      goto LAB_0077b3b5;
    }
    break;
  case 0x28:
    if ((((int *******)ppppppiStack_20 == (int *******)0x0) ||
        (apppppppiStack_54[1] = operator_new((int)uStack_8 * 4),
        apppppppiStack_54[1] == (int *******)0x0)) ||
       (pppppppiStack_c = operator_new((int)uStack_8 * 0x24), pppppppiStack_c == (int *******)0x0))
    goto LAB_0077bc80;
    uVar10 = 0;
    pppppppiVar7 = pppppppiStack_c;
    do {
      (&piStack_34)[uVar10] = (int *)pppppppiVar7;
      uVar10 = uVar10 + 1;
      pppppppiVar7 = pppppppiVar7 + (int)pppppppiVar13;
    } while (uVar10 < 9);
    iVar14 = FUN_00773063(piStack_34,uStack_8);
    if ((((iVar14 < 0) || (iVar14 = FUN_00773063(pppppppiStack_30,uStack_8), iVar14 < 0)) ||
        ((iVar14 = FUN_00773063(appppppiStack_2c[0],uStack_8), iVar14 < 0 ||
         ((iVar14 = FUN_00773063(appppppiStack_2c[1],uStack_8), iVar14 < 0 ||
          (iVar14 = FUN_00773063(pppppppiStack_24,uStack_8), iVar14 < 0)))))) ||
       ((iVar14 = FUN_00773063(ppppppiStack_20,uStack_8), iVar14 < 0 ||
        (((iVar14 = FUN_00773063(pppppppiStack_1c,uStack_8), iVar14 < 0 ||
          (iVar14 = FUN_00773063(pppppppiStack_18,uStack_8), iVar14 < 0)) ||
         (iVar14 = FUN_00773063(apppppppiStack_54[1],uStack_8), pppppppiVar7 = uStack_8, iVar14 < 0)
         ))))) goto LAB_0077bc80;
    pppppppiVar13 = (int *******)((uint)uStack_8 & 0xffffff);
    uStack_3c = pppppppiVar13;
    iVar14 = FUN_00773e3b(param_1,(uint)pppppppiVar13 | 0x13000000,piStack_34,apppppppiStack_54[0],0
                          ,0x14);
    if (iVar14 < 0) goto LAB_0077bc80;
    uStack_10._0_3_ = SUB43(pppppppiVar7,0);
    uStack_10 = (int *******)CONCAT13(0x11,(undefined3)uStack_10);
    iVar14 = FUN_00773e3b(param_1,uStack_10,pppppppiStack_30,piStack_34,0,0x18);
    if (iVar14 < 0) goto LAB_0077bc80;
    _uStack_44 = (int *******)((uint)pppppppiVar13 | 0x24000000);
    iVar14 = FUN_00773e3b(param_1,_uStack_44,appppppiStack_2c[0],pppppppiStack_30,
                          apppppppiStack_54[0],2);
    if ((iVar14 < 0) ||
       (iVar14 = FUN_00773e3b(param_1,uStack_10,appppppiStack_2c[1],apppppppiStack_54[0],0,0),
       iVar14 < 0)) goto LAB_0077bc80;
    pppppppiStack_38 = (int *******)((uint)uStack_3c | 0x22000000);
    iVar14 = FUN_00773e3b(param_1,pppppppiStack_38,pppppppiStack_24,apppppppiStack_54[0],
                          appppppiStack_2c[1],0x2000017);
    if ((((iVar14 < 0) ||
         ((iVar14 = FUN_00773e3b(param_1,uStack_10,ppppppiStack_20,piStack_34,0,0), iVar14 < 0 ||
          (iVar14 = FUN_00773e3b(param_1,pppppppiStack_38,pppppppiStack_1c,ppppppiStack_20,
                                 piStack_34,0x2000017), iVar14 < 0)))) ||
        (iVar14 = FUN_00773e3b(param_1,(uint)uStack_3c | 0x25000000,pppppppiStack_18,
                               pppppppiStack_24,pppppppiStack_1c,0x2000017), iVar14 < 0)) ||
       (iVar14 = FUN_00773e3b(param_1,_uStack_44,apppppppiStack_54[1],appppppiStack_2c[0],
                              pppppppiStack_18,2), iVar14 < 0)) goto LAB_0077bc80;
    if (param_2 != (int *******)0x0) {
      iVar14 = FUN_00773063(ppiStack_14,uStack_8);
      if (((iVar14 < 0) || (iVar14 = FUN_00773063(param_2,uStack_8), iVar14 < 0)) ||
         (iVar14 = FUN_00773e3b(param_1,uStack_10,ppiStack_14,apppppppiStack_54[1],0,2), iVar14 < 0)
         ) goto LAB_0077bc80;
      uVar18 = CONCAT44(0x10,ppiStack_14);
      pppppppiVar16 = _uStack_44;
      pppppppiVar7 = param_2;
      pppppppiVar13 = apppppppiStack_54[0];
      goto LAB_0077b3b5;
    }
    break;
  case 0x29:
  case 0x2a:
  case 0x2b:
    if (((int *******)ppppppiStack_20 == (int *******)0x0) || (pppppppiStack_1c == (int *******)0x0)
       ) goto LAB_0077bc80;
    if (param_2 != (int *******)0x0) {
      pppppppiStack_c = operator_new((int)uStack_8 << 2);
      if (pppppppiStack_c == (int *******)0x0) goto LAB_0077bc80;
      pppppppiVar7 = (int *******)0x0;
      if (uStack_8 != (int *******)0x0) {
        do {
          pppppppiStack_c[(int)pppppppiVar7] = *apppppppiStack_54[0];
          pppppppiVar7 = (int *******)((int)pppppppiVar7 + 1);
        } while (pppppppiVar7 < uStack_8);
      }
      iVar14 = FUN_00773063(param_2,uStack_8);
      if (iVar14 < 0) goto LAB_0077bc80;
      uVar18 = ZEXT48(apppppppiStack_54[1]);
      pppppppiVar13 = pppppppiStack_c;
      goto LAB_0077a055;
    }
    break;
  case 0x2c:
  case 0x2f:
    if (((int *******)ppppppiStack_20 == (int *******)0x0) || (pppppppiStack_1c == (int *******)0x0)
       ) goto LAB_0077bc80;
    if (param_2 != (int *******)0x0) {
      pppppppiStack_c = operator_new((int)uStack_8 << 2);
      if (pppppppiStack_c == (int *******)0x0) goto LAB_0077bc80;
      pppppppiVar7 = (int *******)0x0;
      if (uStack_8 != (int *******)0x0) {
        do {
          pppppppiStack_c[(int)pppppppiVar7] = *apppppppiStack_54[1];
          pppppppiVar7 = (int *******)((int)pppppppiVar7 + 1);
        } while (pppppppiVar7 < uStack_8);
      }
      goto LAB_0077a036;
    }
    break;
  case 0x2d:
  case 0x2e:
  case 0x30:
  case 0x31:
    if (((int *******)ppppppiStack_20 == (int *******)0x0) || (pppppppiStack_1c == (int *******)0x0)
       ) goto LAB_0077bc80;
    if (param_2 == (int *******)0x0) break;
    pppppppiVar7 = (int *******)ppppppiStack_20[4];
    pppppppiStack_58 = pppppppiVar7;
    if ((pppppppiVar7 == (int *******)0x0) || (pppppppiVar7[1] != (int ******)0x8))
    goto LAB_0077bc80;
    if (pppppppiVar7[4] != (int ******)0x1) {
      FUN_0078283c(2,pppppppiVar7[5],pppppppiVar7[6],pppppppiVar7[7],0x400);
      iVar14 = FUN_00776527(&ppppppiStack_12c,apppppppiStack_54[0],ppppppiStack_bc);
      if (-1 < iVar14) {
        uStack_10 = (int *******)pppppppiVar7[6];
        uStack_3c = (int *******)pppppppiVar7[7];
        FUN_00782878();
        goto LAB_0077976b;
      }
LAB_007797e1:
      FUN_00782878();
      goto LAB_0077bc80;
    }
    iVar14 = FUN_00776527(pppppppiVar7,apppppppiStack_54[0],ppppppiStack_bc);
    if (iVar14 < 0) goto LAB_0077bc80;
    uStack_10 = (int *******)pppppppiVar7[6];
    uStack_3c = (int *******)pppppppiVar7[7];
LAB_0077976b:
    ppppppiVar9 = pppppppiStack_1c[4];
    if ((ppppppiVar9 == (int ******)0x0) || (ppppppiVar9[1] != (int *****)0x8)) goto LAB_0077bc80;
    if (ppppppiVar9[4] == (int *****)0x1) {
      iVar14 = FUN_00776527(ppppppiVar9,apppppppiStack_54[1],piStack_b8);
      if (iVar14 < 0) goto LAB_0077bc80;
      uStack_40 = (int *******)ppppppiVar9[7];
      pppppppiVar7 = (int *******)ppppppiVar9[6];
      _uStack_44 = pppppppiVar7;
    }
    else {
      FUN_0078283c(2,ppppppiVar9[5],ppppppiVar9[6],ppppppiVar9[7],0x800);
      iVar14 = FUN_00776527(appppppiStack_a4 + 1,apppppppiStack_54[1],piStack_b8);
      if (iVar14 < 0) goto LAB_007797e1;
      uStack_40 = (int *******)ppppppiVar9[6];
      pppppppiVar7 = (int *******)ppppppiVar9[7];
      _uStack_44 = pppppppiVar7;
      FUN_00782878();
    }
    if ((uStack_3c != uStack_40) || (uStack_8 != (int *******)((int)pppppppiVar7 * (int)uStack_10)))
    goto LAB_0077bc80;
    iVar14 = FUN_00773877(apppppppiStack_54[0],pppppppiStack_58[4],uStack_10,uStack_3c);
    if (iVar14 == 0) {
      pppppppiStack_c = operator_new((int)uStack_10 * 0x14);
      if (pppppppiStack_c == (int *******)0x0) goto LAB_0077bc80;
      uVar10 = 0;
      pppppppiVar7 = pppppppiStack_c;
      do {
        (&pppppppiStack_24)[uVar10] = pppppppiVar7;
        uVar10 = uVar10 + 1;
        pppppppiVar7 = pppppppiVar7 + (int)uStack_10;
      } while (uVar10 < 5);
      uStack_8 = (int *******)0x0;
      if (_uStack_44 != (int *******)0x0) {
        pppppppiStack_6c = param_2;
        do {
          param_2 = (int *******)0x0;
          if (uStack_40 != (int *******)0x0) {
            do {
              if (uStack_10 != (int *******)0x0) {
                pppppppiStack_58 = (int *******)((int)uStack_3c * 4);
                pppppppiVar7 = apppppppiStack_54[0] + (int)param_2;
                pppppppiStack_38 = uStack_10;
                pppppppiVar13 = (int *******)ppppppiStack_20;
                do {
                  ppppppiVar9 = *pppppppiVar7;
                  pppppppiVar7 = pppppppiVar7 + (int)uStack_3c;
                  *(int *******)
                   (((int)pppppppiStack_24 - (int)ppppppiStack_20) + (int)pppppppiVar13) =
                       ppppppiVar9;
                  *pppppppiVar13 =
                       apppppppiStack_54[1][(int)((int)param_2 * (int)_uStack_44 + (int)uStack_8)];
                  pppppppiVar13 = pppppppiVar13 + 1;
                  pppppppiStack_38 = (int *******)((int)pppppppiStack_38 + -1);
                } while (pppppppiStack_38 != (int *******)0x0);
              }
              iVar14 = FUN_00773063(pppppppiStack_18,uStack_10);
              if (iVar14 < 0) goto LAB_0077bc80;
              uVar10 = (uint)uStack_10 & 0xffffff;
              iVar14 = FUN_00773e3b(param_1,uVar10 | 0x25000000,pppppppiStack_18,pppppppiStack_24,
                                    ppppppiStack_20,0);
              if ((iVar14 < 0) ||
                 ((pppppppiVar7 = pppppppiStack_18, param_2 != (int *******)0x0 &&
                  ((iVar14 = FUN_00773063(ppiStack_14,uStack_10), iVar14 < 0 ||
                   (iVar14 = FUN_00773e3b(param_1,uVar10 | 0x24000000,ppiStack_14,pppppppiStack_1c,
                                          pppppppiStack_18,0),
                   pppppppiVar7 = (int *******)ppiStack_14, iVar14 < 0)))))) goto LAB_0077bc80;
              pppppppiVar13 = pppppppiStack_1c;
              for (uVar10 = (uint)uStack_10 & 0x3fffffff; uVar10 != 0; uVar10 = uVar10 - 1) {
                *pppppppiVar13 = *pppppppiVar7;
                pppppppiVar7 = pppppppiVar7 + 1;
                pppppppiVar13 = pppppppiVar13 + 1;
              }
              param_2 = (int *******)((int)param_2 + 1);
              for (iVar14 = 0; iVar14 != 0; iVar14 = iVar14 + -1) {
                *(undefined1 *)pppppppiVar13 = *(undefined1 *)pppppppiVar7;
                pppppppiVar7 = (int *******)((int)pppppppiVar7 + 1);
                pppppppiVar13 = (int *******)((int)pppppppiVar13 + 1);
              }
            } while (param_2 < uStack_40);
          }
          pppppppiVar13 = (int *******)0x0;
          pppppppiVar7 = pppppppiStack_6c;
          if (uStack_10 != (int *******)0x0) {
            do {
              *pppppppiVar7 = pppppppiStack_1c[(int)pppppppiVar13];
              pppppppiVar13 = (int *******)((int)pppppppiVar13 + 1);
              pppppppiVar7 = pppppppiVar7 + (int)_uStack_44;
            } while (pppppppiVar13 < uStack_10);
          }
          uStack_8 = (int *******)((int)uStack_8 + 1);
          pppppppiStack_6c = pppppppiStack_6c + 1;
        } while (uStack_8 < _uStack_44);
      }
    }
    else {
      iVar14 = FUN_0077395f(apppppppiStack_54[1],ppppppiVar9[4],uStack_40,pppppppiVar7);
      if (iVar14 == 0) {
        pppppppiStack_c = operator_new((int)pppppppiVar7 * 0x14);
        if (pppppppiStack_c == (int *******)0x0) goto LAB_0077bc80;
        uVar10 = 0;
        pppppppiVar7 = pppppppiStack_c;
        do {
          (&pppppppiStack_24)[uVar10] = pppppppiVar7;
          uVar10 = uVar10 + 1;
          pppppppiVar7 = pppppppiVar7 + (int)_uStack_44;
        } while (uVar10 < 5);
        pppppppiStack_68 = (int *******)0x0;
        if (uStack_10 != (int *******)0x0) {
          pppppppiStack_38 = (int *******)0x0;
          pppppppiStack_64 = param_2;
          do {
            param_2 = (int *******)0x0;
            if (uStack_3c != (int *******)0x0) {
              do {
                if (_uStack_44 != (int *******)0x0) {
                  pppppppiVar7 = apppppppiStack_54[1] + (int)param_2 * (int)_uStack_44;
                  pppppppiStack_6c = _uStack_44;
                  pppppppiVar13 = (int *******)ppppppiStack_20;
                  do {
                    *(int *******)
                     (((int)pppppppiStack_24 - (int)ppppppiStack_20) + (int)pppppppiVar13) =
                         apppppppiStack_54[0][(int)((int)pppppppiStack_38 + (int)param_2)];
                    *pppppppiVar13 = *pppppppiVar7;
                    pppppppiVar7 = pppppppiVar7 + 1;
                    pppppppiVar13 = pppppppiVar13 + 1;
                    pppppppiStack_6c = (int *******)((int)pppppppiStack_6c + -1);
                  } while (pppppppiStack_6c != (int *******)0x0);
                }
                iVar14 = FUN_00773063(pppppppiStack_18,_uStack_44);
                if (iVar14 < 0) goto LAB_0077bc80;
                uVar10 = (uint)_uStack_44 & 0xffffff;
                iVar14 = FUN_00773e3b(param_1,uVar10 | 0x25000000,pppppppiStack_18,pppppppiStack_24,
                                      ppppppiStack_20,0);
                if ((iVar14 < 0) ||
                   ((pppppppiVar7 = pppppppiStack_18, param_2 != (int *******)0x0 &&
                    ((iVar14 = FUN_00773063(ppiStack_14,_uStack_44), iVar14 < 0 ||
                     (iVar14 = FUN_00773e3b(param_1,uVar10 | 0x24000000,ppiStack_14,pppppppiStack_1c
                                            ,pppppppiStack_18,0),
                     pppppppiVar7 = (int *******)ppiStack_14, iVar14 < 0)))))) goto LAB_0077bc80;
                pppppppiVar13 = pppppppiStack_1c;
                for (uVar10 = (uint)_uStack_44 & 0x3fffffff; uVar10 != 0; uVar10 = uVar10 - 1) {
                  *pppppppiVar13 = *pppppppiVar7;
                  pppppppiVar7 = pppppppiVar7 + 1;
                  pppppppiVar13 = pppppppiVar13 + 1;
                }
                param_2 = (int *******)((int)param_2 + 1);
                for (iVar14 = 0; iVar14 != 0; iVar14 = iVar14 + -1) {
                  *(undefined1 *)pppppppiVar13 = *(undefined1 *)pppppppiVar7;
                  pppppppiVar7 = (int *******)((int)pppppppiVar7 + 1);
                  pppppppiVar13 = (int *******)((int)pppppppiVar13 + 1);
                }
              } while (param_2 < uStack_3c);
            }
            pppppppiVar13 = (int *******)0x0;
            pppppppiVar7 = pppppppiStack_64;
            if (_uStack_44 != (int *******)0x0) {
              do {
                *pppppppiVar7 = pppppppiStack_1c[(int)pppppppiVar13];
                pppppppiVar13 = (int *******)((int)pppppppiVar13 + 1);
                pppppppiVar7 = pppppppiVar7 + 1;
              } while (pppppppiVar13 < _uStack_44);
            }
            pppppppiStack_38 = (int *******)((int)pppppppiStack_38 + (int)uStack_3c);
            pppppppiStack_68 = (int *******)((int)pppppppiStack_68 + 1);
            pppppppiStack_64 = pppppppiStack_64 + (int)_uStack_44;
          } while (pppppppiStack_68 < uStack_10);
        }
      }
      else {
        pppppppiStack_c = operator_new((int)piStack_b8 << 2);
        if (pppppppiStack_c == (int *******)0x0) goto LAB_0077bc80;
        if (uStack_40 != (int *******)0x0) {
          pppppppiStack_6c = apppppppiStack_54[1];
          pppppppiStack_64 = uStack_40;
          pppppppiStack_68 = pppppppiStack_c;
          do {
            if (_uStack_44 != (int *******)0x0) {
              pppppppiStack_38 = _uStack_44;
              pppppppiVar7 = pppppppiStack_6c;
              pppppppiVar13 = pppppppiStack_68;
              do {
                *pppppppiVar13 = *pppppppiVar7;
                pppppppiVar7 = pppppppiVar7 + 1;
                pppppppiVar13 = pppppppiVar13 + (int)uStack_40;
                pppppppiStack_38 = (int *******)((int)pppppppiStack_38 + -1);
              } while (pppppppiStack_38 != (int *******)0x0);
              pppppppiStack_38 = (int *******)0x0;
            }
            pppppppiStack_68 = pppppppiStack_68 + 1;
            pppppppiStack_6c = pppppppiStack_6c + (int)_uStack_44;
            pppppppiStack_64 = (int *******)((int)pppppppiStack_64 + -1);
          } while (pppppppiStack_64 != (int *******)0x0);
        }
        uVar17 = FUN_00773063(param_2,uStack_8);
        if ((int)uVar17 < 0) goto LAB_0077bc80;
        pppppppiStack_38 = (int *******)0x0;
        if (uStack_10 != (int *******)0x0) {
          iStack_70 = (int)_uStack_44 << 2;
          ppppppiStack_74 = (int ******)((int)uStack_3c << 2);
          uStack_8 = apppppppiStack_54[0];
          pppppppiVar7 = _uStack_44;
          pppppppiStack_64 = (int *******)((ulonglong)uVar17 >> 0x20);
          do {
            pppppppiStack_6c = (int *******)0x0;
            if (pppppppiVar7 != (int *******)0x0) {
              uVar10 = (uint)uStack_3c & 0xffffff;
              pppppppiStack_58 = (int *******)((int)uStack_40 << 2);
              param_2 = pppppppiStack_64;
              pppppppiStack_68 = pppppppiStack_c;
              do {
                iVar14 = FUN_00773e3b(param_1,uVar10 | 0x30000000,param_2,uStack_8,pppppppiStack_68,
                                      0);
                if (iVar14 < 0) goto LAB_0077bc80;
                pppppppiStack_68 = (int *******)((int)pppppppiStack_68 + (int)pppppppiStack_58);
                pppppppiStack_6c = (int *******)((int)pppppppiStack_6c + 1);
                param_2 = param_2 + 1;
                pppppppiVar7 = _uStack_44;
              } while (pppppppiStack_6c < _uStack_44);
            }
            uStack_8 = (int *******)((int)uStack_8 + (int)ppppppiStack_74);
            pppppppiStack_38 = (int *******)((int)pppppppiStack_38 + 1);
            pppppppiStack_64 = (int *******)((int)pppppppiStack_64 + iStack_70);
          } while (pppppppiStack_38 < uStack_10);
        }
      }
    }
    break;
  case 0x32:
    if ((int *******)ppppppiStack_20 == (int *******)0x0) goto LAB_0077bc80;
    if (param_2 != (int *******)0x0) {
      *param_2 = (int ******)0xffffffff;
      uVar18 = 0x1000000000;
      pppppppiVar16 = (int *******)((uint)ppppppiStack_bc & 0xffffff | 0x35000000);
      pppppppiVar13 = apppppppiStack_54[0];
      goto LAB_0077b3b5;
    }
    break;
  case 0x33:
    if ((int *******)ppppppiStack_20 == (int *******)0x0) goto LAB_0077bc80;
    if (param_2 != (int *******)0x0) {
      if (uStack_8 != (int *******)0x1) {
        uVar10 = (uint)uStack_8 & 0xffffff;
        pppppppiStack_38 = (int *******)0xffffffff;
        pppppppiStack_64 = (int *******)0xffffffff;
        pppppppiStack_68 = (int *******)0xffffffff;
        iVar14 = FUN_00773e3b(param_1,uVar10 | 0x30000000,&pppppppiStack_38,apppppppiStack_54[0],
                              apppppppiStack_54[0],4);
        if (((iVar14 < 0) ||
            (iVar14 = FUN_00773e3b(param_1,0x16000001,&pppppppiStack_64,&pppppppiStack_38,0,4),
            iVar14 < 0)) ||
           ((iVar14 = FUN_00773e3b(param_1,0x12000001,&pppppppiStack_68,&pppppppiStack_64,0,4),
            iVar14 < 0 ||
            (pppppppiStack_c = operator_new((int)uStack_8 << 2), pppppppiStack_c == (int *******)0x0
            )))) goto LAB_0077bc80;
        pppppppiVar7 = (int *******)0x0;
        if (uStack_8 != (int *******)0x0) {
          do {
            pppppppiStack_c[(int)pppppppiVar7] = (int ******)pppppppiStack_68;
            pppppppiVar7 = (int *******)((int)pppppppiVar7 + 1);
          } while (pppppppiVar7 < uStack_8);
        }
        iVar14 = FUN_00773063(param_2,uStack_8);
        pppppppiVar13 = apppppppiStack_54[0];
        pppppppiVar7 = pppppppiStack_c;
        goto joined_r0x00779ed9;
      }
      pppppppiStack_c = operator_new(0x10);
      if (pppppppiStack_c == (int *******)0x0) goto LAB_0077bc80;
      uVar10 = 0;
      do {
        (&ppppppiStack_20)[uVar10] = (int ******)(pppppppiStack_c + uVar10);
        uVar10 = uVar10 + 1;
      } while (uVar10 < 4);
      iVar14 = FUN_00773063(ppppppiStack_20,1);
      if (((iVar14 < 0) || (iVar14 = FUN_00773063(pppppppiStack_1c,1), iVar14 < 0)) ||
         (((iVar14 = FUN_00773063(pppppppiStack_18,1), iVar14 < 0 ||
           ((((iVar14 = FUN_00773063(ppiStack_14,1), iVar14 < 0 ||
              (iVar14 = FUN_00773063(param_2,1), iVar14 < 0)) ||
             (iVar14 = FUN_00773e3b(param_1,0x11000001,ppppppiStack_20,apppppppiStack_54[0],0,0),
             iVar14 < 0)) ||
            ((iVar14 = FUN_00773e3b(param_1,0x22000001,pppppppiStack_1c,ppppppiStack_20,
                                    apppppppiStack_54[0],0x2000017), iVar14 < 0 ||
             (iVar14 = FUN_00773e3b(param_1,0x22000001,pppppppiStack_18,apppppppiStack_54[0],
                                    ppppppiStack_20,0x2000017), iVar14 < 0)))))) ||
          (iVar14 = FUN_00773e3b(param_1,0x11000001,ppiStack_14,pppppppiStack_18,0,0x1a), iVar14 < 0
          )))) goto LAB_0077bc80;
      uVar18 = CONCAT44(0x12,ppiStack_14);
      pppppppiVar13 = pppppppiStack_1c;
LAB_00779e06:
      pppppppiVar16 = (int *******)0x24000001;
      pppppppiVar7 = param_2;
      goto LAB_0077b3b5;
    }
    break;
  case 0x34:
    if (((int *******)ppppppiStack_20 == (int *******)0x0) || (pppppppiStack_1c == (int *******)0x0)
       ) goto LAB_0077bc80;
    if (param_2 != (int *******)0x0) {
      pppppppiStack_c = operator_new((int)uStack_8 << 3);
      if (pppppppiStack_c == (int *******)0x0) goto LAB_0077bc80;
      uVar10 = 0;
      pppppppiVar7 = pppppppiStack_c;
      do {
        (&ppppppiStack_5c)[uVar10] = (int ******)pppppppiVar7;
        uVar10 = uVar10 + 1;
        pppppppiVar7 = pppppppiVar7 + (int)uStack_8;
      } while (uVar10 < 2);
      iVar14 = FUN_00773063(ppppppiStack_5c,uStack_8);
      if (((iVar14 < 0) || (iVar14 = FUN_00773063(pppppppiStack_58,uStack_8), iVar14 < 0)) ||
         (iVar14 = FUN_00773063(param_2,uStack_8), iVar14 < 0)) goto LAB_0077bc80;
      uVar10 = (uint)uStack_8 & 0xffffff;
      iVar14 = FUN_00773e3b(param_1,uVar10 | 0x15000000,ppppppiStack_5c,apppppppiStack_54[0],0,0);
      if (iVar14 < 0) goto LAB_0077bc80;
      iVar14 = FUN_00773e3b(param_1,uVar10 | 0x25000000,pppppppiStack_58,apppppppiStack_54[1],
                            ppppppiStack_5c,0);
      pppppppiVar13 = pppppppiStack_58;
      goto joined_r0x00779fca;
    }
    break;
  case 0x35:
    if ((int *******)ppppppiStack_20 == (int *******)0x0) goto LAB_0077bc80;
    if (param_2 != (int *******)0x0) {
      uVar17 = 0x3f91df46aaaaaaab;
      goto LAB_00779ffc;
    }
    break;
  case 0x36:
    if (((int *******)ppppppiStack_20 == (int *******)0x0) || (pppppppiStack_1c == (int *******)0x0)
       ) goto LAB_0077bc80;
    if (param_2 != (int *******)0x0) {
      pppppppiVar16 = (int *******)((uint)uStack_8 & 0xffffff);
      pppppppiStack_38 = (int *******)0xffffffff;
      pppppppiStack_64 = (int *******)0xffffffff;
      pppppppiStack_68 = (int *******)0xffffffff;
      iVar14 = FUN_00773e3b(param_1,(uint)pppppppiVar16 | 0x30000000,&pppppppiStack_38,
                            apppppppiStack_54[0],apppppppiStack_54[1],0);
      if ((((iVar14 < 0) ||
           (iVar14 = FUN_00773e3b(param_1,0x24000001,&pppppppiStack_64,&pppppppiStack_38,
                                  &pppppppiStack_38,0), iVar14 < 0)) ||
          (iVar14 = FUN_00773e3b(param_1,0x11000001,&pppppppiStack_68,&pppppppiStack_64,0,0),
          iVar14 < 0)) ||
         (pppppppiStack_c = operator_new((int)uStack_8 << 3), pppppppiStack_c == (int *******)0x0))
      goto LAB_0077bc80;
      uVar10 = 0;
      pppppppiVar7 = pppppppiStack_c;
      do {
        (&ppppppiStack_5c)[uVar10] = (int ******)pppppppiVar7;
        uVar10 = uVar10 + 1;
        pppppppiVar7 = pppppppiVar7 + (int)uStack_8;
      } while (uVar10 < 2);
      pppppppiVar7 = (int *******)0x0;
      if (uStack_8 != (int *******)0x0) {
        do {
          ppppppiStack_5c[(int)pppppppiVar7] = (int *****)pppppppiStack_68;
          pppppppiVar7 = (int *******)((int)pppppppiVar7 + 1);
        } while (pppppppiVar7 < uStack_8);
      }
      iVar14 = FUN_00773063(pppppppiStack_58,uStack_8);
      if (iVar14 < 0) goto LAB_0077bc80;
      uVar17 = FUN_00773063(param_2,uStack_8);
      if (((int)uVar17 < 0) ||
         (iVar14 = FUN_00773e3b(param_1,(uint)pppppppiVar16 | 0x25000000,pppppppiStack_58,
                                apppppppiStack_54[1],(int)((ulonglong)uVar17 >> 0x20),0), iVar14 < 0
         )) goto LAB_0077bc80;
      uVar18 = ZEXT48(apppppppiStack_54[0]);
      pppppppiVar13 = pppppppiStack_58;
      goto LAB_0077a5d2;
    }
    break;
  case 0x37:
    if ((((int *******)ppppppiStack_20 == (int *******)0x0) ||
        (pppppppiStack_1c == (int *******)0x0)) || (pppppppiStack_18 == (int *******)0x0))
    goto LAB_0077bc80;
    if (param_2 != (int *******)0x0) {
      uStack_40 = (int *******)0xffffffff;
      uVar17 = FUN_00773063(&pppppppiStack_6c,1);
      if ((int)uVar17 < 0) goto LAB_0077bc80;
      uVar17 = FUN_00773063(auStack_104,(int)((ulonglong)uVar17 >> 0x20));
      if ((int)uVar17 < 0) goto LAB_0077bc80;
      uVar17 = FUN_00773063(&stack0xffffffbc,(int)((ulonglong)uVar17 >> 0x20));
      if ((int)uVar17 < 0) goto LAB_0077bc80;
      uVar17 = FUN_00773063(&uStack_10,(int)((ulonglong)uVar17 >> 0x20));
      if ((int)uVar17 < 0) goto LAB_0077bc80;
      uVar17 = FUN_00773063(&pppppppiStack_38,(int)((ulonglong)uVar17 >> 0x20));
      if ((int)uVar17 < 0) goto LAB_0077bc80;
      uVar17 = FUN_00773063(&pppppppiStack_64,(int)((ulonglong)uVar17 >> 0x20));
      if ((int)uVar17 < 0) goto LAB_0077bc80;
      uVar17 = FUN_00773063(auStack_108,(int)((ulonglong)uVar17 >> 0x20));
      if ((int)uVar17 < 0) goto LAB_0077bc80;
      uVar17 = FUN_00773063(&pppppppiStack_68,(int)((ulonglong)uVar17 >> 0x20));
      if ((int)uVar17 < 0) goto LAB_0077bc80;
      uVar17 = FUN_00773063(&ppppppiStack_74,(int)((ulonglong)uVar17 >> 0x20));
      if ((int)uVar17 < 0) goto LAB_0077bc80;
      uVar17 = FUN_00773063(&iStack_70,(int)((ulonglong)uVar17 >> 0x20));
      if (((int)uVar17 < 0) ||
         (iVar14 = FUN_00773063(&pppppppiStack_58,(int)((ulonglong)uVar17 >> 0x20)), iVar14 < 0))
      goto LAB_0077bc80;
      uStack_3c = (int *******)((uint)uStack_8 & 0xffffff);
      iVar14 = FUN_00773e3b(param_1,(uint)uStack_3c | 0x30000000,&uStack_40,apppppppiStack_54[0],
                            apppppppiStack_54[1],0);
      if (((iVar14 < 0) ||
          (((((iVar14 = FUN_00773e3b(param_1,0x25000001,&pppppppiStack_6c,&uStack_40,&uStack_40,4),
              iVar14 < 0 ||
              (iVar14 = FUN_00773e3b(param_1,0x25000001,auStack_104,apppppppiStack_54[2],
                                     apppppppiStack_54[2],4), iVar14 < 0)) ||
             (iVar14 = FUN_00773e3b(param_1,0x11000001,&stack0xffffffbc,&pppppppiStack_6c,0,8),
             iVar14 < 0)) ||
            ((iVar14 = FUN_00773e3b(param_1,0x24000001,&uStack_10,in_ECX + 0x20,&stack0xffffffbc,0),
             iVar14 < 0 ||
             (iVar14 = FUN_00773e3b(param_1,0x25000001,&pppppppiStack_38,auStack_104,&uStack_10,0),
             iVar14 < 0)))) ||
           (iVar14 = FUN_00773e3b(param_1,0x23000001,&pppppppiStack_64,&pppppppiStack_38,
                                  in_ECX + 0x24,0x2000017), iVar14 < 0)))) ||
         ((((iVar14 = FUN_00773e3b(param_1,0x25000001,auStack_108,&pppppppiStack_38,
                                   &pppppppiStack_64,4), iVar14 < 0 ||
            (iVar14 = FUN_00773e3b(param_1,0x25000001,&pppppppiStack_68,apppppppiStack_54[2],
                                   &pppppppiStack_64,0), iVar14 < 0)) ||
           (iVar14 = FUN_00773e3b(param_1,0x25000001,&ppppppiStack_74,&pppppppiStack_68,&uStack_40,0
                                 ), iVar14 < 0)) ||
          (((iVar14 = FUN_00773e3b(param_1,0x16000001,&iStack_70,auStack_108,0,4), iVar14 < 0 ||
            (iVar14 = FUN_00773e3b(param_1,0x24000001,&pppppppiStack_58,&ppppppiStack_74,&iStack_70,
                                   0), iVar14 < 0)) ||
           (pppppppiStack_c = operator_new((int)uStack_8 * 0x14),
           pppppppiStack_c == (int *******)0x0)))))) goto LAB_0077bc80;
      uVar10 = 0;
      pppppppiVar7 = pppppppiStack_c;
      do {
        (&pppppppiStack_24)[uVar10] = pppppppiVar7;
        uVar10 = uVar10 + 1;
        pppppppiVar7 = pppppppiVar7 + (int)uStack_8;
      } while (uVar10 < 5);
      if (uStack_8 != (int *******)0x0) {
        pppppppiVar7 = (int *******)ppiStack_14;
        pppppppiVar13 = uStack_8;
        do {
          *(int ********)(((int)pppppppiStack_18 - (int)ppiStack_14) + (int)pppppppiVar7) =
               pppppppiStack_68;
          *pppppppiVar7 = (int ******)pppppppiStack_58;
          pppppppiVar7 = pppppppiVar7 + 1;
          pppppppiVar13 = (int *******)((int)pppppppiVar13 + -1);
        } while (pppppppiVar13 != (int *******)0x0);
      }
      iVar14 = FUN_00773063(pppppppiStack_24,uStack_8);
      if (((iVar14 < 0) || (iVar14 = FUN_00773063(ppppppiStack_20,uStack_8), iVar14 < 0)) ||
         ((iVar14 = FUN_00773063(pppppppiStack_1c,uStack_8), iVar14 < 0 ||
          (iVar14 = FUN_00773063(param_2,uStack_8), pppppppiVar16 = uStack_3c, iVar14 < 0))))
      goto LAB_0077bc80;
      uStack_8 = (int *******)((uint)uStack_3c | 0x25000000);
      iVar14 = FUN_00773e3b(param_1,uStack_8,pppppppiStack_24,pppppppiStack_18,apppppppiStack_54[0],
                            0);
      if (((iVar14 < 0) ||
          (iVar14 = FUN_00773e3b(param_1,uStack_8,ppppppiStack_20,ppiStack_14,apppppppiStack_54[1],0
                                ), iVar14 < 0)) ||
         (iVar14 = FUN_00773e3b(param_1,(uint)pppppppiVar16 | 0x11000000,pppppppiStack_1c,
                                ppppppiStack_20,0,0), iVar14 < 0)) goto LAB_0077bc80;
      uVar18 = ZEXT48(pppppppiStack_1c);
      pppppppiVar13 = pppppppiStack_24;
      goto LAB_0077a5d2;
    }
    break;
  case 0x38:
    if ((int *******)ppppppiStack_20 == (int *******)0x0) goto LAB_0077bc80;
    if (param_2 != (int *******)0x0) {
      ppppppiVar9 = (int ******)
                    FUN_00784f26(*(undefined4 *)(*(int *)(in_ECX + 8) + 0x50),0,0,0x3fe0000000000000
                                );
      pppppppiStack_c = operator_new((int)uStack_8 << 4);
      if (pppppppiStack_c == (int *******)0x0) goto LAB_0077bc80;
      uVar10 = 0;
      pppppppiVar7 = pppppppiStack_c;
      do {
        (&ppppppiStack_20)[uVar10] = (int ******)pppppppiVar7;
        uVar10 = uVar10 + 1;
        pppppppiVar7 = pppppppiVar7 + (int)uStack_8;
      } while (uVar10 < 4);
      pppppppiVar7 = uStack_8;
      pppppppiVar13 = (int *******)ppiStack_14;
      if (uStack_8 != (int *******)0x0) {
        for (; pppppppiVar7 != (int *******)0x0;
            pppppppiVar7 = (int *******)((int)pppppppiVar7 + -1)) {
          *pppppppiVar13 = ppppppiVar9;
          pppppppiVar13 = pppppppiVar13 + 1;
        }
      }
      iVar14 = FUN_00773063(ppppppiStack_20,uStack_8);
      if ((((iVar14 < 0) || (iVar14 = FUN_00773063(pppppppiStack_1c,uStack_8), iVar14 < 0)) ||
          (iVar14 = FUN_00773063(pppppppiStack_18,uStack_8), iVar14 < 0)) ||
         (iVar14 = FUN_00773063(param_2,uStack_8), iVar14 < 0)) goto LAB_0077bc80;
      uVar10 = (uint)uStack_8 & 0xffffff;
      uStack_44 = SUB43(uStack_8,0);
      _uStack_44 = (int *******)CONCAT13(0x24,uStack_44);
      iVar14 = FUN_00773e3b(param_1,_uStack_44,ppppppiStack_20,apppppppiStack_54[0],ppiStack_14,0);
      if (((iVar14 < 0) ||
          (iVar14 = FUN_00773e3b(param_1,uVar10 | 0x13000000,pppppppiStack_1c,ppppppiStack_20,0,0x14
                                ), iVar14 < 0)) ||
         (iVar14 = FUN_00773e3b(param_1,uVar10 | 0x11000000,pppppppiStack_18,pppppppiStack_1c,0,0x18
                               ), iVar14 < 0)) goto LAB_0077bc80;
      uVar18 = CONCAT44(2,pppppppiStack_18);
      pppppppiVar16 = _uStack_44;
      pppppppiVar7 = param_2;
      pppppppiVar13 = (int *******)ppppppiStack_20;
      goto LAB_0077b3b5;
    }
    break;
  case 0x39:
    if ((int *******)ppppppiStack_20 == (int *******)0x0) goto LAB_0077bc80;
    if (param_2 != (int *******)0x0) {
      pppppppiStack_c = operator_new((int)uStack_8 << 2);
      if (((pppppppiStack_c == (int *******)0x0) ||
          (iVar14 = FUN_00773063(pppppppiStack_c,uStack_8), iVar14 < 0)) ||
         (iVar14 = FUN_00773063(param_2,uStack_8), iVar14 < 0)) goto LAB_0077bc80;
      uVar10 = (uint)uStack_8 & 0xffffff;
      iVar14 = FUN_00773e3b(param_1,uVar10 | 0x16000000,pppppppiStack_c,apppppppiStack_54[0],0,4);
      if (iVar14 < 0) goto LAB_0077bc80;
      uVar18 = 0x400000000;
      pppppppiVar16 = (int *******)(uVar10 | 0x12000000);
      pppppppiVar7 = param_2;
      pppppppiVar13 = pppppppiStack_c;
      goto LAB_0077b3b5;
    }
    break;
  case 0x3a:
    if ((int *******)ppppppiStack_20 == (int *******)0x0) goto LAB_0077bc80;
    if (param_2 != (int *******)0x0) {
      pppppppiStack_c = operator_new((int)uStack_8 * 0xc);
      if (pppppppiStack_c == (int *******)0x0) goto LAB_0077bc80;
      uVar10 = 0;
      pppppppiVar7 = pppppppiStack_c;
      do {
        (&pppppppiStack_60)[uVar10] = pppppppiVar7;
        uVar10 = uVar10 + 1;
        pppppppiVar7 = pppppppiVar7 + (int)uStack_8;
      } while (uVar10 < 3);
      if (uStack_8 != (int *******)0x0) {
        pppppppiVar7 = (int *******)ppppppiStack_5c;
        pppppppiVar13 = uStack_8;
        do {
          *(undefined4 *)(((int)pppppppiStack_60 - (int)ppppppiStack_5c) + (int)pppppppiVar7) =
               *(undefined4 *)(in_ECX + 0x24);
          *pppppppiVar7 = *(int *******)(in_ECX + 0x20);
          pppppppiVar7 = pppppppiVar7 + 1;
          pppppppiVar13 = (int *******)((int)pppppppiVar13 + -1);
        } while (pppppppiVar13 != (int *******)0x0);
      }
      iVar14 = FUN_00773063(pppppppiStack_58,uStack_8);
      if ((iVar14 < 0) || (iVar14 = FUN_00773063(param_2,uStack_8), iVar14 < 0)) goto LAB_0077bc80;
      uVar10 = (uint)uStack_8 & 0xffffff;
      iVar14 = FUN_00773e3b(param_1,uVar10 | 0x21000000,pppppppiStack_58,apppppppiStack_54[0],
                            pppppppiStack_60,4);
      if (iVar14 < 0) goto LAB_0077bc80;
      uVar18 = CONCAT44(0x14,ppppppiStack_5c);
      pppppppiVar13 = pppppppiStack_58;
      goto LAB_0077a895;
    }
    break;
  case 0x3b:
    if ((int *******)ppppppiStack_20 == (int *******)0x0) goto LAB_0077bc80;
    if (param_2 != (int *******)0x0) {
      pppppppiStack_c = operator_new((int)uStack_8 << 4);
      if (pppppppiStack_c == (int *******)0x0) goto LAB_0077bc80;
      uVar10 = 0;
      pppppppiVar7 = pppppppiStack_c;
      do {
        (&ppppppiStack_20)[uVar10] = (int ******)pppppppiVar7;
        uVar10 = uVar10 + 1;
        pppppppiVar7 = pppppppiVar7 + (int)uStack_8;
      } while (uVar10 < 4);
      iVar14 = FUN_00773063(ppppppiStack_20,uStack_8);
      if (((iVar14 < 0) || (iVar14 = FUN_00773063(pppppppiStack_1c,uStack_8), iVar14 < 0)) ||
         ((iVar14 = FUN_00773063(pppppppiStack_18,uStack_8), iVar14 < 0 ||
          ((iVar14 = FUN_00773063(ppiStack_14,uStack_8), iVar14 < 0 ||
           (iVar14 = FUN_00773063(param_2,uStack_8), iVar14 < 0)))))) goto LAB_0077bc80;
      uStack_3c = (int *******)((uint)uStack_8 & 0xffffff);
      uStack_10 = (int *******)((uint)uStack_3c | 0x11000000);
      iVar14 = FUN_00773e3b(param_1,uStack_10,ppppppiStack_20,apppppppiStack_54[0],0,0);
      if (iVar14 < 0) goto LAB_0077bc80;
      pppppppiStack_38 = (int *******)((uint)uStack_3c | 0x22000000);
      iVar14 = FUN_00773e3b(param_1,pppppppiStack_38,pppppppiStack_1c,ppppppiStack_20,
                            apppppppiStack_54[0],0x2000017);
      if (((iVar14 < 0) ||
          (iVar14 = FUN_00773e3b(param_1,pppppppiStack_38,pppppppiStack_18,apppppppiStack_54[0],
                                 ppppppiStack_20,0x2000017), iVar14 < 0)) ||
         (iVar14 = FUN_00773e3b(param_1,uStack_10,ppiStack_14,pppppppiStack_18,0,0x1a), iVar14 < 0))
      goto LAB_0077bc80;
      uVar18 = CONCAT44(0x12,ppiStack_14);
      pppppppiVar16 = (int *******)((uint)uStack_3c | 0x24000000);
      pppppppiVar7 = param_2;
      pppppppiVar13 = pppppppiStack_1c;
      goto LAB_0077b3b5;
    }
    break;
  case 0x3c:
    if ((int *******)ppppppiStack_20 == (int *******)0x0) goto LAB_0077bc80;
    if (param_2 != (int *******)0x0) {
      iVar14 = FUN_00773063(param_2,uStack_8);
      if (iVar14 < 0) goto LAB_0077bc80;
      lVar19 = ZEXT48(uStack_8) << 0x20;
      pppppppiVar7 = param_2;
      goto LAB_0077aaa9;
    }
    break;
  case 0x3d:
    if ((int *******)ppppppiStack_20 == (int *******)0x0) goto LAB_0077bc80;
    uVar10 = (int)ppppppiStack_bc << 2;
    apppppppiStack_54[1] = operator_new(uVar10);
    if ((apppppppiStack_54[1] == (int *******)0x0) ||
       (apppppppiStack_54[2] = operator_new(uVar10), apppppppiStack_54[2] == (int *******)0x0))
    goto LAB_0077bc80;
    uVar17 = FUN_00773063(apppppppiStack_54[1],ppppppiVar9);
    if ((int)uVar17 < 0) goto LAB_0077bc80;
    uVar17 = FUN_00773063((int)((ulonglong)uVar17 >> 0x20),ppppppiVar9);
    if ((int)uVar17 < 0) goto LAB_0077bc80;
    lVar19 = CONCAT44(ppppppiVar9,(int)((ulonglong)uVar17 >> 0x20));
    pppppppiVar7 = apppppppiStack_54[1];
LAB_0077aaa9:
    iVar14 = FUN_00774678(param_1,apppppppiStack_54[0],pppppppiVar7,lVar19);
    goto LAB_0077b3bf;
  case 0x3e:
    if ((int *******)ppppppiStack_20 == (int *******)0x0) goto LAB_0077bc80;
    if (param_2 != (int *******)0x0) {
      uVar6 = FUN_00784f26(*(undefined4 *)(*(int *)(in_ECX + 8) + 0x50),0,0,0x3fe71547652b82fe);
      pppppppiStack_58 =
           (int *******)
           FUN_00784f26(*(undefined4 *)(*(int *)(in_ECX + 8) + 0x50),0,0,0x3fe0000000000000);
      pppppppiStack_c = operator_new((int)uStack_8 << 5);
      if (pppppppiStack_c == (int *******)0x0) goto LAB_0077bc80;
      uVar10 = 0;
      pppppppiVar7 = pppppppiStack_c;
      do {
        (&pppppppiStack_30)[uVar10] = pppppppiVar7;
        uVar10 = uVar10 + 1;
        pppppppiVar7 = pppppppiVar7 + (int)uStack_8;
      } while (uVar10 < 8);
      if (uStack_8 != (int *******)0x0) {
        pppppppiVar7 = (int *******)ppiStack_14;
        pppppppiVar13 = uStack_8;
        do {
          *(undefined4 *)(((int)pppppppiStack_18 - (int)ppiStack_14) + (int)pppppppiVar7) = uVar6;
          *pppppppiVar7 = (int ******)pppppppiStack_58;
          pppppppiVar7 = pppppppiVar7 + 1;
          pppppppiVar13 = (int *******)((int)pppppppiVar13 + -1);
        } while (pppppppiVar13 != (int *******)0x0);
      }
      iVar14 = FUN_00773063(pppppppiStack_30,uStack_8);
      if (((iVar14 < 0) || (iVar14 = FUN_00773063(appppppiStack_2c[0],uStack_8), iVar14 < 0)) ||
         ((((iVar14 = FUN_00773063(appppppiStack_2c[1],uStack_8), iVar14 < 0 ||
            ((iVar14 = FUN_00773063(pppppppiStack_24,uStack_8), iVar14 < 0 ||
             (iVar14 = FUN_00773063(ppppppiStack_20,uStack_8), iVar14 < 0)))) ||
           (iVar14 = FUN_00773063(pppppppiStack_1c,uStack_8), iVar14 < 0)) ||
          (iVar14 = FUN_00773063(param_2,uStack_8), iVar14 < 0)))) goto LAB_0077bc80;
      uVar10 = (uint)uStack_8 & 0xffffff;
      uVar2 = (undefined3)uStack_8;
      uStack_8 = (int *******)CONCAT13(0x25,(undefined3)uStack_8);
      iVar14 = FUN_00773e3b(param_1,uStack_8,pppppppiStack_30,apppppppiStack_54[0],pppppppiStack_18,
                            0);
      if (iVar14 < 0) goto LAB_0077bc80;
      uStack_3c = (int *******)CONCAT13(0x14,uVar2);
      iVar14 = FUN_00773e3b(param_1,uStack_3c,appppppiStack_2c[0],pppppppiStack_30,0,4);
      if (iVar14 < 0) goto LAB_0077bc80;
      uStack_10 = (int *******)CONCAT13(0x11,uVar2);
      iVar14 = FUN_00773e3b(param_1,uStack_10,appppppiStack_2c[1],pppppppiStack_30,0,0);
      if ((((iVar14 < 0) ||
           (iVar14 = FUN_00773e3b(param_1,uStack_3c,pppppppiStack_24,appppppiStack_2c[1],0,4),
           iVar14 < 0)) ||
          (iVar14 = FUN_00773e3b(param_1,uStack_10,ppppppiStack_20,pppppppiStack_24,0,8), iVar14 < 0
          )) || (iVar14 = FUN_00773e3b(param_1,uVar10 | 0x24000000,pppppppiStack_1c,
                                       appppppiStack_2c[0],ppppppiStack_20,0), iVar14 < 0))
      goto LAB_0077bc80;
      uVar6 = 0;
      goto LAB_0077ace6;
    }
    break;
  case 0x3f:
    if ((((int *******)ppppppiStack_20 == (int *******)0x0) ||
        (pppppppiStack_1c == (int *******)0x0)) || (pppppppiStack_18 == (int *******)0x0))
    goto LAB_0077bc80;
    if (param_2 != (int *******)0x0) {
      ppppppiStack_74 =
           (int ******)
           FUN_00784f26(*(undefined4 *)(*(int *)(in_ECX + 8) + 0x50),0,0,0xc000000000000000);
      iStack_70 = FUN_00784f26(*(undefined4 *)(*(int *)(in_ECX + 8) + 0x50),0,0,0x4008000000000000);
      pppppppiVar7 = operator_new((int)uStack_8 * 0x38);
      pppppppiStack_c = pppppppiVar7;
      if (pppppppiVar7 == (int *******)0x0) goto LAB_0077bc80;
      uVar10 = 0;
      do {
        aiStack_100[uVar10] = (int)pppppppiVar7;
        uVar10 = uVar10 + 1;
        pppppppiVar7 = pppppppiVar7 + (int)uStack_8;
      } while (uVar10 < 0xe);
      uVar10 = 0;
      do {
        uVar17 = FUN_00773063(aiStack_100[uVar10],uStack_8);
        if ((int)uVar17 < 0) goto LAB_0077bc80;
        uVar10 = (int)((ulonglong)uVar17 >> 0x20) + 1;
      } while (uVar10 < 10);
      if (uStack_8 != (int *******)0x0) {
        pppppppiStack_58 = uStack_8;
        puVar8 = puStack_d4;
        do {
          *(undefined4 *)((iStack_d8 - (int)puStack_d4) + (int)puVar8) =
               *(undefined4 *)(in_ECX + 0x24);
          *puVar8 = *(undefined4 *)(in_ECX + 0x20);
          *(int *******)((iStack_d0 - (int)puStack_d4) + (int)puVar8) = ppppppiStack_74;
          *(int *)((iStack_cc - (int)puStack_d4) + (int)puVar8) = iStack_70;
          puVar8 = puVar8 + 1;
          pppppppiStack_58 = (int *******)((int)pppppppiStack_58 + -1);
        } while (pppppppiStack_58 != (int *******)0x0);
      }
      iVar14 = FUN_00773063(param_2,uStack_8);
      pppppppiVar7 = uStack_8;
      if (iVar14 < 0) goto LAB_0077bc80;
      uVar10 = (uint)uStack_8 & 0xffffff;
      iVar14 = FUN_00773e3b(param_1,uVar10 | 0x11000000,aiStack_100[0],apppppppiStack_54[0],0,0);
      if (iVar14 < 0) goto LAB_0077bc80;
      uStack_44 = SUB43(pppppppiVar7,0);
      uVar2 = uStack_44;
      _uStack_44 = (int *******)CONCAT13(0x24,uStack_44);
      iVar14 = FUN_00773e3b(param_1,_uStack_44,aiStack_100[1],apppppppiStack_54[1],aiStack_100[0],0)
      ;
      if (((iVar14 < 0) ||
          (iVar14 = FUN_00773e3b(param_1,_uStack_44,appppppiStack_f8[0],apppppppiStack_54[2],
                                 aiStack_100[0],0), iVar14 < 0)) ||
         (iVar14 = FUN_00773e3b(param_1,uVar10 | 0x12000000,appppppiStack_f8[1],aiStack_100[1],0,0),
         iVar14 < 0)) goto LAB_0077bc80;
      uStack_8 = (int *******)CONCAT13(0x25,uVar2);
      iVar14 = FUN_00773e3b(param_1,uStack_8,appppppiStack_f8[2],appppppiStack_f8[0],
                            appppppiStack_f8[1],0);
      if (((iVar14 < 0) ||
          (iVar14 = FUN_00773e3b(param_1,uVar10 | 0x21000000,aiStack_ec[0],appppppiStack_f8[2],
                                 iStack_d8,4), iVar14 < 0)) ||
         ((iVar14 = FUN_00773e3b(param_1,uVar10 | 0x20000000,aiStack_ec[1],aiStack_ec[0],puStack_d4,
                                 0x14), iVar14 < 0 ||
          (((iVar14 = FUN_00773e3b(param_1,uStack_8,aiStack_ec[2],aiStack_ec[1],iStack_d0,8),
            iVar14 < 0 ||
            (iVar14 = FUN_00773e3b(param_1,_uStack_44,pppppppiStack_e0,aiStack_ec[2],iStack_cc,0),
            iVar14 < 0)) ||
           (iVar14 = FUN_00773e3b(param_1,uStack_8,uStack_dc,aiStack_ec[1],aiStack_ec[1],0x14),
           iVar14 < 0)))))) goto LAB_0077bc80;
      uVar18 = (ulonglong)uStack_dc;
      pppppppiVar16 = uStack_8;
      pppppppiVar7 = param_2;
      pppppppiVar13 = pppppppiStack_e0;
      goto LAB_0077b3b5;
    }
    break;
  case 0x40:
    if ((int *******)ppppppiStack_20 == (int *******)0x0) goto LAB_0077bc80;
    if (param_2 != (int *******)0x0) {
      iVar14 = FUN_00773063(param_2,uStack_8);
      pppppppiVar13 = apppppppiStack_54[0];
      goto joined_r0x0077afba;
    }
    break;
  case 0x41:
    if (((int *******)ppppppiStack_20 == (int *******)0x0) || (pppppppiStack_1c == (int *******)0x0)
       ) goto LAB_0077bc80;
    if (param_2 != (int *******)0x0) {
      iVar14 = FUN_00773063(param_2,uStack_8);
      if (iVar14 < 0) goto LAB_0077bc80;
      pppppppiVar16 = (int *******)((uint)uStack_8 & 0xffffff);
      pppppppiVar13 = apppppppiStack_54[1];
      pppppppiVar7 = apppppppiStack_54[0];
      goto LAB_0077b020;
    }
    break;
  case 0x42:
    if (((int *******)ppppppiStack_20 == (int *******)0x0) ||
       (pppppppiStack_c = operator_new((int)uStack_8 * 0xc), pppppppiStack_c == (int *******)0x0))
    goto LAB_0077bc80;
    uVar10 = 0;
    pppppppiVar7 = pppppppiStack_c;
    do {
      (&pppppppiStack_60)[uVar10] = pppppppiVar7;
      uVar10 = uVar10 + 1;
      pppppppiVar7 = pppppppiVar7 + (int)uStack_8;
    } while (uVar10 < 3);
    iVar14 = FUN_00773063(pppppppiStack_60,uStack_8);
    if ((((iVar14 < 0) || (iVar14 = FUN_00773063(ppppppiStack_5c,uStack_8), iVar14 < 0)) ||
        (iVar14 = FUN_00773063(pppppppiStack_58,uStack_8), iVar14 < 0)) ||
       ((iVar14 = FUN_00773063(param_2,uStack_8), iVar14 < 0 ||
        (iVar14 = FUN_00774678(param_1,apppppppiStack_54[0],pppppppiStack_60,ppppppiStack_5c),
        iVar14 < 0)))) goto LAB_0077bc80;
    uVar10 = (uint)uStack_8 & 0xffffff;
    iVar14 = FUN_00773e3b(param_1,uVar10 | 0x12000000,pppppppiStack_58,ppppppiStack_5c,0,0);
    if (iVar14 < 0) goto LAB_0077bc80;
    uVar18 = ZEXT48(pppppppiStack_58);
    pppppppiVar13 = pppppppiStack_60;
LAB_0077b118:
    pppppppiVar16 = (int *******)(uVar10 | 0x25000000);
    pppppppiVar7 = param_2;
LAB_0077b3b5:
    iVar14 = FUN_00773e3b(param_1,pppppppiVar16,pppppppiVar7,pppppppiVar13,uVar18);
LAB_0077b3bf:
    if (iVar14 < 0) goto LAB_0077bc80;
    break;
  case 0x43:
    if ((int *******)ppppppiStack_20 == (int *******)0x0) goto LAB_0077bc80;
    if (param_2 != (int *******)0x0) {
      ppppppiVar9 = (int ******)
                    FUN_00784f26(*(undefined4 *)(*(int *)(in_ECX + 8) + 0x50),0,0,0x3fe71547652b82fe
                                );
      pppppppiStack_c = operator_new((int)uStack_8 * 0x24);
      if (pppppppiStack_c == (int *******)0x0) goto LAB_0077bc80;
      uVar10 = 0;
      pppppppiVar7 = pppppppiStack_c;
      do {
        (&piStack_34)[uVar10] = (int *)pppppppiVar7;
        uVar10 = uVar10 + 1;
        pppppppiVar7 = pppppppiVar7 + (int)uStack_8;
      } while (uVar10 < 9);
      pppppppiVar7 = uStack_8;
      pppppppiVar13 = (int *******)ppiStack_14;
      if (uStack_8 != (int *******)0x0) {
        for (; pppppppiVar7 != (int *******)0x0;
            pppppppiVar7 = (int *******)((int)pppppppiVar7 + -1)) {
          *pppppppiVar13 = ppppppiVar9;
          pppppppiVar13 = pppppppiVar13 + 1;
        }
      }
      iVar14 = FUN_00773063(piStack_34,uStack_8);
      if (((((iVar14 < 0) || (iVar14 = FUN_00773063(pppppppiStack_30,uStack_8), iVar14 < 0)) ||
           ((iVar14 = FUN_00773063(appppppiStack_2c[0],uStack_8), iVar14 < 0 ||
            ((iVar14 = FUN_00773063(appppppiStack_2c[1],uStack_8), iVar14 < 0 ||
             (iVar14 = FUN_00773063(pppppppiStack_24,uStack_8), iVar14 < 0)))))) ||
          (iVar14 = FUN_00773063(ppppppiStack_20,uStack_8), iVar14 < 0)) ||
         (((iVar14 = FUN_00773063(pppppppiStack_1c,uStack_8), iVar14 < 0 ||
           (iVar14 = FUN_00773063(pppppppiStack_18,uStack_8), iVar14 < 0)) ||
          (iVar14 = FUN_00773063(param_2,uStack_8), iVar14 < 0)))) goto LAB_0077bc80;
      uVar10 = (uint)uStack_8 & 0xffffff;
      uVar2 = (undefined3)uStack_8;
      uStack_8 = (int *******)CONCAT13(0x25,(undefined3)uStack_8);
      iVar14 = FUN_00773e3b(param_1,uStack_8,piStack_34,apppppppiStack_54[0],ppiStack_14,0);
      if (iVar14 < 0) goto LAB_0077bc80;
      uStack_3c = (int *******)CONCAT13(0x14,uVar2);
      iVar14 = FUN_00773e3b(param_1,uStack_3c,pppppppiStack_30,piStack_34,0,4);
      if (iVar14 < 0) goto LAB_0077bc80;
      uStack_10 = (int *******)CONCAT13(0x11,uVar2);
      iVar14 = FUN_00773e3b(param_1,uStack_10,appppppiStack_2c[0],piStack_34,0,0);
      if (((iVar14 < 0) ||
          (iVar14 = FUN_00773e3b(param_1,uStack_3c,appppppiStack_2c[1],appppppiStack_2c[0],0,4),
          iVar14 < 0)) ||
         (iVar14 = FUN_00773e3b(param_1,uStack_10,pppppppiStack_24,appppppiStack_2c[1],0,8),
         iVar14 < 0)) goto LAB_0077bc80;
      _uStack_44 = (int *******)CONCAT13(0x24,uVar2);
      iVar14 = FUN_00773e3b(param_1,_uStack_44,ppppppiStack_20,pppppppiStack_30,pppppppiStack_24,0);
      if (((iVar14 < 0) ||
          (iVar14 = FUN_00773e3b(param_1,_uStack_44,pppppppiStack_1c,pppppppiStack_30,
                                 appppppiStack_2c[1],4), iVar14 < 0)) ||
         (iVar14 = FUN_00773e3b(param_1,uVar10 | 0x12000000,pppppppiStack_18,pppppppiStack_1c,0,4),
         iVar14 < 0)) goto LAB_0077bc80;
      uVar18 = ZEXT48(pppppppiStack_18);
      pppppppiVar16 = uStack_8;
      pppppppiVar7 = param_2;
      pppppppiVar13 = (int *******)ppppppiStack_20;
      goto LAB_0077b3b5;
    }
    break;
  case 0x44:
    if (((int *******)ppppppiStack_20 == (int *******)0x0) || (pppppppiStack_1c == (int *******)0x0)
       ) goto LAB_0077bc80;
    if (param_2 != (int *******)0x0) {
      uVar10 = 0;
      do {
        (&ppppppiStack_20)[uVar10] = *apppppppiStack_54[0];
        (&pppppppiStack_18)[uVar10] = (int *******)*apppppppiStack_54[1];
        uVar10 = uVar10 + 1;
      } while (uVar10 < 2);
      pppppppiStack_58 = (int *******)*apppppppiStack_54[1];
      FUN_00776527(0,&pppppppiStack_58,1);
      iVar14 = *(int *)(in_ECX + 8);
      ppppppiVar9 = (*(int ********)(iVar14 + 0x14))[(int)pppppppiStack_18];
      if (((*(byte *)(*(int *)(*(int *)(iVar14 + 0x10) + (int)*ppppppiVar9 * 4) + 4) & 8) != 0) &&
         (ppppppiVar9[3] == (int *****)0x0)) {
        uStack_40 = (int *******)0x0;
        pppppppiVar7 = *(int ********)(iVar14 + 0x14);
        if (*(int *)(iVar14 + 8) != 0) {
          do {
            pppppppiStack_38 = pppppppiVar7;
            ppppppiVar12 = *pppppppiStack_38;
            if ((((*ppppppiVar9 == *ppppppiVar12) && (ppppppiVar9[1] == ppppppiVar12[1])) &&
                (ppppppiVar9[2] == ppppppiVar12[2])) && (ppppppiVar12[3] == (int *****)0x1)) {
              ppiStack_14 = (int **)uStack_40;
              break;
            }
            uStack_40 = (int *******)((int)uStack_40 + 1);
            pppppppiStack_38 = pppppppiStack_38 + 1;
            pppppppiVar7 = pppppppiStack_38;
          } while (uStack_40 < *(int ********)(*(int *)(in_ECX + 8) + 8));
        }
        if (uStack_40 == *(int ********)(iVar14 + 8)) {
          FUN_00773cf1();
        }
      }
      iVar14 = FUN_00773063(param_2,uStack_8);
      if (iVar14 < 0) goto LAB_0077bc80;
      uVar18 = ZEXT48(&pppppppiStack_18);
      pppppppiVar16 = (int *******)0x40000002;
      pppppppiVar7 = param_2;
      pppppppiVar13 = &ppppppiStack_20;
      goto LAB_0077b3b5;
    }
    break;
  case 0x45:
    if (((((int *******)ppppppiStack_20 == (int *******)0x0) ||
         (pppppppiStack_1c == (int *******)0x0)) || (pppppppiStack_18 == (int *******)0x0)) ||
       ((int *******)ppiStack_14 == (int *******)0x0)) goto LAB_0077bc80;
    uVar10 = 0;
    if (param_2 != (int *******)0x0) {
      do {
        (&pppppppiStack_30)[uVar10] = (int *******)*apppppppiStack_54[0];
        appppppiStack_2c[uVar10 + 1] = *apppppppiStack_54[1];
        (&ppppppiStack_20)[uVar10] = *apppppppiStack_54[2];
        uVar11 = uVar10 + 1;
        (&pppppppiStack_18)[uVar10] = (int *******)*apppppppiStack_54[3];
        uVar10 = uVar11;
      } while (uVar11 < 2);
      iVar14 = FUN_00773063(param_2,uStack_8);
      if (iVar14 < 0) goto LAB_0077bc80;
      uVar18 = ZEXT48(appppppiStack_2c + 1);
      pppppppiVar16 = (int *******)0x41000002;
      pppppppiVar7 = param_2;
      pppppppiVar13 = (int *******)&pppppppiStack_30;
      goto LAB_0077b3b5;
    }
    break;
  case 0x46:
    if (((int *******)ppppppiStack_20 == (int *******)0x0) || (pppppppiStack_1c == (int *******)0x0)
       ) goto LAB_0077bc80;
    uVar10 = 0;
    if (param_2 != (int *******)0x0) {
      do {
        (&ppppppiStack_20)[uVar10] = *apppppppiStack_54[0];
        uVar10 = uVar10 + 1;
      } while (uVar10 < 4);
      iVar14 = FUN_00773063(param_2,uStack_8);
      if (iVar14 < 0) goto LAB_0077bc80;
      uVar18 = ZEXT48(apppppppiStack_54[1]);
      pppppppiVar16 = (int *******)0x42000004;
      pppppppiVar7 = param_2;
      pppppppiVar13 = &ppppppiStack_20;
      goto LAB_0077b3b5;
    }
    break;
  case 0x47:
    if (((int *******)ppppppiStack_20 == (int *******)0x0) || (pppppppiStack_1c == (int *******)0x0)
       ) goto LAB_0077bc80;
    uVar10 = 0;
    if (param_2 != (int *******)0x0) {
      do {
        (&ppppppiStack_20)[uVar10] = *apppppppiStack_54[0];
        uVar10 = uVar10 + 1;
      } while (uVar10 < 4);
      iVar14 = FUN_00773063(param_2,uStack_8);
      if (iVar14 < 0) goto LAB_0077bc80;
      uVar18 = ZEXT48(apppppppiStack_54[1]);
      pppppppiVar16 = (int *******)0x43000004;
      pppppppiVar7 = param_2;
      pppppppiVar13 = &ppppppiStack_20;
      goto LAB_0077b3b5;
    }
    break;
  case 0x48:
    if (((int *******)ppppppiStack_20 == (int *******)0x0) || (pppppppiStack_1c == (int *******)0x0)
       ) goto LAB_0077bc80;
    uVar10 = 0;
    if (param_2 != (int *******)0x0) {
      do {
        (&ppppppiStack_5c)[uVar10] = *apppppppiStack_54[0];
        uVar10 = uVar10 + 1;
      } while (uVar10 < 2);
      iVar14 = FUN_00773063(param_2,uStack_8);
      if (iVar14 < 0) goto LAB_0077bc80;
      uVar18 = ZEXT48(apppppppiStack_54[1]);
      pppppppiVar16 = (int *******)0x44000002;
      pppppppiVar7 = param_2;
      pppppppiVar13 = &ppppppiStack_5c;
      goto LAB_0077b3b5;
    }
    break;
  case 0x49:
    if (((((int *******)ppppppiStack_20 == (int *******)0x0) ||
         (pppppppiStack_1c == (int *******)0x0)) || (pppppppiStack_18 == (int *******)0x0)) ||
       ((int *******)ppiStack_14 == (int *******)0x0)) goto LAB_0077bc80;
    if (param_2 != (int *******)0x0) {
      uStack_40 = (int *******)((int)apppppppiStack_54[2] - (int)apppppppiStack_54[1]);
      ppppppiStack_74 = (int ******)((int)&ppppppiStack_20 - (int)apppppppiStack_54[1]);
      uStack_3c = (int *******)((int)apppppppiStack_54[3] - (int)apppppppiStack_54[1]);
      iStack_70 = (int)&pppppppiStack_18 - (int)apppppppiStack_54[1];
      pppppppiStack_58 = (int *******)0x2;
      pppppppiVar7 = apppppppiStack_54[1];
      do {
        *(int *******)(((int)&pppppppiStack_30 - (int)apppppppiStack_54[1]) + (int)pppppppiVar7) =
             *apppppppiStack_54[0];
        *(int *******)((int)appppppiStack_2c + (4U - (int)apppppppiStack_54[1]) + (int)pppppppiVar7)
             = *pppppppiVar7;
        *(undefined4 *)((int)ppppppiStack_74 + (int)pppppppiVar7) =
             *(undefined4 *)((int)uStack_40 + (int)pppppppiVar7);
        *(undefined4 *)(iStack_70 + (int)pppppppiVar7) =
             *(undefined4 *)((int)uStack_3c + (int)pppppppiVar7);
        pppppppiVar7 = pppppppiVar7 + 1;
        pppppppiStack_58 = (int *******)((int)pppppppiStack_58 + -1);
      } while (pppppppiStack_58 != (int *******)0x0);
      iVar14 = FUN_00773063(param_2,uStack_8);
      if (iVar14 < 0) goto LAB_0077bc80;
      uVar18 = ZEXT48(appppppiStack_2c + 1);
      pppppppiVar16 = (int *******)0x45000002;
      pppppppiVar7 = param_2;
      pppppppiVar13 = (int *******)&pppppppiStack_30;
      goto LAB_0077b3b5;
    }
    break;
  case 0x4a:
    if (((int *******)ppppppiStack_20 == (int *******)0x0) || (pppppppiStack_1c == (int *******)0x0)
       ) goto LAB_0077bc80;
    uVar10 = 0;
    if (param_2 != (int *******)0x0) {
      do {
        (&ppppppiStack_20)[uVar10] = *apppppppiStack_54[0];
        uVar10 = uVar10 + 1;
      } while (uVar10 < 4);
      iVar14 = FUN_00773063(param_2,uStack_8);
      if (iVar14 < 0) goto LAB_0077bc80;
      uVar18 = ZEXT48(apppppppiStack_54[1]);
      pppppppiVar16 = (int *******)0x46000004;
      pppppppiVar7 = param_2;
      pppppppiVar13 = &ppppppiStack_20;
      goto LAB_0077b3b5;
    }
    break;
  case 0x4b:
    if (((int *******)ppppppiStack_20 == (int *******)0x0) || (pppppppiStack_1c == (int *******)0x0)
       ) goto LAB_0077bc80;
    uVar10 = 0;
    if (param_2 != (int *******)0x0) {
      do {
        (&ppppppiStack_20)[uVar10] = *apppppppiStack_54[0];
        uVar10 = uVar10 + 1;
      } while (uVar10 < 4);
      iVar14 = FUN_00773063(param_2,uStack_8);
      if (iVar14 < 0) goto LAB_0077bc80;
      uVar18 = ZEXT48(apppppppiStack_54[1]);
      pppppppiVar16 = (int *******)0x47000004;
      pppppppiVar7 = param_2;
      pppppppiVar13 = &ppppppiStack_20;
      goto LAB_0077b3b5;
    }
    break;
  case 0x4c:
    if (((int *******)ppppppiStack_20 == (int *******)0x0) || (pppppppiStack_1c == (int *******)0x0)
       ) goto LAB_0077bc80;
    uVar10 = 0;
    if (param_2 != (int *******)0x0) {
      do {
        (&pppppppiStack_1c)[uVar10] = (int *******)*apppppppiStack_54[0];
        uVar10 = uVar10 + 1;
      } while (uVar10 < 3);
      iVar14 = FUN_00773063(param_2,uStack_8);
      if (iVar14 < 0) goto LAB_0077bc80;
      uVar18 = ZEXT48(apppppppiStack_54[1]);
      pppppppiVar16 = (int *******)0x48000003;
      pppppppiVar7 = param_2;
      pppppppiVar13 = (int *******)&pppppppiStack_1c;
      goto LAB_0077b3b5;
    }
    break;
  case 0x4d:
    if (((((int *******)ppppppiStack_20 == (int *******)0x0) ||
         (pppppppiStack_1c == (int *******)0x0)) || (pppppppiStack_18 == (int *******)0x0)) ||
       ((int *******)ppiStack_14 == (int *******)0x0)) goto LAB_0077bc80;
    if (param_2 != (int *******)0x0) {
      uStack_40 = (int *******)((int)apppppppiStack_54[2] - (int)apppppppiStack_54[1]);
      ppppppiStack_74 = (int ******)((int)&pppppppiStack_e0 - (int)apppppppiStack_54[1]);
      uStack_3c = (int *******)((int)apppppppiStack_54[3] - (int)apppppppiStack_54[1]);
      iVar14 = 8 - (int)apppppppiStack_54[1];
      iVar4 = 0x14 - (int)apppppppiStack_54[1];
      iStack_70 = (int)&puStack_d4 - (int)apppppppiStack_54[1];
      pppppppiStack_58 = (int *******)0x3;
      pppppppiVar7 = apppppppiStack_54[1];
      do {
        ppppppiVar9 = ppppppiStack_74;
        *(int *******)((int)aiStack_100 + iVar14 + (int)pppppppiVar7) = *apppppppiStack_54[0];
        *(int *******)((int)aiStack_100 + iVar4 + (int)pppppppiVar7) = *pppppppiVar7;
        *(undefined4 *)((int)ppppppiVar9 + (int)pppppppiVar7) =
             *(undefined4 *)((int)pppppppiVar7 + (int)uStack_40);
        *(undefined4 *)(iStack_70 + (int)pppppppiVar7) =
             *(undefined4 *)((int)pppppppiVar7 + (int)uStack_3c);
        pppppppiVar7 = pppppppiVar7 + 1;
        pppppppiStack_58 = (int *******)((int)pppppppiStack_58 + -1);
      } while (pppppppiStack_58 != (int *******)0x0);
      iVar14 = FUN_00773063(param_2,uStack_8);
      if (iVar14 < 0) goto LAB_0077bc80;
      uVar18 = ZEXT48(aiStack_100 + 5);
      pppppppiVar16 = (int *******)0x49000003;
      pppppppiVar7 = param_2;
      pppppppiVar13 = (int *******)(aiStack_100 + 2);
      goto LAB_0077b3b5;
    }
    break;
  case 0x4e:
    if (((int *******)ppppppiStack_20 == (int *******)0x0) || (pppppppiStack_1c == (int *******)0x0)
       ) goto LAB_0077bc80;
    uVar10 = 0;
    if (param_2 != (int *******)0x0) {
      do {
        (&ppppppiStack_20)[uVar10] = *apppppppiStack_54[0];
        uVar10 = uVar10 + 1;
      } while (uVar10 < 4);
      iVar14 = FUN_00773063(param_2,uStack_8);
      if (iVar14 < 0) goto LAB_0077bc80;
      uVar18 = ZEXT48(apppppppiStack_54[1]);
      pppppppiVar16 = (int *******)0x4a000004;
      pppppppiVar7 = param_2;
      pppppppiVar13 = &ppppppiStack_20;
      goto LAB_0077b3b5;
    }
    break;
  case 0x4f:
    if (((int *******)ppppppiStack_20 == (int *******)0x0) || (pppppppiStack_1c == (int *******)0x0)
       ) goto LAB_0077bc80;
    uVar10 = 0;
    if (param_2 != (int *******)0x0) {
      do {
        (&ppppppiStack_20)[uVar10] = *apppppppiStack_54[0];
        uVar10 = uVar10 + 1;
      } while (uVar10 < 4);
      iVar14 = FUN_00773063(param_2,uStack_8);
      if (iVar14 < 0) goto LAB_0077bc80;
      uVar18 = ZEXT48(apppppppiStack_54[1]);
      pppppppiVar16 = (int *******)0x4b000004;
      pppppppiVar7 = param_2;
      pppppppiVar13 = &ppppppiStack_20;
      goto LAB_0077b3b5;
    }
    break;
  case 0x50:
    if (((int *******)ppppppiStack_20 == (int *******)0x0) || (pppppppiStack_1c == (int *******)0x0)
       ) goto LAB_0077bc80;
    uVar10 = 0;
    if (param_2 != (int *******)0x0) {
      do {
        (&pppppppiStack_1c)[uVar10] = (int *******)*apppppppiStack_54[0];
        uVar10 = uVar10 + 1;
      } while (uVar10 < 3);
      iVar14 = FUN_00773063(param_2,uStack_8);
      if (iVar14 < 0) goto LAB_0077bc80;
      uVar18 = ZEXT48(apppppppiStack_54[1]);
      pppppppiVar16 = (int *******)0x4c000003;
      pppppppiVar7 = param_2;
      pppppppiVar13 = (int *******)&pppppppiStack_1c;
      goto LAB_0077b3b5;
    }
    break;
  case 0x51:
    if (((((int *******)ppppppiStack_20 == (int *******)0x0) ||
         (pppppppiStack_1c == (int *******)0x0)) || (pppppppiStack_18 == (int *******)0x0)) ||
       ((int *******)ppiStack_14 == (int *******)0x0)) goto LAB_0077bc80;
    if (param_2 != (int *******)0x0) {
      uStack_40 = (int *******)((int)apppppppiStack_54[2] - (int)apppppppiStack_54[1]);
      ppppppiStack_74 = (int ******)((int)&pppppppiStack_e0 - (int)apppppppiStack_54[1]);
      uStack_3c = (int *******)((int)apppppppiStack_54[3] - (int)apppppppiStack_54[1]);
      iVar14 = 8 - (int)apppppppiStack_54[1];
      iVar4 = 0x14 - (int)apppppppiStack_54[1];
      iStack_70 = (int)&puStack_d4 - (int)apppppppiStack_54[1];
      pppppppiStack_58 = (int *******)0x3;
      pppppppiVar7 = apppppppiStack_54[1];
      do {
        ppppppiVar9 = ppppppiStack_74;
        *(int *******)((int)pppppppiVar7 + (int)aiStack_100 + iVar14) = *apppppppiStack_54[0];
        *(int *******)((int)pppppppiVar7 + (int)aiStack_100 + iVar4) = *pppppppiVar7;
        *(undefined4 *)((int)pppppppiVar7 + (int)ppppppiVar9) =
             *(undefined4 *)((int)pppppppiVar7 + (int)uStack_40);
        *(undefined4 *)((int)pppppppiVar7 + iStack_70) =
             *(undefined4 *)((int)pppppppiVar7 + (int)uStack_3c);
        pppppppiVar7 = pppppppiVar7 + 1;
        pppppppiStack_58 = (int *******)((int)pppppppiStack_58 + -1);
      } while (pppppppiStack_58 != (int *******)0x0);
      iVar14 = FUN_00773063(param_2,uStack_8);
      if (iVar14 < 0) goto LAB_0077bc80;
      uVar18 = ZEXT48(aiStack_100 + 5);
      pppppppiVar16 = (int *******)0x4d000003;
      pppppppiVar7 = param_2;
      pppppppiVar13 = (int *******)(aiStack_100 + 2);
      goto LAB_0077b3b5;
    }
    break;
  case 0x52:
    if (((int *******)ppppppiStack_20 == (int *******)0x0) || (pppppppiStack_1c == (int *******)0x0)
       ) goto LAB_0077bc80;
    uVar10 = 0;
    if (param_2 != (int *******)0x0) {
      do {
        (&ppppppiStack_20)[uVar10] = *apppppppiStack_54[0];
        uVar10 = uVar10 + 1;
      } while (uVar10 < 4);
      iVar14 = FUN_00773063(param_2,uStack_8);
      if (iVar14 < 0) goto LAB_0077bc80;
      uVar18 = ZEXT48(apppppppiStack_54[1]);
      pppppppiVar16 = (int *******)0x4e000004;
      pppppppiVar7 = param_2;
      pppppppiVar13 = &ppppppiStack_20;
      goto LAB_0077b3b5;
    }
    break;
  case 0x53:
    if (((int *******)ppppppiStack_20 == (int *******)0x0) || (pppppppiStack_1c == (int *******)0x0)
       ) goto LAB_0077bc80;
    uVar10 = 0;
    if (param_2 != (int *******)0x0) {
      do {
        (&ppppppiStack_20)[uVar10] = *apppppppiStack_54[0];
        uVar10 = uVar10 + 1;
      } while (uVar10 < 4);
      iVar14 = FUN_00773063(param_2,uStack_8);
      if (iVar14 < 0) goto LAB_0077bc80;
      uVar18 = ZEXT48(apppppppiStack_54[1]);
      pppppppiVar16 = (int *******)0x4f000004;
      pppppppiVar7 = param_2;
      pppppppiVar13 = &ppppppiStack_20;
      goto LAB_0077b3b5;
    }
    break;
  case 0x54:
    if ((int *******)ppppppiStack_20 == (int *******)0x0) goto LAB_0077bc80;
    if ((param_2 != (int *******)0x0) &&
       (uStack_40 = (int *******)0x0, (int ******)ppppppiStack_20[6] != (int ******)0x0)) {
      ppppppiVar9 = (int ******)ppppppiStack_20[5];
      do {
        ppppppiVar12 = (int ******)0x0;
        if (ppppppiVar9 != (int ******)0x0) {
          do {
            param_2[(int)(*(int *)((int)param_1 + 0x18) * (int)uStack_40 + (int)ppppppiVar12)] =
                 apppppppiStack_54[0]
                 [(int)((int)ppppppiStack_20[6] * (int)ppppppiVar12 + (int)uStack_40)];
            ppppppiVar9 = (int ******)ppppppiStack_20[5];
            ppppppiVar12 = (int ******)((int)ppppppiVar12 + 1);
          } while (ppppppiVar12 < ppppppiVar9);
        }
        uStack_40 = (int *******)((int)uStack_40 + 1);
      } while (uStack_40 < ppppppiStack_20[6]);
    }
    break;
  case 0x55:
    if ((int *******)ppppppiStack_20 == (int *******)0x0) goto LAB_0077bc80;
    if (param_2 != (int *******)0x0) {
      ppppppiStack_20 =
           (int ******)
           FUN_00784f26(*(undefined4 *)(*(int *)(in_ECX + 8) + 0x50),0,0,0x406fe01000000000);
      ppppppiStack_bc = apppppppiStack_54[0][2];
      piStack_b8 = (int *)apppppppiStack_54[0][1];
      ppppppiStack_b4 = *apppppppiStack_54[0];
      ppppppiStack_b0 = apppppppiStack_54[0][3];
      pppppppiStack_1c = (int *******)ppppppiStack_20;
      pppppppiStack_18 = (int *******)ppppppiStack_20;
      ppiStack_14 = (int **)ppppppiStack_20;
      iVar14 = FUN_00773063(param_2,4);
      if (iVar14 < 0) goto LAB_0077bc80;
      uVar18 = CONCAT44(6,&ppppppiStack_20);
      pppppppiVar16 = (int *******)0x25000004;
      pppppppiVar7 = param_2;
      pppppppiVar13 = &ppppppiStack_bc;
      goto LAB_0077b3b5;
    }
    break;
  default:
    FUN_00773c7b();
    goto LAB_0077bc80;
  }
  iVar14 = *(int *)(iStack_154 + 0xc);
  if (iVar14 != 0) {
    param_1 = (int *******)apppppppiStack_54;
    do {
      if (*(int *)(iVar14 + 8) != 0) {
        *(int *******)(in_ECX + 0x1c) = *param_1;
        iVar4 = FUN_0077c8d2(*(undefined4 *)(iVar14 + 8));
        if (iVar4 < 0) break;
      }
      iVar14 = *(int *)(iVar14 + 0xc);
      param_1 = param_1 + 1;
    } while (iVar14 != 0);
  }
LAB_0077bc80:
  *(undefined4 *)(in_ECX + 0x1c) = uStack_158;
                    /* WARNING: Subroutine does not return */
  _free(apppppppiStack_54[0]);
}

