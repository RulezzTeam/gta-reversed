/*
 * Decompiled function
 * Entry address: 0x77c8d2
 * Signature: undefined FUN_0077c8d2(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: operator_new @ 0x82119a | (global)
 * CALLEE: FUN_0077c8d2 @ 0x77c8d2 | (global)
 * CALLEE: FUN_0077429f @ 0x77429f | (global)
 * CALLEE: FUN_007850ce @ 0x7850ce | (global)
 * CALLEE: FUN_0077e869 @ 0x77e869 | (global)
 * CALLEE: FUN_00773e3b @ 0x773e3b | (global)
 * CALLEE: FUN_00773063 @ 0x773063 | (global)
 * CALLEE: FUN_007732ad @ 0x7732ad | (global)
 * CALLEE: __ftol @ 0x824f34 | (global)
 * CALLEE: FUN_00776527 @ 0x776527 | (global)
 * CALLEE: FUN_007850b8 @ 0x7850b8 | (global)
 * CALLEE: FUN_00773c7b @ 0x773c7b | (global)
 * CALLEE: FUN_00784f26 @ 0x784f26 | (global)
 * CALLEE: FUN_0078572c @ 0x78572c | (global)
 * CALLEE: FUN_00784ecf @ 0x784ecf | (global)
 * CALLEE: FUN_00775982 @ 0x775982 | (global)
 * CALLEE: FUN_00773b61 @ 0x773b61 | (global)
 * CALLEE: FUN_0077be0f @ 0x77be0f | (global)
 * CALLEE: FUN_00776904 @ 0x776904 | (global)
 * CALLEE: _free @ 0x8214bd | (global)
 * TYPE: uint | uint
 * TYPE: undefined4 | undefined4
 * TYPE: uint *[10] | uint *[10
 * TYPE: int | int
 * TYPE: double | double
 * TYPE: byte * | byte
 * TYPE: uint[2] | uint[2
 * TYPE: undefined8 | undefined8
 * TYPE: bool | bool
 * TYPE: ulonglong | ulonglong
 */

/* WARNING: Type propagation algorithm not settling */

undefined4 FUN_0077c8d2(uint *param_1,uint *param_2)

{
  byte *pbVar1;
  double dVar2;
  int iVar3;
  int *piVar4;
  uint *puVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  int iVar8;
  uint *puVar9;
  uint uVar10;
  int in_ECX;
  uint *puVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  bool bVar16;
  undefined8 uVar17;
  ulonglong uVar18;
  uint *puStack_a4;
  uint *puStack_a0;
  undefined4 uStack_9c;
  uint uStack_98;
  uint uStack_94;
  uint *puStack_90;
  uint *puStack_8c;
  int iStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  uint uStack_7c;
  uint *puStack_78;
  int iStack_74;
  uint *apuStack_70 [10];
  uint auStack_48 [2];
  uint *puStack_40;
  uint *puStack_3c;
  uint *puStack_38;
  uint *puStack_34;
  uint *puStack_30;
  uint *puStack_2c;
  uint *puStack_28;
  uint *puStack_24;
  uint *puStack_20;
  uint *puStack_1c;
  uint *puStack_18;
  uint *puStack_14;
  uint *puStack_10;
  uint *puStack_c;
  uint *puStack_8;
  
  if (param_1 == (uint *)0x0) {
    if (param_2 != (uint *)0x0) {
      return 0x80004005;
    }
    return 0;
  }
  if (*(int *)((int)param_1 + 4) != 0xc) {
    return 0x80004005;
  }
  puStack_8 = (uint *)(*(int *)((int)param_1 + 0x14) * *(int *)((int)param_1 + 0x18));
  puVar11 = *(uint **)((int)param_1 + 0x20);
  puStack_c = (uint *)0x0;
  puStack_2c = (uint *)0x0;
  puStack_14 = (uint *)0x0;
  puStack_28 = (uint *)0x0;
  puStack_30 = (uint *)0x0;
  puStack_10 = (uint *)0x0;
  puStack_20 = (uint *)0x0;
  puStack_8c = (uint *)0x0;
  puStack_90 = (uint *)0x0;
  if ((puVar11 != (uint *)0x0) && (puVar11[1] == 0xc)) {
    puStack_c = (uint *)(puVar11[6] * puVar11[5]);
    puStack_10 = puVar11;
  }
  puVar11 = *(uint **)((int)param_1 + 0x24);
  if ((puVar11 != (uint *)0x0) && (puVar11[1] == 0xc)) {
    puStack_2c = (uint *)(puVar11[6] * puVar11[5]);
    puStack_20 = puVar11;
  }
  if (((puStack_10 != (uint *)0x0) &&
      (puStack_14 = operator_new((int)puStack_c << 2), puStack_14 == (uint *)0x0)) ||
     ((puStack_20 != (uint *)0x0 &&
      (puStack_28 = operator_new((int)puStack_2c << 2), puStack_28 == (uint *)0x0))))
  goto LAB_0077e4fb;
  if (*(int *)((int)param_1 + 0x28) == 0) {
    if ((puStack_20 != (uint *)0x0) && (iVar3 = FUN_0077c8d2(puStack_20), iVar3 < 0))
    goto LAB_0077e7bf;
    if (puStack_10 != (uint *)0x0) {
      uVar17 = CONCAT44(puStack_14,puStack_10);
      goto LAB_0077c9f8;
    }
  }
  else {
    if ((puStack_10 != (uint *)0x0) && (iVar3 = FUN_0077c8d2(puStack_10), iVar3 < 0))
    goto LAB_0077e7bf;
    if (puStack_20 != (uint *)0x0) {
      uVar17 = CONCAT44(puStack_28,puStack_20);
LAB_0077c9f8:
      iVar3 = FUN_0077c8d2(uVar17);
      if (iVar3 < 0) goto LAB_0077e7bf;
    }
  }
  puVar11 = puStack_8;
  puVar5 = param_2;
  switch(*(undefined4 *)((int)param_1 + 0x1c)) {
  case 0:
  case 1:
    if (puStack_10 == (uint *)0x0) {
      iVar3 = FUN_0077e869(*(undefined4 *)((int)param_1 + 0x20),param_2,puStack_8);
      goto LAB_0077ce22;
    }
    if (param_2 == (uint *)0x0) goto LAB_0077e7bf;
    if (puStack_c == (uint *)0x1) {
      puVar11 = (uint *)0x0;
      if (puStack_8 != (uint *)0x0) {
        do {
          param_2[(int)puVar11] = *puStack_14;
          puVar11 = (uint *)((int)puVar11 + 1);
        } while (puVar11 < puStack_8);
      }
    }
    else {
      puVar9 = puStack_8;
      puVar11 = puStack_14;
      if ((puStack_8 == puStack_c) ||
         ((uVar14 = *(uint *)((int)param_1 + 0x14), uVar14 == 1 && (puStack_8 < puStack_c))))
      goto code_r0x0077e053;
      if ((puStack_10[5] < uVar14) || (puStack_10[6] < *(uint *)((int)param_1 + 0x18)))
      goto LAB_0077e7bf;
      uVar12 = 0;
      if (uVar14 != 0) {
        do {
          iVar15 = puStack_10[6] * uVar12;
          iVar3 = *(int *)((int)param_1 + 0x18);
          iVar8 = iVar3 * uVar12;
          uVar12 = uVar12 + 1;
          puVar11 = puStack_14 + iVar15;
          puVar5 = param_2 + iVar8;
          for (; iVar3 != 0; iVar3 = iVar3 + -1) {
            *puVar5 = *puVar11;
            puVar11 = puVar11 + 1;
            puVar5 = puVar5 + 1;
          }
        } while (uVar12 < *(uint *)((int)param_1 + 0x14));
      }
    }
    goto LAB_0077ca5a;
  case 2:
    if (puStack_10 == (uint *)0x0) goto LAB_0077e7bf;
    puStack_c = (uint *)((int)puStack_8 << 2);
    puStack_28 = operator_new((uint)puStack_c);
    if (puStack_28 != (uint *)0x0) {
      puVar5 = (uint *)0x0;
      if (puVar11 != (uint *)0x0) {
        do {
          puStack_28[(int)puVar5] = *(uint *)(in_ECX + 0x20);
          puVar5 = (uint *)((int)puVar5 + 1);
        } while (puVar5 < puVar11);
      }
LAB_0077cc60:
      iVar3 = FUN_00773e3b(param_1,(uint)puStack_8 & 0xffffff | 0x24000000,puStack_14,puStack_14,
                           puStack_28,0);
      if ((iVar3 < 0) || (param_2 == (uint *)0x0)) goto LAB_0077e7bf;
      puVar11 = puStack_14;
      puVar5 = param_2;
      for (uVar14 = (uint)puStack_c >> 2; uVar14 != 0; uVar14 = uVar14 - 1) {
        *puVar5 = *puVar11;
        puVar11 = puVar11 + 1;
        puVar5 = puVar5 + 1;
      }
      for (uVar14 = (uint)puStack_c & 3; uVar14 != 0; uVar14 = uVar14 - 1) {
        *(char *)puVar5 = (char)*puVar11;
        puVar11 = (uint *)((int)puVar11 + 1);
        puVar5 = (uint *)((int)puVar5 + 1);
      }
      goto LAB_0077ca5a;
    }
    break;
  case 3:
    if (puStack_10 == (uint *)0x0) goto LAB_0077e7bf;
    puStack_c = (uint *)((int)puStack_8 << 2);
    puStack_28 = operator_new((uint)puStack_c);
    if (puStack_28 != (uint *)0x0) {
      puVar5 = (uint *)0x0;
      if (puVar11 != (uint *)0x0) {
        do {
          puStack_28[(int)puVar5] = *(uint *)(in_ECX + 0x28);
          puVar5 = (uint *)((int)puVar5 + 1);
        } while (puVar5 < puVar11);
      }
      goto LAB_0077cc60;
    }
    break;
  case 4:
    if ((puStack_10 == (uint *)0x0) || (param_2 == (uint *)0x0)) goto LAB_0077e7bf;
    puStack_30 = operator_new((int)puStack_8 * 0xc);
    if (puStack_30 == (uint *)0x0) break;
    uVar14 = 0;
    puVar5 = puStack_30;
    do {
      apuStack_70[uVar14] = puVar5;
      uVar14 = uVar14 + 1;
      puVar5 = puVar5 + (int)puVar11;
    } while (uVar14 < 3);
    iVar3 = FUN_00773063(apuStack_70[0],puStack_8);
    if (((iVar3 < 0) || (iVar3 = FUN_00773063(apuStack_70[1],puStack_8), iVar3 < 0)) ||
       ((iVar3 = FUN_00773063(apuStack_70[2],puStack_8), iVar3 < 0 ||
        (iVar3 = FUN_00773063(param_2,puStack_8), iVar3 < 0)))) goto LAB_0077e7bf;
    puStack_c = (uint *)((uint)puStack_8 & 0xffffff);
    puStack_10 = (uint *)((uint)puStack_c | 0x11000000);
    iVar3 = FUN_00773e3b(param_1,puStack_10,apuStack_70[0],puStack_14,0,0);
    if ((iVar3 < 0) ||
       (iVar3 = FUN_00773e3b(param_1,(uint)puStack_c | 0x21000000,apuStack_70[1],puStack_14,
                             apuStack_70[0],4), iVar3 < 0)) goto LAB_0077e7bf;
    iVar3 = FUN_00773e3b(param_1,puStack_10,apuStack_70[2],apuStack_70[1],0,8);
    puVar11 = apuStack_70[2];
    puVar9 = puStack_c;
joined_r0x0077d1c0:
    puStack_c = puVar9;
    if (iVar3 < 0) goto LAB_0077e7bf;
    goto LAB_0077ce0f;
  case 5:
    if (((puStack_10 == (uint *)0x0) || (param_2 == (uint *)0x0)) ||
       (iVar3 = FUN_00773063(param_2,puStack_8), iVar3 < 0)) goto LAB_0077e7bf;
    uVar18 = 0;
    puVar9 = (uint *)((uint)puStack_8 & 0xffffff | 0x11000000);
    puVar11 = puStack_14;
    goto LAB_0077ce18;
  case 6:
    if ((puStack_10 == (uint *)0x0) || (param_2 == (uint *)0x0)) goto LAB_0077e7bf;
    iVar3 = FUN_00773063(param_2,puStack_8);
    puVar11 = puStack_14;
joined_r0x0077e15b:
    if (iVar3 < 0) goto LAB_0077e7bf;
    uVar18 = 0;
    puVar9 = (uint *)((uint)puStack_8 & 0xffffff | 0x10000000);
    goto LAB_0077ce18;
  case 7:
    if (((puStack_10 == (uint *)0x0) || (puStack_20 == (uint *)0x0)) ||
       ((param_2 == (uint *)0x0 || (iVar3 = FUN_00773063(param_2,puStack_8), iVar3 < 0))))
    goto LAB_0077e7bf;
    puVar9 = (uint *)((uint)puStack_8 & 0xffffff);
    puVar11 = puStack_28;
LAB_0077d5fc:
    uVar18 = ZEXT48(puVar11);
    puVar9 = (uint *)((uint)puVar9 | 0x25000000);
    puVar11 = puStack_14;
    goto LAB_0077ce18;
  case 8:
    if (((puStack_10 == (uint *)0x0) || (puStack_20 == (uint *)0x0)) || (param_2 == (uint *)0x0))
    goto LAB_0077e7bf;
    puStack_30 = operator_new((int)puStack_8 << 2);
    if (puStack_30 != (uint *)0x0) {
      iVar3 = FUN_00773063(puStack_30,puStack_8);
      if ((iVar3 < 0) || (iVar3 = FUN_00773063(param_2,puStack_8), iVar3 < 0)) goto LAB_0077e7bf;
      puStack_c = (uint *)((uint)puStack_8 & 0xffffff);
      iVar3 = FUN_00773e3b(param_1,(uint)puStack_c | 0x12000000,puStack_30,puStack_28,0,0);
      puVar9 = puStack_c;
      puVar11 = puStack_30;
      if (iVar3 < 0) goto LAB_0077e7bf;
      goto LAB_0077d5fc;
    }
    break;
  case 9:
    if (((puStack_10 == (uint *)0x0) || (puStack_20 == (uint *)0x0)) || (param_2 == (uint *)0x0))
    goto LAB_0077e7bf;
    puVar5 = operator_new((int)puStack_8 * 0xc);
    puStack_30 = puVar5;
    if (puVar5 != (uint *)0x0) {
      uVar14 = 0;
      do {
        apuStack_70[uVar14] = puVar5;
        uVar14 = uVar14 + 1;
        puVar5 = puVar5 + (int)puVar11;
      } while (uVar14 < 3);
      uVar14 = 0;
      do {
        uVar17 = FUN_00773063(apuStack_70[uVar14],puStack_8);
        if ((int)uVar17 < 0) goto LAB_0077e7bf;
        uVar14 = (int)((ulonglong)uVar17 >> 0x20) + 1;
      } while (uVar14 < 3);
      iVar3 = FUN_00773063(param_2,puStack_8);
      if (iVar3 < 0) goto LAB_0077e7bf;
      puStack_c = (uint *)((uint)puStack_8 & 0xffffff);
      iVar3 = FUN_00773e3b(param_1,(uint)puStack_c | 0x12000000,apuStack_70[0],puStack_28,0,0);
      if (iVar3 < 0) goto LAB_0077e7bf;
      puStack_1c = (uint *)((uint)puStack_c | 0x25000000);
      iVar3 = FUN_00773e3b(param_1,puStack_1c,apuStack_70[1],puStack_14,apuStack_70[0],0);
      if ((iVar3 < 0) ||
         (iVar3 = FUN_00773e3b(param_1,(uint)puStack_c | 0x13000000,apuStack_70[2],apuStack_70[1],0,
                               4), iVar3 < 0)) goto LAB_0077e7bf;
      uVar18 = ZEXT48(apuStack_70[2]);
      puVar9 = puStack_1c;
      puVar11 = puStack_28;
      goto LAB_0077ce18;
    }
    break;
  case 10:
    if ((((puStack_10 == (uint *)0x0) || (puStack_20 == (uint *)0x0)) || (param_2 == (uint *)0x0))
       || (iVar3 = FUN_00773063(param_2,puStack_8), iVar3 < 0)) goto LAB_0077e7bf;
    puVar9 = (uint *)((uint)puStack_8 & 0xffffff);
    puVar11 = puStack_28;
LAB_0077cedb:
    uVar18 = ZEXT48(puVar11);
    puVar9 = (uint *)((uint)puVar9 | 0x24000000);
    puVar11 = puStack_14;
    goto LAB_0077ce18;
  case 0xb:
    if (((puStack_10 == (uint *)0x0) || (puStack_20 == (uint *)0x0)) || (param_2 == (uint *)0x0))
    goto LAB_0077e7bf;
    puStack_30 = operator_new((int)puStack_8 << 2);
    if (puStack_30 != (uint *)0x0) {
      iVar3 = FUN_00773063(puStack_30,puStack_8);
      if ((iVar3 < 0) || (iVar3 = FUN_00773063(param_2,puStack_8), iVar3 < 0)) goto LAB_0077e7bf;
      puStack_c = (uint *)((uint)puStack_8 & 0xffffff);
      iVar3 = FUN_00773e3b(param_1,(uint)puStack_c | 0x11000000,puStack_30,puStack_28,0,0);
      puVar9 = puStack_c;
      puVar11 = puStack_30;
      if (iVar3 < 0) goto LAB_0077e7bf;
      goto LAB_0077cedb;
    }
    break;
  case 0xc:
    if (((puStack_10 == (uint *)0x0) || (puStack_20 == (uint *)0x0)) || (param_2 == (uint *)0x0))
    goto LAB_0077e7bf;
    iVar3 = FUN_00773063(param_2,puStack_8);
    puVar11 = puStack_14;
    puVar5 = puStack_28;
    goto joined_r0x0077cfe5;
  case 0xd:
    if (((puStack_10 == (uint *)0x0) || (puStack_20 == (uint *)0x0)) || (param_2 == (uint *)0x0))
    goto LAB_0077e7bf;
    iVar3 = FUN_00773063(param_2,puStack_8);
    puVar11 = puStack_28;
    puVar5 = puStack_14;
joined_r0x0077cfe5:
    if (iVar3 < 0) goto LAB_0077e7bf;
    puVar9 = (uint *)((uint)puStack_8 & 0xffffff);
LAB_0077cffe:
    uVar18 = CONCAT44(0x2000017,puVar5);
    puVar9 = (uint *)((uint)puVar9 | 0x22000000);
    goto LAB_0077ce18;
  case 0xe:
    if (((puStack_10 == (uint *)0x0) || (puStack_20 == (uint *)0x0)) || (param_2 == (uint *)0x0))
    goto LAB_0077e7bf;
    iVar3 = FUN_00773063(param_2,puStack_8);
    apuStack_70[1] = puStack_14;
    puVar11 = puStack_28;
    goto joined_r0x0077d06f;
  case 0xf:
    if (((puStack_10 == (uint *)0x0) || (puStack_20 == (uint *)0x0)) || (param_2 == (uint *)0x0))
    goto LAB_0077e7bf;
    iVar3 = FUN_00773063(param_2,puStack_8);
    apuStack_70[1] = puStack_28;
    puVar11 = puStack_14;
joined_r0x0077d06f:
    if (iVar3 < 0) goto LAB_0077e7bf;
    puVar9 = (uint *)((uint)puStack_8 & 0xffffff);
LAB_0077ce0f:
    uVar18 = CONCAT44(0x2000017,apuStack_70[1]);
    puVar9 = (uint *)((uint)puVar9 | 0x23000000);
LAB_0077ce18:
    iVar3 = FUN_00773e3b(param_1,puVar9,param_2,puVar11,uVar18);
LAB_0077ce22:
    if (iVar3 < 0) goto LAB_0077e7bf;
LAB_0077ca5a:
    if (param_2 == (uint *)0x0) goto LAB_0077e7bf;
    uVar14 = (int)puStack_8 << 2;
    puStack_8c = operator_new(uVar14);
    if ((puStack_8c != (uint *)0x0) &&
       (puStack_90 = operator_new(uVar14), puStack_90 != (uint *)0x0)) {
      FUN_0077429f(*(undefined4 *)((int)param_1 + 0x10),puStack_8c);
      puStack_20 = (uint *)0x0;
      apuStack_70[3] = (uint *)0x0;
      puStack_78 = (uint *)0x0;
      if (puStack_8 == (uint *)0x0) goto LAB_0077e7bf;
      apuStack_70[4] = (uint *)((int)param_2 - (int)puStack_8c);
      puStack_2c = (uint *)((int)puStack_8c - (int)puStack_90);
      puStack_34 = puStack_90;
      do {
        pbVar1 = (byte *)((int)puStack_2c + (int)puStack_34);
        piVar4 = (int *)FUN_007850ce();
        if (piVar4 == (int *)0x0) goto LAB_0077e7b1;
        iVar3 = *(int *)(*(int *)(in_ECX + 8) + 0x4c);
        if (iVar3 == *piVar4) {
LAB_0077e313:
          *puStack_34 = 0;
        }
        else if (((*pbVar1 & 1) == 0) || ((*(byte *)(piVar4 + 6) & 1) != 0)) {
          if ((iVar3 == *piVar4) || (((*pbVar1 & 2) == 0 || ((*(byte *)(piVar4 + 6) & 2) != 0))))
          goto LAB_0077e313;
          apuStack_70[3] = (uint *)((int)apuStack_70[3] + 1);
          *puStack_34 = 2;
        }
        else {
          puStack_20 = (uint *)((int)puStack_20 + 1);
          *puStack_34 = 1;
        }
        puVar11 = puStack_20;
        puStack_78 = (uint *)((int)puStack_78 + 1);
        puStack_34 = puStack_34 + 1;
      } while (puStack_78 < puStack_8);
      if (puStack_20 != (uint *)0x0) {
        if (puStack_30 != (uint *)0x0) {
                    /* WARNING: Subroutine does not return */
          _free(puStack_30);
        }
        puStack_30 = operator_new((int)puStack_20 << 4);
        if (puStack_30 == (uint *)0x0) break;
        uVar14 = 0;
        puVar5 = puStack_30;
        do {
          auStack_48[uVar14] = (uint)puVar5;
          uVar14 = uVar14 + 1;
          puVar5 = puVar5 + (int)puVar11;
        } while (uVar14 < 4);
        iVar3 = FUN_00773063(auStack_48[1],puStack_20);
        if (((iVar3 < 0) || (iVar3 = FUN_00773063(puStack_40,puStack_20), iVar3 < 0)) ||
           (iVar3 = FUN_00773063(puStack_3c,puStack_20), iVar3 < 0)) goto LAB_0077e7bf;
        puStack_2c = (uint *)auStack_48[0];
        puStack_18 = (uint *)((int)puStack_90 - (int)param_2);
        puStack_1c = puStack_8;
        puVar11 = param_2;
        do {
          FUN_007850ce();
          if (*(int *)((int)puStack_18 + (int)puVar11) == 1) {
            *puStack_2c = *puVar11;
            puStack_2c = puStack_2c + 1;
          }
          puVar11 = puVar11 + 1;
          puStack_1c = (uint *)((int)puStack_1c + -1);
        } while (puStack_1c != (uint *)0x0);
        puStack_1c = (uint *)((uint)puStack_20 & 0xffffff);
        apuStack_70[2] = (uint *)((uint)puStack_1c | 0x11000000);
        iVar3 = FUN_00773e3b(param_1,apuStack_70[2],auStack_48[1],auStack_48[0],0,0);
        if (((iVar3 < 0) ||
            (iVar3 = FUN_00773e3b(param_1,(uint)puStack_1c | 0x21000000,puStack_40,auStack_48[0],
                                  auStack_48[1],4), iVar3 < 0)) ||
           ((iVar3 = FUN_00773e3b(param_1,apuStack_70[2],puStack_3c,puStack_40,0,8), iVar3 < 0 ||
            (iVar3 = FUN_00773e3b(param_1,(uint)puStack_1c | 0x22000000,auStack_48[0],puStack_3c,
                                  puStack_40,0x2000017), iVar3 < 0)))) goto LAB_0077e7bf;
        puStack_2c = (uint *)auStack_48[0];
        puStack_1c = puStack_8;
        puVar11 = param_2;
        do {
          FUN_007850ce();
          if (*(int *)((int)puVar11 + (int)puStack_18) == 1) {
            uVar14 = *puStack_2c;
            puStack_2c = puStack_2c + 1;
            *puVar11 = uVar14;
          }
          puVar11 = puVar11 + 1;
          puStack_1c = (uint *)((int)puStack_1c + -1);
        } while (puStack_1c != (uint *)0x0);
      }
      puVar11 = apuStack_70[3];
      if (apuStack_70[3] != (uint *)0x0) {
        if (puStack_30 != (uint *)0x0) {
                    /* WARNING: Subroutine does not return */
          _free(puStack_30);
        }
        puStack_30 = operator_new((int)apuStack_70[3] * 0x24);
        if (puStack_30 == (uint *)0x0) break;
        uVar14 = 0;
        puVar5 = puStack_30;
        do {
          apuStack_70[uVar14 + 5] = puVar5;
          uVar14 = uVar14 + 1;
          puVar5 = puVar5 + (int)puVar11;
        } while (uVar14 < 9);
        puStack_2c = apuStack_70[5];
        puStack_18 = (uint *)((int)puStack_90 - (int)param_2);
        puStack_1c = puStack_8;
        puVar11 = param_2;
        do {
          FUN_007850ce();
          puVar5 = puStack_2c;
          if (*(int *)((int)puVar11 + (int)puStack_18) == 2) {
            puStack_2c = puStack_2c + 1;
            *puVar5 = *puVar11;
          }
          puVar11 = puVar11 + 1;
          puStack_1c = (uint *)((int)puStack_1c + -1);
        } while (puStack_1c != (uint *)0x0);
        uVar14 = 1;
        do {
          uVar17 = FUN_00773063(apuStack_70[uVar14 + 5],apuStack_70[3]);
          if ((int)uVar17 < 0) goto LAB_0077e7bf;
          uVar14 = (int)((ulonglong)uVar17 >> 0x20) + 1;
        } while (uVar14 < 9);
        puStack_24 = (uint *)((uint)apuStack_70[3] & 0xffffff);
        iVar3 = FUN_00773e3b(param_1,(uint)puStack_24 | 0x13000000,apuStack_70[6],apuStack_70[5],0,
                             0x14);
        if (iVar3 < 0) goto LAB_0077e7bf;
        puStack_1c = (uint *)((uint)puStack_24 | 0x11000000);
        iVar3 = FUN_00773e3b(param_1,puStack_1c,apuStack_70[7],apuStack_70[6],0,0x18);
        if (iVar3 < 0) goto LAB_0077e7bf;
        uStack_98 = (uint)puStack_24 | 0x24000000;
        iVar3 = FUN_00773e3b(param_1,uStack_98,apuStack_70[8],apuStack_70[7],apuStack_70[5],2);
        if ((iVar3 < 0) ||
           (iVar3 = FUN_00773e3b(param_1,puStack_1c,apuStack_70[9],apuStack_70[5],0,0), iVar3 < 0))
        goto LAB_0077e7bf;
        apuStack_70[2] = (uint *)((uint)puStack_24 | 0x22000000);
        iVar3 = FUN_00773e3b(param_1,apuStack_70[2],auStack_48[0],apuStack_70[5],apuStack_70[9],
                             0x2000017);
        if ((iVar3 < 0) ||
           ((((iVar3 = FUN_00773e3b(param_1,puStack_1c,auStack_48[1],apuStack_70[6],0,0), iVar3 < 0
              || (iVar3 = FUN_00773e3b(param_1,apuStack_70[2],puStack_40,auStack_48[1],
                                       apuStack_70[6],0x2000017), iVar3 < 0)) ||
             (iVar3 = FUN_00773e3b(param_1,(uint)puStack_24 | 0x25000000,puStack_3c,auStack_48[0],
                                   puStack_40,0x2000017), iVar3 < 0)) ||
            (iVar3 = FUN_00773e3b(param_1,uStack_98,apuStack_70[5],apuStack_70[8],puStack_3c,2),
            iVar3 < 0)))) goto LAB_0077e7bf;
        param_1 = apuStack_70[5];
        puStack_1c = puStack_8;
        puVar11 = param_2;
        do {
          FUN_007850ce();
          if (*(int *)((int)puVar11 + (int)puStack_18) == 2) {
            uVar14 = *param_1;
            param_1 = param_1 + 1;
            *puVar11 = uVar14;
          }
          puVar11 = puVar11 + 1;
          puStack_1c = (uint *)((int)puStack_1c + -1);
        } while (puStack_1c != (uint *)0x0);
      }
      if (puStack_8 != (uint *)0x0) {
        apuStack_70[4] = (uint *)((int)param_2 - (int)puStack_8c);
        param_2 = puStack_8;
        puVar11 = puStack_8c;
        do {
          puStack_1c = puVar11;
          iVar3 = FUN_007850ce();
          uVar14 = *puVar11;
          uVar12 = *(uint *)(iVar3 + 0x18);
          *(uint *)(iVar3 + 0x18) = uVar14 & 0xf1ffffff | uVar12;
          uVar13 = *puVar11 & 0xe000000;
          uVar10 = uVar12 & 0xe000000;
          if ((uVar12 & 0xe000000) == 0) {
            uVar10 = uVar13;
          }
          if (*(int *)(iVar3 + 0x40) == 0) {
            if (uVar13 <= uVar10) {
LAB_0077e788:
              uVar10 = uVar13;
            }
          }
          else if (uVar10 <= uVar13) goto LAB_0077e788;
          puVar11 = puStack_1c + 1;
          param_2 = (uint *)((int)param_2 + -1);
          *(uint *)(iVar3 + 0x18) = uVar14 & 0xf1ffffff | uVar12 & 0xf1ffffff | uVar10;
          puStack_1c = puVar11;
        } while (param_2 != (uint *)0x0);
      }
      goto LAB_0077e7bf;
    }
    break;
  case 0x10:
    if ((puStack_10 == (uint *)0x0) || ((puStack_20 == (uint *)0x0 || (param_2 == (uint *)0x0))))
    goto LAB_0077e7bf;
    puStack_30 = operator_new((int)puStack_8 * 0x14);
    if (puStack_30 != (uint *)0x0) {
      uVar14 = 0;
      puVar5 = puStack_30;
      do {
        auStack_48[uVar14 - 1] = (uint)puVar5;
        uVar14 = uVar14 + 1;
        puVar5 = puVar5 + (int)puVar11;
      } while (uVar14 < 5);
      iVar3 = FUN_00773063(puStack_30,(int)puStack_8 * 5);
      if ((iVar3 < 0) || (iVar3 = FUN_00773063(param_2,puStack_8), iVar3 < 0)) goto LAB_0077e7bf;
      puStack_c = (uint *)((uint)puStack_8 & 0xffffff);
      puStack_10 = (uint *)((uint)puStack_c | 0x11000000);
      iVar3 = FUN_00773e3b(param_1,puStack_10,apuStack_70[9],puStack_28,0,0);
      if ((iVar3 < 0) ||
         (((iVar3 = FUN_00773e3b(param_1,(uint)puStack_c | 0x24000000,auStack_48[0],puStack_14,
                                 apuStack_70[9],0), iVar3 < 0 ||
           (iVar3 = FUN_00773e3b(param_1,puStack_10,auStack_48[1],auStack_48[0],0,0), iVar3 < 0)) ||
          (iVar3 = FUN_00773e3b(param_1,(uint)puStack_c | 0x21000000,puStack_40,auStack_48[0],
                                auStack_48[1],4), iVar3 < 0)))) goto LAB_0077e7bf;
      iVar3 = FUN_00773e3b(param_1,puStack_10,puStack_3c,puStack_40,0,8);
      apuStack_70[1] = puStack_40;
      puVar11 = puStack_3c;
      puVar9 = puStack_c;
      goto joined_r0x0077d1c0;
    }
    break;
  case 0x11:
    if (((puStack_10 == (uint *)0x0) || (puStack_20 == (uint *)0x0)) || (param_2 == (uint *)0x0))
    goto LAB_0077e7bf;
    puStack_30 = operator_new((int)puStack_8 * 0x14);
    if (puStack_30 == (uint *)0x0) break;
    uVar14 = 0;
    puVar5 = puStack_30;
    do {
      auStack_48[uVar14 - 1] = (uint)puVar5;
      uVar14 = uVar14 + 1;
      puVar5 = puVar5 + (int)puVar11;
    } while (uVar14 < 5);
    iVar3 = FUN_00773063(puStack_30,(int)puStack_8 * 5);
    if ((iVar3 < 0) || (iVar3 = FUN_00773063(param_2,puStack_8), iVar3 < 0)) goto LAB_0077e7bf;
    puStack_c = (uint *)((uint)puStack_8 & 0xffffff);
    puStack_10 = (uint *)((uint)puStack_c | 0x11000000);
    iVar3 = FUN_00773e3b(param_1,puStack_10,apuStack_70[9],puStack_28,0,0);
    if ((iVar3 < 0) ||
       (iVar3 = FUN_00773e3b(param_1,(uint)puStack_c | 0x24000000,auStack_48[0],puStack_14,
                             apuStack_70[9],0), iVar3 < 0)) goto LAB_0077e7bf;
LAB_0077d3b6:
    iVar3 = FUN_00773e3b(param_1,puStack_10,auStack_48[1],auStack_48[0],0);
    if (iVar3 < 0) goto LAB_0077e7bf;
    uVar14 = (uint)puStack_c | 0x21000000;
    puVar11 = (uint *)auStack_48[0];
LAB_0077d575:
    iVar3 = FUN_00773e3b(param_1,uVar14,puStack_40,puVar11,CONCAT44(4,auStack_48[1]));
    if ((iVar3 < 0) ||
       (iVar3 = FUN_00773e3b(param_1,puStack_10,puStack_3c,puStack_40,0,8), puVar9 = puStack_c,
       puVar11 = puStack_3c, puVar5 = puStack_40, iVar3 < 0)) goto LAB_0077e7bf;
    goto LAB_0077cffe;
  case 0x12:
    if (((puStack_10 == (uint *)0x0) || (puStack_20 == (uint *)0x0)) || (param_2 == (uint *)0x0))
    goto LAB_0077e7bf;
    puStack_30 = operator_new((int)puStack_8 << 4);
    if (puStack_30 != (uint *)0x0) {
      uVar14 = 0;
      puVar5 = puStack_30;
      do {
        auStack_48[uVar14] = (uint)puVar5;
        uVar14 = uVar14 + 1;
        puVar5 = puVar5 + (int)puVar11;
      } while (uVar14 < 4);
      iVar3 = FUN_00773063(auStack_48[0],puStack_8);
      if (((iVar3 < 0) || (iVar3 = FUN_00773063(auStack_48[1],puStack_8), iVar3 < 0)) ||
         ((iVar3 = FUN_00773063(puStack_40,puStack_8), iVar3 < 0 ||
          ((iVar3 = FUN_00773063(puStack_3c,puStack_8), iVar3 < 0 ||
           (iVar3 = FUN_00773063(param_2,puStack_8), iVar3 < 0)))))) goto LAB_0077e7bf;
      puStack_c = (uint *)((uint)puStack_8 & 0xffffff);
      iVar3 = FUN_00773e3b(param_1,(uint)puStack_c | 0x25000000,auStack_48[0],puStack_14,puStack_28,
                           0);
      if (iVar3 < 0) goto LAB_0077e7bf;
      puStack_10 = (uint *)((uint)puStack_c | 0x11000000);
      goto LAB_0077d3b6;
    }
    break;
  case 0x13:
    if (((puStack_10 == (uint *)0x0) || (puStack_20 == (uint *)0x0)) || (param_2 == (uint *)0x0))
    goto LAB_0077e7bf;
    puStack_30 = operator_new((int)puStack_8 * 0x18);
    if (puStack_30 != (uint *)0x0) {
      uVar14 = 0;
      puVar5 = puStack_30;
      do {
        apuStack_70[uVar14 + 8] = puVar5;
        uVar14 = uVar14 + 1;
        puVar5 = puVar5 + (int)puVar11;
      } while (uVar14 < 6);
      iVar3 = FUN_00773063(apuStack_70[8],puStack_8);
      if (((((iVar3 < 0) || (iVar3 = FUN_00773063(apuStack_70[9],puStack_8), iVar3 < 0)) ||
           ((iVar3 = FUN_00773063(auStack_48[0],puStack_8), iVar3 < 0 ||
            ((iVar3 = FUN_00773063(auStack_48[1],puStack_8), iVar3 < 0 ||
             (iVar3 = FUN_00773063(puStack_40,puStack_8), iVar3 < 0)))))) ||
          (iVar3 = FUN_00773063(puStack_3c,puStack_8), iVar3 < 0)) ||
         (iVar3 = FUN_00773063(param_2,puStack_8), iVar3 < 0)) goto LAB_0077e7bf;
      puStack_c = (uint *)((uint)puStack_8 & 0xffffff);
      puStack_10 = (uint *)((uint)puStack_c | 0x11000000);
      iVar3 = FUN_00773e3b(param_1,puStack_10,apuStack_70[8],puStack_14,0,0);
      if (iVar3 < 0) goto LAB_0077e7bf;
      puStack_1c = (uint *)((uint)puStack_c | 0x21000000);
      iVar3 = FUN_00773e3b(param_1,puStack_1c,apuStack_70[9],puStack_14,apuStack_70[8],4);
      if (((iVar3 < 0) ||
          (iVar3 = FUN_00773e3b(param_1,puStack_10,auStack_48[0],puStack_28,0,0), iVar3 < 0)) ||
         (iVar3 = FUN_00773e3b(param_1,puStack_1c,auStack_48[1],puStack_28,auStack_48[0],4),
         iVar3 < 0)) goto LAB_0077e7bf;
      uVar14 = (uint)puStack_c | 0x24000000;
      puVar11 = apuStack_70[9];
      goto LAB_0077d575;
    }
    break;
  case 0x14:
    if ((puStack_10 == (uint *)0x0) || (puStack_20 == (uint *)0x0)) goto LAB_0077e7bf;
    if (puStack_8 != (uint *)0x0) {
      piVar4 = (int *)FUN_007850ce();
      if ((piVar4 != (int *)0x0) && (*(int *)(*(int *)(in_ECX + 8) + 0x4c) == *piVar4))
      goto LAB_0077cbd4;
LAB_0077cbfe:
      puVar9 = puStack_8;
      puVar11 = puStack_14;
      if (param_2 == (uint *)0x0) goto LAB_0077e7bf;
code_r0x0077e053:
      for (; puVar9 != (uint *)0x0; puVar9 = (uint *)((int)puVar9 + -1)) {
        *puVar5 = *puVar11;
        puVar11 = puVar11 + 1;
        puVar5 = puVar5 + 1;
      }
    }
    goto LAB_0077ca5a;
  case 0x15:
    if ((puStack_10 == (uint *)0x0) || (puStack_20 == (uint *)0x0)) goto LAB_0077e7bf;
    if (puStack_8 != (uint *)0x0) {
LAB_0077cbd4:
      iVar3 = FUN_00773e3b(param_1,(uint)puStack_8 & 0xffffff | 0x10000000,puStack_14,puStack_28,0,0
                          );
      if (iVar3 < 0) goto LAB_0077e7bf;
      goto LAB_0077cbfe;
    }
    goto LAB_0077ca5a;
  case 0x16:
    if (puStack_20 == (uint *)0x0) goto LAB_0077e7bf;
    if (puStack_c != (uint *)0x0) {
      iVar3 = FUN_007732ad(*puStack_28,apuStack_70 + 1);
      if (iVar3 < 0) {
        if (puStack_8 == puStack_c) goto LAB_0077cbfe;
        iVar3 = FUN_00776527(puStack_10[4],puStack_14,puStack_c);
        puVar11 = puStack_14;
        if (iVar3 < 0) goto LAB_0077e7bf;
        iStack_88 = 1;
        puStack_18 = (uint *)0x0;
        if (puStack_c != (uint *)0x0) {
          do {
            FUN_007850ce();
            iVar3 = FUN_007850b8();
            if ((*(byte *)(iVar3 + 4) & 0x20) == 0) {
              iStack_88 = 0;
              break;
            }
            puStack_18 = (uint *)((int)puStack_18 + 1);
          } while (puStack_18 < puStack_c);
        }
        puStack_34 = (uint *)0x1;
        iStack_74 = 1;
        if (iStack_88 == 0) {
          puStack_34 = (uint *)0x1;
          iStack_74 = 0;
LAB_0077d8e9:
          if ((puStack_34 == (uint *)0x0) && (iStack_74 == 0)) {
LAB_0077da5b:
            FUN_00773c7b();
            goto LAB_0077e7bf;
          }
        }
        else {
          puStack_38 = puStack_8;
          if (puStack_8 < puStack_c) {
            puStack_24 = puVar11;
            do {
              puStack_18 = (uint *)FUN_007850ce();
              puVar5 = (uint *)FUN_007850ce();
              if (((*puStack_18 != *puVar5) || (puStack_18[2] != puVar5[2])) ||
                 (puStack_18[1] != puVar5[1])) {
                puStack_34 = (uint *)0x0;
              }
              if ((*puStack_18 != *puVar5) || (puStack_18[3] != puVar5[3])) {
                iStack_74 = 0;
              }
              puStack_38 = (uint *)((int)puStack_38 + 1);
              puStack_24 = puStack_24 + 1;
            } while (puStack_38 < puStack_c);
            goto LAB_0077d8e9;
          }
        }
        uStack_7c = 0xffffffff;
        puStack_20 = (uint *)0x1;
        if (puStack_34 == (uint *)0x0) {
          puStack_1c = (uint *)FUN_007850ce();
          iVar3 = FUN_007850ce();
          uStack_7c = puStack_1c[1];
          puStack_20 = (uint *)(*(int *)(iVar3 + 8) - puStack_1c[2]);
          puStack_18 = (uint *)0x0;
          if (puStack_c != (uint *)0x0) {
            do {
              piVar4 = (int *)FUN_007850ce();
              if ((piVar4[1] != uStack_7c) ||
                 ((*(byte *)(*(int *)(*(int *)(*(int *)(in_ECX + 8) + 0x10) + *piVar4 * 4) + 5) & 2)
                  == 0)) goto LAB_0077da5b;
              puStack_18 = (uint *)((int)puStack_18 + 1);
            } while (puStack_18 < puStack_c);
          }
          puStack_18 = (uint *)((int)puStack_8 * 2);
          if (puStack_18 < puStack_c) {
            puStack_38 = puVar11 + (int)puStack_8;
            puStack_24 = puVar11;
            do {
              uStack_98 = FUN_007850ce();
              puStack_1c = (uint *)FUN_007850ce();
              uStack_94 = FUN_007850ce();
              if (puStack_1c[2] - *(int *)(uStack_98 + 8) != *(int *)(uStack_94 + 8) - puStack_1c[2]
                 ) goto LAB_0077da5b;
              puStack_18 = (uint *)((int)puStack_18 + 1);
              puStack_24 = puStack_24 + 1;
              puStack_38 = puStack_38 + 1;
            } while (puStack_18 < puStack_c);
          }
          puStack_18 = (uint *)0x1;
          if ((uint *)0x1 < puStack_8) {
            puStack_24 = puVar11 + (int)puStack_8 + 1;
            do {
              puStack_1c = (uint *)FUN_007850ce();
              iVar3 = FUN_007850ce();
              if (puStack_20 != (uint *)(*(int *)(iVar3 + 8) - puStack_1c[2])) goto LAB_0077da5b;
              puStack_18 = (uint *)((int)puStack_18 + 1);
              puStack_24 = puStack_24 + 1;
            } while (puStack_18 < puStack_8);
          }
        }
        else if (iStack_88 == 0) {
          puStack_20 = (uint *)((uint)puStack_c / (uint)puStack_8 + 3 >> 2);
        }
        if (param_2 == (uint *)0x0) goto LAB_0077e7bf;
        if ((puStack_20 == (uint *)0x1) && ((*(byte *)(*(int *)(in_ECX + 8) + 0x92) & 0x80) != 0)) {
          apuStack_70[3] = (uint *)*puStack_28;
        }
        else {
          dVar2 = (double)(int)puStack_20;
          if ((int)puStack_20 < 0) {
            dVar2 = dVar2 + 4294967296.0;
          }
          puStack_1c = (uint *)FUN_00784f26(*(undefined4 *)(*(int *)(in_ECX + 8) + 0x50),0,0,dVar2);
          uStack_84 = 0xffffffff;
          uStack_80 = 0xffffffff;
          iStack_74 = -1;
          apuStack_70[3] = (uint *)0xffffffff;
          iVar3 = FUN_00773e3b(param_1,0x13000001,&uStack_84,puStack_28,0,4);
          if ((((iVar3 < 0) ||
               (iVar3 = FUN_00773e3b(param_1,0x11000001,&uStack_80,&uStack_84,0,8), iVar3 < 0)) ||
              (iVar3 = FUN_00773e3b(param_1,0x24000001,&iStack_74,&uStack_80,puStack_28,2),
              iVar3 < 0)) ||
             (iVar3 = FUN_00773e3b(param_1,0x25000001,apuStack_70 + 3,&iStack_74,&puStack_1c,2),
             iVar3 < 0)) goto LAB_0077e7bf;
        }
        if (uStack_7c != 0xffffffff) {
          puVar6 = (undefined4 *)FUN_007850ce();
          *puVar6 = *(undefined4 *)(*(int *)(in_ECX + 8) + 0x60);
          uStack_84 = 0xffffffff;
          uStack_80 = 0xffffffff;
          iStack_74 = -1;
          puStack_a4 = (uint *)0xffffffff;
          iVar3 = FUN_00773e3b(param_1,0x13000001,&uStack_84,&uStack_7c,0,4);
          if (((iVar3 < 0) ||
              (iVar3 = FUN_00773e3b(param_1,0x11000001,&uStack_80,&uStack_84,0,8), iVar3 < 0)) ||
             ((iVar3 = FUN_00773e3b(param_1,0x24000001,&iStack_74,&uStack_80,&uStack_7c,2),
              iVar3 < 0 ||
              (iVar3 = FUN_00773e3b(param_1,0x24000001,&puStack_a4,&iStack_74,apuStack_70 + 3,0),
              iVar3 < 0)))) goto LAB_0077e7bf;
          apuStack_70[3] = puStack_a4;
        }
        if (*(int *)(*(int *)(in_ECX + 8) + 0x74) == 0) {
          puStack_38 = apuStack_70[3];
        }
        else {
          puStack_38 = (uint *)0xffffffff;
          iVar3 = FUN_00773e3b(param_1,0x10000001,&puStack_38,apuStack_70 + 3,0,
                               -((uint *)0x1 < puStack_20) & 2);
          if (iVar3 < 0) goto LAB_0077e7bf;
          puVar6 = (undefined4 *)FUN_007850ce();
          *puVar6 = *(undefined4 *)(*(int *)(in_ECX + 8) + 100);
        }
        puStack_20 = (uint *)((uint)puStack_c / (uint)puStack_8);
        if (puStack_34 == (uint *)0x0) {
          puStack_18 = (uint *)0x0;
          if (puStack_8 != (uint *)0x0) {
            puStack_78 = (uint *)((int)param_2 - (int)puStack_14);
            puStack_34 = puStack_14;
            do {
              puVar6 = (undefined4 *)((int)puStack_78 + (int)puStack_34);
              uVar7 = FUN_00784f26(*(undefined4 *)(*(int *)(in_ECX + 8) + 0x60),0,0,0);
              *puVar6 = uVar7;
              puStack_1c = (uint *)FUN_007850ce();
              iVar3 = FUN_007850ce();
              if (iVar3 == 0) goto LAB_0077e4fb;
              FUN_0078572c();
              *(undefined4 *)(iVar3 + 0x20) = 0xffffffff;
              *(uint **)(iVar3 + 4) = puStack_38;
              *(undefined4 *)(iVar3 + 0x18) = 0x1f;
              if (puStack_20 != (uint *)0x0) {
                puStack_24 = puStack_34;
                puStack_2c = puStack_20;
                do {
                  iVar8 = FUN_007850ce();
                  *(uint *)(iVar3 + 0x18) = *(uint *)(iVar3 + 0x18) & *(uint *)(iVar8 + 0x18);
                  puStack_24 = puStack_24 + (int)puStack_8;
                  puStack_2c = (uint *)((int)puStack_2c + -1);
                } while (puStack_2c != (uint *)0x0);
              }
              puStack_18 = (uint *)((int)puStack_18 + 1);
              puStack_34 = puStack_34 + 1;
            } while (puStack_18 < puStack_8);
          }
        }
        else {
          iVar3 = FUN_00773063(param_2,puStack_8);
          puVar11 = puStack_20;
          if (iVar3 < 0) goto LAB_0077e7bf;
          puStack_30 = operator_new((int)puStack_20 << 3);
          if (puStack_30 == (uint *)0x0) break;
          puStack_1c = puStack_30 + (int)puVar11;
          puStack_2c = (uint *)0x0;
          if (puStack_8 != (uint *)0x0) {
            puStack_78 = (uint *)((int)param_2 - (int)puStack_14);
            puStack_34 = puStack_14;
            do {
              puVar11 = puStack_20;
              puStack_18 = (uint *)0x1f;
              if (iStack_88 == 0) {
                apuStack_70[4] = (uint *)0x0;
                if (puStack_20 != (uint *)0x0) {
                  puStack_10 = puStack_34;
                  do {
                    iVar3 = FUN_007850ce();
                    puStack_18 = (uint *)((uint)puStack_18 & *(uint *)(iVar3 + 0x18));
                    puStack_30[(int)apuStack_70[4]] = *puStack_10;
                    puStack_10 = puStack_10 + (int)puStack_8;
                    apuStack_70[4] = (uint *)((int)apuStack_70[4] + 1);
                  } while (apuStack_70[4] < puStack_20);
                }
              }
              else {
                auStack_48[0] = 0;
                auStack_48[1] = 0;
                puStack_40 = (uint *)0x0;
                puStack_3c = (uint *)0x0;
                if (puStack_20 != (uint *)0x0) {
                  puStack_c = (uint *)((int)puStack_8 << 2);
                  apuStack_70[4] = puStack_20;
                  puVar11 = puStack_34;
                  do {
                    iVar3 = FUN_007850ce();
                    puStack_18 = (uint *)((uint)puStack_18 & *(uint *)(iVar3 + 0x18));
                    uVar14 = *puVar11;
                    puVar11 = (uint *)((int)puVar11 + (int)puStack_c);
                    apuStack_70[4] = (uint *)((int)apuStack_70[4] + -1);
                    puStack_30[*(int *)(iVar3 + 0xc)] = uVar14;
                    auStack_48[*(int *)(iVar3 + 0xc)] = 1;
                  } while (apuStack_70[4] != (uint *)0x0);
                }
                puVar11 = (uint *)0x0;
                iVar3 = (int)auStack_48 - (int)puStack_30;
                puStack_24 = (uint *)((int)puStack_30 - (int)auStack_48);
                puStack_10 = (uint *)0x0;
                puVar5 = puStack_30;
                do {
                  if (*(int *)(iVar3 + (int)puVar5) != 0) {
                    *(uint *)((int)auStack_48 + (int)(puStack_24 + (int)puVar11)) = *puVar5;
                    auStack_48[(int)puVar11] = (uint)puStack_10;
                    puVar11 = (uint *)((int)puVar11 + 1);
                  }
                  puStack_10 = (uint *)((int)puStack_10 + 1);
                  puVar5 = puVar5 + 1;
                } while (puStack_10 < &DAT_00000004);
              }
              uStack_94 = (int)puVar11 + 3U >> 2;
              puVar5 = (uint *)&DAT_00000004;
              if (puVar11 < &DAT_00000004) {
                puVar5 = puVar11;
              }
              uStack_98 = FUN_00784ecf(&DAT_00879a40,0x3a9,uStack_94 * (int)puStack_20,puVar5);
              if (uStack_98 == 0xffffffff) goto LAB_0077e4fb;
              puStack_24 = (uint *)0x0;
              if (puStack_20 != (uint *)0x0) {
                puStack_c = (uint *)((int)puStack_8 << 2);
                apuStack_70[4] = (uint *)0x0;
                puStack_a0 = puStack_34;
                do {
                  apuStack_70[2] = (uint *)FUN_007850ce();
                  puStack_10 = (uint *)0x0;
                  if (puVar11 != (uint *)0x0) {
                    do {
                      if (iStack_88 == 0) {
                        bVar16 = puStack_24 == puStack_10;
                      }
                      else {
                        bVar16 = auStack_48[(int)puStack_10] == apuStack_70[2][3];
                      }
                      if (bVar16) {
                        uVar17 = 0x3ff0000000000000;
                      }
                      else {
                        uVar17 = 0;
                      }
                      iVar3 = FUN_00784f26(uStack_98,((uint)puStack_10 >> 2) + (int)apuStack_70[4],
                                           (uint)puStack_10 & 3,uVar17);
                      if (iVar3 == -1) goto LAB_0077e4fb;
                      puStack_10 = (uint *)((int)puStack_10 + 1);
                    } while (puStack_10 < puVar11);
                  }
                  puStack_a0 = (uint *)((int)puStack_a0 + (int)puStack_c);
                  puStack_24 = (uint *)((int)puStack_24 + 1);
                  apuStack_70[4] = (uint *)((int)apuStack_70[4] + uStack_94);
                } while (puStack_24 < puStack_20);
              }
              puStack_10 = (uint *)0x0;
              if (puVar11 != (uint *)0x0) {
                do {
                  uVar14 = FUN_00784f26(uStack_98,(uint)puStack_10 >> 2,(uint)puStack_10 & 3,0);
                  puStack_1c[(int)puStack_10] = uVar14;
                  iVar3 = FUN_007850ce();
                  if (iVar3 == 0) goto LAB_0077e4fb;
                  puStack_10 = (uint *)((int)puStack_10 + 1);
                  *(uint **)(iVar3 + 4) = puStack_38;
                  *(undefined4 *)(iVar3 + 0x18) = 0x2000017;
                } while (puStack_10 < puVar11);
              }
              iVar3 = FUN_00773e3b(param_1,(uint)puVar11 & 0xffffff | 0x30000000,
                                   (int)puStack_78 + (int)puStack_34,puStack_30,puStack_1c,
                                   puStack_18);
              if (iVar3 < 0) goto LAB_0077e7bf;
              puStack_2c = (uint *)((int)puStack_2c + 1);
              puStack_34 = puStack_34 + 1;
            } while (puStack_2c < puStack_8);
          }
        }
        goto LAB_0077ca5a;
      }
      iVar3 = __ftol();
      puVar11 = (uint *)(iVar3 * (int)puStack_8);
      if (puVar11 < puStack_c) {
        if (param_2 == (uint *)0x0) goto LAB_0077e7bf;
        goto LAB_0077e047;
      }
    }
LAB_0077e7b1:
    FUN_00773c7b();
    goto LAB_0077e7bf;
  case 0x17:
    if ((puStack_10 == (uint *)0x0) || (iVar3 = *(int *)((int)param_1 + 0x24), iVar3 == 0))
    goto LAB_0077e7bf;
    if (*(int *)(iVar3 + 4) == 0xd) {
      if ((*(int *)(iVar3 + 0x10) != 2) || (param_2 == (uint *)0x0)) goto LAB_0077e7bf;
      puVar11 = *(uint **)(iVar3 + 0x18);
LAB_0077e047:
      puVar9 = puStack_8;
      puVar11 = puStack_14 + (int)puVar11;
      goto code_r0x0077e053;
    }
    if ((*(int *)(iVar3 + 4) != 1) || (param_2 == (uint *)0x0)) goto LAB_0077e7bf;
    puVar11 = (uint *)0x0;
    if (puStack_8 != (uint *)0x0) {
      do {
        param_2[(int)puVar11] = puStack_14[*(int *)(*(int *)(iVar3 + 8) + 0x18)];
        iVar3 = *(int *)(iVar3 + 0xc);
        puVar11 = (uint *)((int)puVar11 + 1);
      } while (puVar11 < puStack_8);
    }
    goto LAB_0077ca5a;
  case 0x18:
    if (((puStack_10 == (uint *)0x0) || (puStack_20 == (uint *)0x0)) || (param_2 == (uint *)0x0))
    goto LAB_0077e7bf;
    puStack_30 = operator_new((int)puStack_8 << 4);
    if (puStack_30 != (uint *)0x0) {
      uVar14 = 0;
      puVar5 = puStack_30;
      do {
        auStack_48[uVar14] = (uint)puVar5;
        uVar14 = uVar14 + 1;
        puVar5 = puVar5 + (int)puVar11;
      } while (uVar14 < 4);
      puStack_24 = (uint *)0x0;
      if (puVar11 != (uint *)0x0) {
        puStack_2c = puStack_28 + (int)puVar11;
        apuStack_70[2] = (uint *)((int)puStack_14 - (int)puStack_28);
        puStack_1c = (uint *)(auStack_48[0] - (int)puStack_28);
        puVar11 = puStack_28;
        do {
          iVar3 = FUN_007732ad(*(undefined4 *)((int)apuStack_70[2] + (int)puVar11),&uStack_9c);
          if (iVar3 < 0) break;
          if ((double)CONCAT44(uStack_98,uStack_9c) == 0.0) {
            uVar14 = *puStack_2c;
          }
          else {
            uVar14 = *puVar11;
          }
          puStack_24 = (uint *)((int)puStack_24 + 1);
          puStack_2c = puStack_2c + 1;
          *(uint *)((int)puStack_1c + (int)puVar11) = uVar14;
          puVar11 = puVar11 + 1;
        } while (puStack_24 < puStack_8);
      }
      if (puStack_24 == puStack_8) {
        iVar3 = FUN_00773063(param_2,puStack_8);
        puVar11 = (uint *)auStack_48[0];
        goto joined_r0x0077e15b;
      }
      iVar3 = FUN_00773063(auStack_48[0],puStack_8);
      if (((iVar3 < 0) || (iVar3 = FUN_00773063(auStack_48[1],puStack_8), iVar3 < 0)) ||
         ((iVar3 = FUN_00773063(puStack_40,puStack_8), iVar3 < 0 ||
          (iVar3 = FUN_00773063(puStack_3c,puStack_8), iVar3 < 0)))) goto LAB_0077e7bf;
      puStack_c = (uint *)((uint)puStack_8 & 0xffffff);
      puStack_10 = (uint *)((uint)puStack_c | 0x11000000);
      iVar3 = FUN_00773e3b(param_1,puStack_10,auStack_48[0],puStack_14,0,0);
      if (((iVar3 < 0) ||
          (iVar3 = FUN_00773e3b(param_1,(uint)puStack_c | 0x21000000,auStack_48[1],puStack_14,
                                auStack_48[0],4), iVar3 < 0)) ||
         ((iVar3 = FUN_00773e3b(param_1,puStack_10,puStack_40,auStack_48[1],0,8), iVar3 < 0 ||
          (iVar3 = FUN_00773e3b(param_1,(uint)puStack_c | 0x22000000,puStack_3c,puStack_40,
                                auStack_48[1],0x2000017), iVar3 < 0)))) goto LAB_0077e7bf;
      iVar3 = FUN_00775982(param_1,param_2,puStack_28 + (int)puStack_8,puStack_28,puStack_3c);
      goto LAB_0077ce22;
    }
    break;
  case 0x19:
    iVar3 = FUN_00773b61(*(undefined4 *)((int)param_1 + 0x20),apuStack_70 + 2);
    if (iVar3 == 0) {
      FUN_00773c7b();
      goto LAB_0077e7bf;
    }
    *(int *)(in_ECX + 0x30) = *(int *)(in_ECX + 0x30) + 1;
    iVar3 = FUN_0077be0f(apuStack_70[2],iVar3,*(undefined4 *)((int)param_1 + 0x24),param_2,0,0);
    *(int *)(in_ECX + 0x30) = *(int *)(in_ECX + 0x30) + -1;
    goto LAB_0077ce22;
  case 0x1a:
    iVar3 = FUN_00776904(param_1);
    goto LAB_0077ce22;
  default:
    goto LAB_0077e7b1;
  }
LAB_0077e4fb:
  FUN_00773c7b();
LAB_0077e7bf:
                    /* WARNING: Subroutine does not return */
  _free(puStack_14);
}

