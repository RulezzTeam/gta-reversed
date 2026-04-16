/*
 * Decompiled function
 * Entry address: 0x795267
 * Signature: undefined FUN_00795267(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: operator_new @ 0x82119a | (global)
 * CALLEE: FUN_0079753c @ 0x79753c | (global)
 * CALLEE: FUN_00793005 @ 0x793005 | (global)
 * CALLEE: FUN_007921dc @ 0x7921dc | (global)
 * CALLEE: FUN_00822380 @ 0x822380 | (global)
 * CALLEE: FUN_00821e70 @ 0x821e70 | (global)
 * CALLEE: ? @ (const, 0x66, 4) | (global)
 * CALLEE: FUN_00823820 @ 0x823820 | (global)
 * CALLEE: ? @ (const, 0x63, 4) | (global)
 * CALLEE: FUN_00825dc2 @ 0x825dc2 | (global)
 * CALLEE: FUN_00825e4c @ 0x825e4c | (global)
 * CALLEE: FUN_00822130 @ 0x822130 | (global)
 * CALLEE: FUN_008219f0 @ 0x8219f0 | (global)
 * CALLEE: FUN_00825dda @ 0x825dda | (global)
 * CALLEE: FUN_00824e54 @ 0x824e54 | (global)
 * CALLEE: __isnan @ 0x824e69 | (global)
 * CALLEE: FUN_00824e97 @ 0x824e97 | (global)
 * CALLEE: __ftol @ 0x824f34 | (global)
 * CALLEE: ? @ (const, 0x69, 4) | (global)
 * CALLEE: FUN_00825db8 @ 0x825db8 | (global)
 * CALLEE: ? @ (const, 0x67, 4) | (global)
 * CALLEE: FUN_00825dc9 @ 0x825dc9 | (global)
 * CALLEE: FUN_00794fac @ 0x794fac | (global)
 * CALLEE: _free @ 0x8214bd | (global)
 * TYPE: uint[8] | uint[8
 * TYPE: void * | void
 * TYPE: float10 | float10
 * TYPE: undefined8 | undefined8
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 * TYPE: double | double
 */

undefined4 FUN_00795267(int param_1,double *param_2)

{
  double *pdVar1;
  uint *puVar2;
  int iVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  uint uVar9;
  undefined4 *puVar10;
  int iVar11;
  double *pdVar12;
  undefined8 *puVar13;
  undefined4 in_ECX;
  int iVar14;
  undefined4 *puVar15;
  int iVar16;
  uint uVar17;
  int iVar18;
  float10 fVar19;
  undefined8 uVar20;
  uint auStack_68 [8];
  void *pvStack_48;
  int iStack_44;
  int iStack_40;
  undefined4 uStack_3c;
  int iStack_38;
  undefined8 uStack_34;
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  int iStack_20;
  double *pdStack_1c;
  double *pdStack_18;
  double *pdStack_14;
  double *pdStack_10;
  undefined4 uStack_c;
  uint uStack_8;
  
  iVar18 = (int)param_2;
  if (param_1 == 0) {
    if (param_2 != (double *)0x0) {
      return 0x80004005;
    }
    return 0;
  }
  if (*(int *)(param_1 + 4) != 0xc) {
    return 0x80004005;
  }
  uStack_8 = *(int *)(param_1 + 0x14) * *(int *)(param_1 + 0x18);
  if (*(int *)(param_1 + 0x1c) != 0x1a) {
    return 0x80004005;
  }
  auStack_68[4] = 0;
  auStack_68[5] = 0;
  auStack_68[6] = 0;
  auStack_68[7] = 0;
  iStack_38 = *(int *)(param_1 + 0x24);
  auStack_68[0] = 0;
  auStack_68[1] = 0;
  auStack_68[2] = 0;
  auStack_68[3] = 0;
  pvStack_48 = (void *)0x0;
  iStack_44 = 0;
  pdStack_18 = *(double **)(iStack_38 + 8);
  iStack_40 = 0;
  uStack_3c = 0;
  uStack_c = in_ECX;
  if (pdStack_18 != (double *)0x0) {
    pdStack_10 = (double *)0x0;
    do {
      pdVar12 = pdStack_10;
      iVar11 = *(int *)(pdStack_18 + 1);
      if ((iVar11 != 0) && (*(int *)(iVar11 + 4) == 0xc)) {
        uVar9 = *(int *)(iVar11 + 0x18) * *(int *)(iVar11 + 0x14);
        puVar2 = (uint *)((int)auStack_68 + (int)pdStack_10);
        *puVar2 = uVar9;
        *(int *)((int)(auStack_68 + 4) + (int)pdVar12) = iVar11;
        puVar10 = operator_new(uVar9 * 0x10);
        *(undefined4 **)((int)&pvStack_48 + (int)pdStack_10) = puVar10;
        if ((puVar10 == (undefined4 *)0x0) ||
           (iVar11 = FUN_0079753c(*(int *)((int)(auStack_68 + 4) + (int)pdVar12),puVar10),
           iVar11 < 0)) goto LAB_007964f3;
        pdStack_14 = (double *)0x0;
        if (*puVar2 != 0) {
          uStack_34 = (double)CONCAT44(param_1 + 0x30,(undefined4)uStack_34);
          puVar15 = puVar10 + 2;
          do {
            uVar20 = FUN_00793005(puVar15,puVar10,uStack_34._4_4_);
            if ((int)uVar20 < 0) goto LAB_007964f3;
            pdStack_14 = (double *)((int)pdStack_14 + 1);
            *puVar10 = 3;
            puVar10 = puVar10 + 4;
            puVar15 = (undefined4 *)((int)((ulonglong)uVar20 >> 0x20) + 0x10);
          } while (pdStack_14 < (double *)*puVar2);
        }
      }
      pdStack_18 = *(double **)((int)pdStack_18 + 0xc);
      pdStack_10 = (double *)((int)pdStack_10 + 4);
    } while (pdStack_18 != (double *)0x0);
  }
  iVar11 = iStack_38;
  uVar9 = uStack_8;
  switch(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x20) + 8) + 0x18)) {
  case 0:
    if (uStack_8 != 0) {
      pdVar12 = (double *)((int)param_2 + 8);
      uVar17 = uStack_8;
      do {
        *pdVar12 = ABS(*(double *)(((int)pvStack_48 - (int)param_2) + (int)pdVar12));
        pdVar12 = pdVar12 + 2;
        uVar17 = uVar17 - 1;
      } while (uVar17 != 0);
    }
    break;
  case 1:
    if (uStack_8 != 0) {
      pdVar12 = (double *)((int)pvStack_48 + 8);
      iVar14 = (int)param_2 - (int)pvStack_48;
      param_2 = (double *)uStack_8;
      do {
        if ((*pdVar12 < -1.0) || (1.0 < *pdVar12)) {
          FUN_007921dc(uStack_c,param_1 + 0x30,0xbfe,"indefinite acos");
        }
        fVar19 = (float10)FUN_00822380();
        *(double *)(iVar14 + (int)pdVar12) = (double)fVar19;
        pdVar12 = pdVar12 + 2;
        param_2 = (double *)((int)param_2 - 1);
        iVar11 = iStack_38;
        uVar9 = uStack_8;
      } while (param_2 != (double *)0x0);
    }
    break;
  case 2:
    uVar17 = 0;
    *(undefined8 *)((int)param_2 + 8) = 0x3ff0000000000000;
    if (uStack_8 != 0) {
      pdVar12 = (double *)((int)pvStack_48 + 8);
      do {
        if (*pdVar12 == 0.0) {
          dVar5 = 0.0;
          goto LAB_0079587d;
        }
        uVar17 = uVar17 + 1;
        pdVar12 = pdVar12 + 2;
      } while (uVar17 < uStack_8);
    }
    break;
  case 3:
    uVar17 = 0;
    *(undefined8 *)((int)param_2 + 8) = 0;
    if (uStack_8 != 0) {
      pdVar12 = (double *)((int)pvStack_48 + 8);
      do {
        if (*pdVar12 != 0.0) {
          dVar5 = 1.0;
          goto LAB_0079587d;
        }
        uVar17 = uVar17 + 1;
        pdVar12 = pdVar12 + 2;
      } while (uVar17 < uStack_8);
    }
    break;
  case 4:
    if (uStack_8 != 0) {
      pdVar12 = (double *)((int)pvStack_48 + 8);
      iVar14 = (int)param_2 - (int)pvStack_48;
      param_2 = (double *)uStack_8;
      do {
        if ((*pdVar12 < -1.0) || (1.0 < *pdVar12)) {
          FUN_007921dc(uStack_c,param_1 + 0x30,0xbff,"indefinite asin");
        }
        fVar19 = (float10)FUN_00821e70();
        *(double *)((int)pdVar12 + iVar14) = (double)fVar19;
        pdVar12 = pdVar12 + 2;
        param_2 = (double *)((int)param_2 - 1);
        iVar11 = iStack_38;
        uVar9 = uStack_8;
      } while (param_2 != (double *)0x0);
    }
    break;
  case 5:
    if (uStack_8 != 0) {
      pdVar12 = (double *)((int)param_2 + 8);
      uVar17 = uStack_8;
      do {
        fVar19 = (float10)fpatan((float10)*(double *)
                                           ((int)pdVar12 + ((int)pvStack_48 - (int)param_2)),
                                 (float10)1);
        *pdVar12 = (double)fVar19;
        pdVar12 = pdVar12 + 2;
        uVar17 = uVar17 - 1;
      } while (uVar17 != 0);
    }
    break;
  case 6:
    if (uStack_8 != 0) {
      pdVar12 = (double *)(iStack_44 + 8);
      uVar17 = uStack_8;
      do {
        fVar19 = (float10)fpatan((float10)*(double *)(((int)pvStack_48 - iStack_44) + (int)pdVar12),
                                 (float10)*pdVar12);
        *(double *)(((int)param_2 - iStack_44) + (int)pdVar12) = (double)fVar19;
        pdVar12 = pdVar12 + 2;
        uVar17 = uVar17 - 1;
      } while (uVar17 != 0);
    }
    break;
  case 7:
    if (uStack_8 != 0) {
      pdVar12 = (double *)((int)param_2 + 8);
      iVar14 = (int)pvStack_48 - (int)param_2;
      param_2 = (double *)uStack_8;
      do {
        uVar20 = *(undefined8 *)((int)pdVar12 + iVar14);
        fVar19 = (float10)FUN_00823820((int)uVar20,(int)((ulonglong)uVar20 >> 0x20));
        *pdVar12 = (double)fVar19;
        pdVar12 = pdVar12 + 2;
        param_2 = (double *)((int)param_2 - 1);
        iVar11 = iStack_38;
        uVar9 = uStack_8;
      } while (param_2 != (double *)0x0);
    }
    break;
  case 8:
    if (uStack_8 != 0) {
      pdStack_10 = (double *)((int)pvStack_48 - iStack_40);
      pdVar12 = (double *)(iStack_40 + 8);
      pdStack_1c = (double *)uStack_8;
      do {
        pdVar1 = (double *)((int)pdStack_10 + (int)pdVar12);
        if (*(double *)((iStack_44 - iStack_40) + (int)pdVar12) <= *pdVar1) {
          if (*pdVar1 <= *pdVar12) {
            dVar5 = *pdVar1;
          }
          else {
            dVar5 = *pdVar12;
          }
        }
        else {
          dVar5 = *(double *)((iStack_44 - iStack_40) + (int)pdVar12);
        }
        *(double *)(((int)param_2 - iStack_40) + (int)pdVar12) = dVar5;
        pdVar12 = pdVar12 + 2;
        pdStack_1c = (double *)((int)pdStack_1c - 1);
      } while (pdStack_1c != (double *)0x0);
      pdStack_1c = (double *)0x0;
    }
    break;
  default:
    goto switchD_007953b2_caseD_9;
  case 10:
    if (uStack_8 != 0) {
      pdVar12 = (double *)((int)param_2 + 8);
      uVar17 = uStack_8;
      do {
        fVar19 = (float10)fcos((float10)*(double *)((int)pdVar12 + ((int)pvStack_48 - (int)param_2))
                              );
        *pdVar12 = (double)fVar19;
        pdVar12 = pdVar12 + 2;
        uVar17 = uVar17 - 1;
      } while (uVar17 != 0);
    }
    break;
  case 0xb:
    if (uStack_8 != 0) {
      pdVar12 = (double *)((int)param_2 + 8);
      param_2 = (double *)uStack_8;
      do {
        fVar19 = (float10)FUN_00825dc2();
        *pdVar12 = (double)fVar19;
        pdVar12 = pdVar12 + 2;
        param_2 = (double *)((int)param_2 - 1);
        iVar11 = iStack_38;
        uVar9 = uStack_8;
      } while (param_2 != (double *)0x0);
    }
    break;
  case 0xc:
    *(double *)((int)param_2 + 8) =
         *(double *)((int)pvStack_48 + 0x18) * *(double *)(iStack_44 + 0x28) -
         *(double *)((int)pvStack_48 + 0x28) * *(double *)(iStack_44 + 0x18);
    *(double *)((int)param_2 + 0x18) =
         *(double *)((int)pvStack_48 + 0x28) * *(double *)(iStack_44 + 8) -
         *(double *)(iStack_44 + 0x28) * *(double *)((int)pvStack_48 + 8);
    *(double *)((int)param_2 + 0x28) =
         *(double *)(iStack_44 + 0x18) * *(double *)((int)pvStack_48 + 8) -
         *(double *)((int)pvStack_48 + 0x18) * *(double *)(iStack_44 + 8);
    break;
  case 0xd:
    if (uStack_8 != 0) {
      puVar13 = (undefined8 *)((int)param_2 + 8);
      uVar17 = uStack_8;
      do {
        *puVar13 = 0;
        puVar13 = puVar13 + 2;
        uVar17 = uVar17 - 1;
      } while (uVar17 != 0);
    }
    break;
  case 0xe:
    if (uStack_8 != 0) {
      puVar13 = (undefined8 *)((int)param_2 + 8);
      uVar17 = uStack_8;
      do {
        *puVar13 = 0;
        puVar13 = puVar13 + 2;
        uVar17 = uVar17 - 1;
      } while (uVar17 != 0);
    }
    break;
  case 0xf:
    if (uStack_8 != 0) {
      pdVar12 = (double *)((int)param_2 + 8);
      uVar17 = uStack_8;
      do {
        *pdVar12 = *(double *)((int)pdVar12 + ((int)pvStack_48 - (int)param_2)) * 57.29577791868205;
        pdVar12 = pdVar12 + 2;
        uVar17 = uVar17 - 1;
      } while (uVar17 != 0);
    }
    break;
  case 0x10:
    iVar14 = *(int *)(auStack_68[4] + 0x14);
    if (iVar14 == 1) {
      dVar5 = *(double *)((int)pvStack_48 + 8);
    }
    else if (iVar14 == 2) {
      dVar5 = *(double *)((int)pvStack_48 + 0x38) * *(double *)((int)pvStack_48 + 8) -
              *(double *)((int)pvStack_48 + 0x28) * *(double *)((int)pvStack_48 + 0x18);
    }
    else {
      if (iVar14 != 3) {
        if (iVar14 == 4) {
          dVar5 = *(double *)((int)pvStack_48 + 0xa8) * *(double *)((int)pvStack_48 + 0xf8) -
                  *(double *)((int)pvStack_48 + 0xb8) * *(double *)((int)pvStack_48 + 0xe8);
          dVar7 = *(double *)((int)pvStack_48 + 0xf8) * *(double *)((int)pvStack_48 + 0x98) -
                  *(double *)((int)pvStack_48 + 0xd8) * *(double *)((int)pvStack_48 + 0xb8);
          dVar8 = *(double *)((int)pvStack_48 + 0x98) * *(double *)((int)pvStack_48 + 0xe8) -
                  *(double *)((int)pvStack_48 + 0xa8) * *(double *)((int)pvStack_48 + 0xd8);
          dVar6 = *(double *)((int)pvStack_48 + 0xf8) * *(double *)((int)pvStack_48 + 0x88) -
                  *(double *)((int)pvStack_48 + 0xb8) * *(double *)((int)pvStack_48 + 200);
          dVar4 = *(double *)((int)pvStack_48 + 0xe8) * *(double *)((int)pvStack_48 + 0x88) -
                  *(double *)((int)pvStack_48 + 0xa8) * *(double *)((int)pvStack_48 + 200);
          uStack_34 = *(double *)((int)pvStack_48 + 0xd8) * *(double *)((int)pvStack_48 + 0x88) -
                      *(double *)((int)pvStack_48 + 0x98) * *(double *)((int)pvStack_48 + 200);
          *(double *)((int)param_2 + 8) =
               ((uStack_34 * *(double *)((int)pvStack_48 + 0x78) +
                (dVar7 * *(double *)((int)pvStack_48 + 0x48) -
                dVar6 * *(double *)((int)pvStack_48 + 0x58))) * *(double *)((int)pvStack_48 + 0x28)
               + ((dVar8 * *(double *)((int)pvStack_48 + 0x78) +
                  (dVar5 * *(double *)((int)pvStack_48 + 0x58) -
                  dVar7 * *(double *)((int)pvStack_48 + 0x68))) * *(double *)((int)pvStack_48 + 8) -
                 (dVar4 * *(double *)((int)pvStack_48 + 0x78) +
                 (dVar5 * *(double *)((int)pvStack_48 + 0x48) -
                 dVar6 * *(double *)((int)pvStack_48 + 0x68))) * *(double *)((int)pvStack_48 + 0x18)
                 )) - (uStack_34 * *(double *)((int)pvStack_48 + 0x68) +
                      (dVar8 * *(double *)((int)pvStack_48 + 0x48) -
                      dVar4 * *(double *)((int)pvStack_48 + 0x58))) *
                      *(double *)((int)pvStack_48 + 0x38);
          break;
        }
        goto switchD_007953b2_caseD_9;
      }
      dVar5 = (*(double *)((int)pvStack_48 + 0x38) * *(double *)((int)pvStack_48 + 0x78) -
              *(double *)((int)pvStack_48 + 0x48) * *(double *)((int)pvStack_48 + 0x68)) *
              *(double *)((int)pvStack_48 + 0x28) +
              ((*(double *)((int)pvStack_48 + 0x88) * *(double *)((int)pvStack_48 + 0x48) -
               *(double *)((int)pvStack_48 + 0x58) * *(double *)((int)pvStack_48 + 0x78)) *
               *(double *)((int)pvStack_48 + 8) -
              (*(double *)((int)pvStack_48 + 0x38) * *(double *)((int)pvStack_48 + 0x88) -
              *(double *)((int)pvStack_48 + 0x58) * *(double *)((int)pvStack_48 + 0x68)) *
              *(double *)((int)pvStack_48 + 0x18));
    }
    goto LAB_0079587d;
  case 0x11:
    dVar5 = 0.0;
    if (uStack_8 != 0) {
      pdVar12 = (double *)(iStack_44 + 8);
      uVar17 = uStack_8;
      dVar5 = 0.0;
      do {
        dVar4 = *(double *)((int)pdVar12 + ((int)pvStack_48 - iStack_44)) - *pdVar12;
        pdVar12 = pdVar12 + 2;
        uVar17 = uVar17 - 1;
        dVar5 = dVar4 * dVar4 + dVar5;
      } while (uVar17 != 0);
    }
    goto LAB_007958b0;
  case 0x12:
    *(undefined8 *)((int)param_2 + 8) = 0;
    if (uStack_8 != 0) {
      pdVar12 = (double *)((int)pvStack_48 + 8);
      uVar17 = uStack_8;
      do {
        pdVar1 = (double *)((iStack_44 - (int)pvStack_48) + (int)pdVar12);
        dVar5 = *pdVar12;
        pdVar12 = pdVar12 + 2;
        uVar17 = uVar17 - 1;
        *(double *)((int)param_2 + 8) = *pdVar1 * dVar5 + *(double *)((int)param_2 + 8);
      } while (uVar17 != 0);
    }
    break;
  case 0x13:
    *(undefined8 *)((int)param_2 + 8) = 0x3ff0000000000000;
    *(double *)((int)param_2 + 0x18) =
         *(double *)(iStack_44 + 0x18) * *(double *)((int)pvStack_48 + 0x18);
    *(undefined8 *)((int)param_2 + 0x28) = *(undefined8 *)((int)pvStack_48 + 0x28);
    *(undefined8 *)((int)param_2 + 0x38) = *(undefined8 *)(iStack_44 + 0x38);
    break;
  case 0x14:
    if (uStack_8 != 0) {
      pdVar12 = (double *)((int)param_2 + 8);
      param_2 = (double *)uStack_8;
      do {
        fVar19 = (float10)FUN_00825e4c();
        *pdVar12 = (double)fVar19;
        pdVar12 = pdVar12 + 2;
        param_2 = (double *)((int)param_2 - 1);
        iVar11 = iStack_38;
        uVar9 = uStack_8;
      } while (param_2 != (double *)0x0);
    }
    break;
  case 0x15:
    if (uStack_8 != 0) {
      pdVar12 = (double *)((int)param_2 + 8);
      param_2 = (double *)uStack_8;
      do {
        fVar19 = (float10)FUN_00822130();
        *pdVar12 = (double)fVar19;
        pdVar12 = pdVar12 + 2;
        param_2 = (double *)((int)param_2 - 1);
        iVar11 = iStack_38;
        uVar9 = uStack_8;
      } while (param_2 != (double *)0x0);
    }
    break;
  case 0x16:
    dVar5 = 0.0;
    if (uStack_8 != 0) {
      pdVar12 = (double *)(iStack_44 + 8);
      uVar17 = uStack_8;
      do {
        pdVar1 = (double *)((iStack_40 - iStack_44) + (int)pdVar12);
        dVar4 = *pdVar12;
        pdVar12 = pdVar12 + 2;
        uVar17 = uVar17 - 1;
        dVar5 = *pdVar1 * dVar4 + dVar5;
      } while (uVar17 != 0);
      if (uStack_8 != 0) {
        pdVar12 = (double *)((int)pvStack_48 + 8);
        uVar17 = uStack_8;
        do {
          dVar4 = *pdVar12;
          if (0.0 <= dVar5) {
            dVar4 = -dVar4;
          }
          *(double *)((int)pdVar12 + ((int)param_2 - (int)pvStack_48)) = dVar4;
          pdVar12 = pdVar12 + 2;
          uVar17 = uVar17 - 1;
        } while (uVar17 != 0);
      }
    }
    break;
  case 0x17:
    if (uStack_8 != 0) {
      pdVar12 = (double *)((int)param_2 + 8);
      iVar14 = (int)pvStack_48 - (int)param_2;
      param_2 = (double *)uStack_8;
      do {
        uVar20 = *(undefined8 *)((int)pdVar12 + iVar14);
        fVar19 = (float10)FUN_008219f0((int)uVar20,(int)((ulonglong)uVar20 >> 0x20));
        *pdVar12 = (double)fVar19;
        pdVar12 = pdVar12 + 2;
        param_2 = (double *)((int)param_2 - 1);
        iVar11 = iStack_38;
        uVar9 = uStack_8;
      } while (param_2 != (double *)0x0);
    }
    break;
  case 0x18:
    if (uStack_8 != 0) {
      iVar11 = (int)param_2 - iStack_44;
      pdVar12 = (double *)(iStack_44 + 8);
      pdStack_1c = (double *)uStack_8;
      do {
        if (*pdVar12 == 0.0) {
          FUN_007921dc(uStack_c,param_1 + 0x30,0xbd9,"division by zero");
        }
        fVar19 = (float10)FUN_00825dda();
        *(double *)(iVar11 + (int)pdVar12) = (double)fVar19;
        pdVar12 = pdVar12 + 2;
        pdStack_1c = (double *)((int)pdStack_1c - 1);
      } while (pdStack_1c != (double *)0x0);
      pdStack_1c = (double *)0x0;
      iVar11 = iStack_38;
      uVar9 = uStack_8;
    }
    break;
  case 0x19:
    if (uStack_8 != 0) {
      pdVar12 = (double *)((int)pvStack_48 + 8);
      iVar14 = (int)param_2 - (int)pvStack_48;
      param_2 = (double *)uStack_8;
      do {
        iVar11 = FUN_00824e54(SUB84(*pdVar12,0),(int)((ulonglong)*pdVar12 >> 0x20));
        if (iVar11 == 0) {
          fVar19 = (float10)0;
        }
        else {
          fVar19 = (float10)FUN_008219f0(SUB84(*pdVar12,0),(int)((ulonglong)*pdVar12 >> 0x20));
          fVar19 = (float10)*pdVar12 - fVar19;
        }
        *(double *)((int)pdVar12 + iVar14) = (double)fVar19;
        pdVar12 = pdVar12 + 2;
        param_2 = (double *)((int)param_2 - 1);
        iVar11 = iStack_38;
        uVar9 = uStack_8;
      } while (param_2 != (double *)0x0);
    }
    break;
  case 0x1b:
    if (uStack_8 != 0) {
      puVar13 = (undefined8 *)((int)param_2 + 8);
      uVar17 = uStack_8;
      do {
        *puVar13 = 0;
        puVar13 = puVar13 + 2;
        uVar17 = uVar17 - 1;
      } while (uVar17 != 0);
    }
    break;
  case 0x1c:
    if (uStack_8 != 0) {
      puVar13 = (undefined8 *)((int)param_2 + 8);
      iVar14 = (int)pvStack_48 - (int)param_2;
      param_2 = (double *)uStack_8;
      do {
        uVar20 = *(undefined8 *)((int)puVar13 + iVar14);
        iVar11 = FUN_00824e54((int)uVar20,(int)((ulonglong)uVar20 >> 0x20));
        if (iVar11 == 0) {
          uVar20 = 0;
        }
        else {
          uVar20 = 0x3ff0000000000000;
        }
        *puVar13 = uVar20;
        puVar13 = puVar13 + 2;
        param_2 = (double *)((int)param_2 - 1);
        iVar11 = iStack_38;
        uVar9 = uStack_8;
      } while (param_2 != (double *)0x0);
    }
    break;
  case 0x1d:
    if (uStack_8 != 0) {
      puVar13 = (undefined8 *)((int)param_2 + 8);
      iVar14 = (int)pvStack_48 - (int)param_2;
      param_2 = (double *)uStack_8;
      do {
        uVar20 = *(undefined8 *)((int)puVar13 + iVar14);
        iVar11 = FUN_00824e54((int)uVar20,(int)((ulonglong)uVar20 >> 0x20));
        if (iVar11 == 0) {
          uVar20 = 0x3ff0000000000000;
        }
        else {
          uVar20 = 0;
        }
        *puVar13 = uVar20;
        puVar13 = puVar13 + 2;
        param_2 = (double *)((int)param_2 - 1);
        iVar11 = iStack_38;
        uVar9 = uStack_8;
      } while (param_2 != (double *)0x0);
    }
    break;
  case 0x1e:
    if (uStack_8 != 0) {
      puVar13 = (undefined8 *)((int)param_2 + 8);
      iVar14 = (int)pvStack_48 - (int)param_2;
      param_2 = (double *)uStack_8;
      do {
        iVar11 = __isnan(*(double *)((int)puVar13 + iVar14));
        if (iVar11 == 0) {
          uVar20 = 0;
        }
        else {
          uVar20 = 0x3ff0000000000000;
        }
        *puVar13 = uVar20;
        puVar13 = puVar13 + 2;
        param_2 = (double *)((int)param_2 - 1);
        iVar11 = iStack_38;
        uVar9 = uStack_8;
      } while (param_2 != (double *)0x0);
    }
    break;
  case 0x1f:
    if (uStack_8 != 0) {
      iVar11 = (int)param_2 - (int)pvStack_48;
      pdVar12 = (double *)((int)pvStack_48 + 8);
      pdStack_1c = (double *)uStack_8;
      do {
        fVar19 = (float10)FUN_00822130();
        *(double *)((int)pdVar12 + iVar11) = (double)(fVar19 * (float10)*pdVar12);
        pdVar12 = pdVar12 + 2;
        pdStack_1c = (double *)((int)pdStack_1c - 1);
      } while (pdStack_1c != (double *)0x0);
      pdStack_1c = (double *)0x0;
      iVar11 = iStack_38;
      uVar9 = uStack_8;
    }
    break;
  case 0x20:
    dVar5 = 0.0;
    if (uStack_8 != 0) {
      pdVar12 = (double *)((int)pvStack_48 + 8);
      uVar17 = uStack_8;
      do {
        dVar4 = *pdVar12;
        pdVar12 = pdVar12 + 2;
        uVar17 = uVar17 - 1;
        dVar5 = dVar4 * dVar4 + dVar5;
      } while (uVar17 != 0);
    }
LAB_007958b0:
    dVar5 = SQRT(dVar5);
LAB_0079587d:
    *(double *)((int)param_2 + 8) = dVar5;
    break;
  case 0x21:
    if (uStack_8 != 0) {
      pdVar12 = (double *)((int)pvStack_48 + 8);
      iVar14 = (int)param_2 - (int)pvStack_48;
      param_2 = (double *)uStack_8;
      do {
        pdVar1 = (double *)((iStack_40 - (int)pvStack_48) + (int)pdVar12);
        *(double *)((int)pdVar12 + iVar14) =
             (*(double *)((int)pdVar1 + (iStack_44 - iStack_40)) - *pdVar12) * *pdVar1 + *pdVar12;
        pdVar12 = pdVar12 + 2;
        param_2 = (double *)((int)param_2 - 1);
      } while (param_2 != (double *)0x0);
    }
    break;
  case 0x22:
    *(undefined8 *)((int)param_2 + 8) = 0x3ff0000000000000;
    *(undefined8 *)((int)param_2 + 0x18) = 0;
    *(undefined8 *)((int)param_2 + 0x28) = 0;
    *(undefined8 *)((int)param_2 + 0x38) = 0x3ff0000000000000;
    if ((0.0 < *(double *)((int)pvStack_48 + 8)) &&
       (*(undefined8 *)((int)param_2 + 0x18) = *(undefined8 *)((int)pvStack_48 + 8),
       0.0 < *(double *)(iStack_44 + 8))) {
      fVar19 = (float10)FUN_00822130();
      *(double *)((int)param_2 + 0x28) = (double)fVar19;
      iVar11 = iStack_38;
      uVar9 = uStack_8;
    }
    break;
  case 0x23:
    if (uStack_8 != 0) {
      iVar11 = (int)param_2 - (int)pvStack_48;
      pdVar12 = (double *)((int)pvStack_48 + 8);
      pdStack_1c = (double *)uStack_8;
      do {
        if (*pdVar12 < 0.0 != (*pdVar12 == 0.0)) {
          FUN_007921dc(uStack_c,param_1 + 0x30,0xbd8,"infinite/indefinite log");
          uVar9 = uStack_8;
        }
        *(double *)((int)pdVar12 + iVar11) = *pdVar12 * 0.6931471805599453;
        pdVar12 = pdVar12 + 2;
        pdStack_1c = (double *)((int)pdStack_1c - 1);
      } while (pdStack_1c != (double *)0x0);
      pdStack_1c = (double *)0x0;
      iVar11 = iStack_38;
    }
    break;
  case 0x24:
    if (uStack_8 != 0) {
      iVar11 = (int)param_2 - (int)pvStack_48;
      pdVar12 = (double *)((int)pvStack_48 + 8);
      uStack_34 = 6.931471805599453;
      pdStack_1c = (double *)uStack_8;
      do {
        if (*pdVar12 < 0.0 != (*pdVar12 == 0.0)) {
          FUN_007921dc(uStack_c,param_1 + 0x30,0xbd8,"infinite/indefinite log");
          uVar9 = uStack_8;
        }
        *(double *)(iVar11 + (int)pdVar12) = (*pdVar12 * 0.6931471805599453) / uStack_34;
        pdVar12 = pdVar12 + 2;
        pdStack_1c = (double *)((int)pdStack_1c - 1);
      } while (pdStack_1c != (double *)0x0);
      pdStack_1c = (double *)0x0;
      iVar11 = iStack_38;
    }
    break;
  case 0x25:
    if (uStack_8 != 0) {
      iVar11 = (int)param_2 - (int)pvStack_48;
      pdVar12 = (double *)((int)pvStack_48 + 8);
      uStack_34 = 1.3862943611198906;
      pdStack_1c = (double *)uStack_8;
      do {
        if (*pdVar12 < 0.0 != (*pdVar12 == 0.0)) {
          FUN_007921dc(uStack_c,param_1 + 0x30,0xbd8,"infinite/indefinite log");
          uVar9 = uStack_8;
        }
        *(double *)(iVar11 + (int)pdVar12) = (*pdVar12 * 0.6931471805599453) / uStack_34;
        pdVar12 = pdVar12 + 2;
        pdStack_1c = (double *)((int)pdStack_1c - 1);
      } while (pdStack_1c != (double *)0x0);
      pdStack_1c = (double *)0x0;
      iVar11 = iStack_38;
    }
    break;
  case 0x26:
    if (uStack_8 != 0) {
      pdVar12 = (double *)(iStack_44 + 8);
      iVar14 = (int)param_2 - iStack_44;
      param_2 = (double *)uStack_8;
      do {
        if (*(double *)(((int)pvStack_48 - iStack_44) + (int)pdVar12) <= *pdVar12) {
          dVar5 = *pdVar12;
        }
        else {
          dVar5 = *(double *)(((int)pvStack_48 - iStack_44) + (int)pdVar12);
        }
        *(double *)(iVar14 + (int)pdVar12) = dVar5;
        pdVar12 = pdVar12 + 2;
        param_2 = (double *)((int)param_2 - 1);
      } while (param_2 != (double *)0x0);
    }
    break;
  case 0x27:
    if (uStack_8 != 0) {
      pdVar12 = (double *)(iStack_44 + 8);
      iVar14 = (int)param_2 - iStack_44;
      param_2 = (double *)uStack_8;
      do {
        if (*pdVar12 <= *(double *)(((int)pvStack_48 - iStack_44) + (int)pdVar12)) {
          dVar5 = *pdVar12;
        }
        else {
          dVar5 = *(double *)(((int)pvStack_48 - iStack_44) + (int)pdVar12);
        }
        *(double *)(iVar14 + (int)pdVar12) = dVar5;
        pdVar12 = pdVar12 + 2;
        param_2 = (double *)((int)param_2 - 1);
      } while (param_2 != (double *)0x0);
    }
    break;
  case 0x29:
  case 0x2a:
  case 0x2b:
    if (uStack_8 != 0) {
      pdVar12 = (double *)((int)param_2 + 8);
      uVar17 = uStack_8;
      do {
        *pdVar12 = *(double *)((iStack_44 - (int)param_2) + (int)pdVar12) *
                   *(double *)((int)pvStack_48 + 8);
        pdVar12 = pdVar12 + 2;
        uVar17 = uVar17 - 1;
      } while (uVar17 != 0);
    }
    break;
  case 0x2c:
  case 0x2f:
    if (uStack_8 != 0) {
      pdVar12 = (double *)((int)param_2 + 8);
      uVar17 = uStack_8;
      do {
        *pdVar12 = *(double *)((int)pdVar12 + ((int)pvStack_48 - (int)param_2)) *
                   *(double *)(iStack_44 + 8);
        pdVar12 = pdVar12 + 2;
        uVar17 = uVar17 - 1;
      } while (uVar17 != 0);
    }
    break;
  case 0x2d:
  case 0x2e:
  case 0x30:
  case 0x31:
    iVar14 = *(int *)(auStack_68[4] + 0x14);
    iStack_24 = *(int *)(auStack_68[4] + 0x18);
    if (*(int *)(*(int *)(auStack_68[5] + 0x10) + 0x10) == 1) {
      iVar16 = *(int *)(auStack_68[5] + 0x18);
      iStack_20 = *(int *)(auStack_68[5] + 0x14);
    }
    else {
      iVar16 = *(int *)(auStack_68[5] + 0x14);
      iStack_20 = *(int *)(auStack_68[5] + 0x18);
    }
    if ((iStack_24 == iVar16) && (iStack_20 * iVar14 - uStack_8 == 0)) {
      if (iVar14 != 0) {
        pdStack_1c = (double *)((int)pvStack_48 + 8);
        pdStack_10 = (double *)((int)param_2 + 8);
        uStack_34 = (double)CONCAT44(iVar14,(undefined4)uStack_34);
        do {
          if (iStack_20 != 0) {
            pdStack_18 = (double *)(iStack_44 + 8);
            pdStack_14 = pdStack_10;
            iStack_2c = iStack_20;
            do {
              dVar5 = 0.0;
              if (iStack_24 != 0) {
                param_2 = pdStack_18;
                pdVar12 = pdStack_1c;
                iStack_28 = iStack_24;
                do {
                  dVar4 = *param_2;
                  param_2 = param_2 + iStack_20 * 2;
                  dVar6 = *pdVar12;
                  pdVar12 = pdVar12 + 2;
                  iStack_28 = iStack_28 + -1;
                  dVar5 = dVar4 * dVar6 + dVar5;
                } while (iStack_28 != 0);
              }
              pdStack_18 = pdStack_18 + 2;
              *pdStack_14 = dVar5;
              pdStack_14 = pdStack_14 + 2;
              iStack_2c = iStack_2c + -1;
            } while (iStack_2c != 0);
          }
          pdStack_10 = pdStack_10 + iStack_20 * 2;
          pdStack_1c = pdStack_1c + iStack_24 * 2;
          iVar14 = uStack_34._4_4_ + -1;
          uStack_34 = (double)CONCAT44(iVar14,(undefined4)uStack_34);
        } while (iVar14 != 0);
      }
      break;
    }
    goto switchD_007953b2_caseD_9;
  case 0x33:
    dVar5 = 0.0;
    if (uStack_8 == 0) {
LAB_00795f57:
      dVar5 = 0.0;
    }
    else {
      pdVar12 = (double *)((int)pvStack_48 + 8);
      uVar17 = uStack_8;
      do {
        dVar4 = *pdVar12;
        pdVar12 = pdVar12 + 2;
        uVar17 = uVar17 - 1;
        dVar5 = dVar4 * dVar4 + dVar5;
      } while (uVar17 != 0);
      if (dVar5 == 0.0) goto LAB_00795f57;
      dVar5 = 1.0 / SQRT(dVar5);
    }
    if (uStack_8 != 0) {
      pdVar12 = (double *)((int)param_2 + 8);
      uVar17 = uStack_8;
      do {
        *pdVar12 = dVar5 * *(double *)((int)pdVar12 + ((int)pvStack_48 - (int)param_2));
        pdVar12 = pdVar12 + 2;
        uVar17 = uVar17 - 1;
      } while (uVar17 != 0);
    }
    break;
  case 0x34:
    if (uStack_8 != 0) {
      iVar16 = (int)param_2 - iStack_44;
      iVar14 = iStack_44 + 8;
      uStack_34 = (double)CONCAT44(uStack_8,(undefined4)uStack_34);
      do {
        fVar19 = (float10)FUN_00822130();
        *(double *)(iVar14 + iVar16) = (double)fVar19;
        iVar11 = FUN_00824e97((double)fVar19);
        if ((0 < iVar11) && (iVar11 < 3)) {
          FUN_007921dc(uStack_c,param_1 + 0x30,0xbd8,"indefinite power");
        }
        iVar14 = iVar14 + 0x10;
        iVar3 = uStack_34._4_4_ + -1;
        uStack_34 = (double)CONCAT44(iVar3,(undefined4)uStack_34);
        iVar11 = iStack_38;
        uVar9 = uStack_8;
      } while (iVar3 != 0);
    }
    break;
  case 0x35:
    if (uStack_8 != 0) {
      pdVar12 = (double *)((int)param_2 + 8);
      uVar17 = uStack_8;
      do {
        *pdVar12 = *(double *)((int)pdVar12 + ((int)pvStack_48 - (int)param_2)) *
                   0.017453293005625408;
        pdVar12 = pdVar12 + 2;
        uVar17 = uVar17 - 1;
      } while (uVar17 != 0);
    }
    break;
  case 0x36:
    dVar5 = 0.0;
    if (uStack_8 != 0) {
      pdVar12 = (double *)((int)pvStack_48 + 8);
      uStack_34 = (double)CONCAT44(uStack_8,(undefined4)uStack_34);
      do {
        pdVar1 = (double *)((int)pdVar12 + (iStack_44 - (int)pvStack_48));
        dVar4 = *pdVar12;
        pdVar12 = pdVar12 + 2;
        iVar14 = uStack_34._4_4_ + -1;
        uStack_34 = (double)CONCAT44(iVar14,(undefined4)uStack_34);
        dVar5 = *pdVar1 * dVar4 + dVar5;
      } while (iVar14 != 0);
      if (uStack_8 != 0) {
        pdVar12 = (double *)(iStack_44 + 8);
        uVar17 = uStack_8;
        do {
          *(double *)(((int)param_2 - iStack_44) + (int)pdVar12) =
               *(double *)(((int)pvStack_48 - iStack_44) + (int)pdVar12) -
               (dVar5 * *pdVar12 + dVar5 * *pdVar12);
          pdVar12 = pdVar12 + 2;
          uVar17 = uVar17 - 1;
        } while (uVar17 != 0);
      }
    }
    break;
  case 0x37:
    dVar5 = *(double *)(iStack_40 + 8);
    dVar4 = 0.0;
    if (uStack_8 != 0) {
      pdVar12 = (double *)((int)pvStack_48 + 8);
      uStack_34 = (double)CONCAT44(uStack_8,(undefined4)uStack_34);
      do {
        pdVar1 = (double *)((int)pdVar12 + (iStack_44 - (int)pvStack_48));
        dVar6 = *pdVar12;
        pdVar12 = pdVar12 + 2;
        iVar14 = uStack_34._4_4_ + -1;
        uStack_34 = (double)CONCAT44(iVar14,(undefined4)uStack_34);
        dVar4 = *pdVar1 * dVar6 + dVar4;
      } while (iVar14 != 0);
    }
    dVar6 = (1.0 - dVar4 * dVar4) * dVar5 * dVar5;
    if (0.0 <= dVar6) {
      if (uStack_8 != 0) {
        pdVar12 = (double *)(iStack_44 + 8);
        uVar17 = uStack_8;
        do {
          *(double *)(((int)param_2 - iStack_44) + (int)pdVar12) =
               dVar5 * *(double *)(((int)pvStack_48 - iStack_44) + (int)pdVar12) -
               (dVar4 * dVar5 + SQRT(dVar6)) * *pdVar12;
          pdVar12 = pdVar12 + 2;
          uVar17 = uVar17 - 1;
        } while (uVar17 != 0);
      }
    }
    else if (uStack_8 != 0) {
      puVar13 = (undefined8 *)((int)param_2 + 8);
      uVar17 = uStack_8;
      do {
        *puVar13 = 0;
        puVar13 = puVar13 + 2;
        uVar17 = uVar17 - 1;
      } while (uVar17 != 0);
    }
    break;
  case 0x38:
    if (uStack_8 != 0) {
      pdVar12 = (double *)((int)param_2 + 8);
      param_2 = (double *)uStack_8;
      do {
        iVar11 = __ftol();
        uStack_34 = (double)CONCAT44(iVar11,(undefined4)uStack_34);
        *pdVar12 = (double)iVar11;
        pdVar12 = pdVar12 + 2;
        param_2 = (double *)((int)param_2 - 1);
        iVar11 = iStack_38;
        uVar9 = uStack_8;
      } while (param_2 != (double *)0x0);
    }
    break;
  case 0x39:
    if (uStack_8 != 0) {
      iVar14 = (int)param_2 - (int)pvStack_48;
      pdVar12 = (double *)((int)pvStack_48 + 8);
      uStack_34 = (double)CONCAT44(uStack_8,(undefined4)uStack_34);
      do {
        if (*pdVar12 < 0.0) {
          FUN_007921dc(uStack_c,param_1 + 0x30,0xbd7,"imaginary square root");
          uVar9 = uStack_8;
        }
        if (*pdVar12 == 0.0) {
          FUN_007921dc(uStack_c,param_1 + 0x30,0xbd9,"division by zero");
          uVar9 = uStack_8;
        }
        *(double *)((int)pdVar12 + iVar14) = 1.0 / SQRT(*pdVar12);
        pdVar12 = pdVar12 + 2;
        iVar16 = uStack_34._4_4_ + -1;
        uStack_34 = (double)CONCAT44(iVar16,(undefined4)uStack_34);
        iVar11 = iStack_38;
      } while (iVar16 != 0);
    }
    break;
  case 0x3a:
    if (uStack_8 != 0) {
      puVar13 = (undefined8 *)((int)param_2 + 8);
      iVar14 = (int)pvStack_48 - (int)param_2;
      uVar17 = uStack_8;
      do {
        if (0.0 <= *(double *)((int)puVar13 + iVar14)) {
          if (*(double *)((int)puVar13 + iVar14) <= 1.0) {
            uVar20 = *(undefined8 *)((int)puVar13 + iVar14);
          }
          else {
            uVar20 = 0x3ff0000000000000;
          }
        }
        else {
          uVar20 = 0;
        }
        *puVar13 = uVar20;
        puVar13 = puVar13 + 2;
        uVar17 = uVar17 - 1;
      } while (uVar17 != 0);
    }
    break;
  case 0x3b:
    if (uStack_8 != 0) {
      puVar13 = (undefined8 *)((int)param_2 + 8);
      uVar17 = uStack_8;
      do {
        if (0.0 <= *(double *)((int)puVar13 + ((int)pvStack_48 - (int)param_2))) {
          if (*(double *)((int)puVar13 + ((int)pvStack_48 - (int)param_2)) <= 0.0) {
            uVar20 = 0;
          }
          else {
            uVar20 = 0x3ff0000000000000;
          }
        }
        else {
          uVar20 = 0xbff0000000000000;
        }
        *puVar13 = uVar20;
        puVar13 = puVar13 + 2;
        uVar17 = uVar17 - 1;
      } while (uVar17 != 0);
    }
    break;
  case 0x3c:
    if (uStack_8 != 0) {
      pdVar12 = (double *)((int)param_2 + 8);
      uVar17 = uStack_8;
      do {
        fVar19 = (float10)fsin((float10)*(double *)((int)pdVar12 + ((int)pvStack_48 - (int)param_2))
                              );
        *pdVar12 = (double)fVar19;
        pdVar12 = pdVar12 + 2;
        uVar17 = uVar17 - 1;
      } while (uVar17 != 0);
    }
    break;
  case 0x3e:
    if (uStack_8 != 0) {
      pdVar12 = (double *)((int)param_2 + 8);
      param_2 = (double *)uStack_8;
      do {
        fVar19 = (float10)FUN_00825db8();
        *pdVar12 = (double)fVar19;
        pdVar12 = pdVar12 + 2;
        param_2 = (double *)((int)param_2 - 1);
        iVar11 = iStack_38;
        uVar9 = uStack_8;
      } while (param_2 != (double *)0x0);
    }
    break;
  case 0x3f:
    if (uStack_8 != 0) {
      pdStack_10 = (double *)((int)pvStack_48 - iStack_40);
      pdVar12 = (double *)(iStack_40 + 8);
      iVar14 = (int)param_2 - iStack_40;
      param_2 = (double *)uStack_8;
      do {
        if (*(double *)((int)pdVar12 + (int)pdStack_10) <= *pdVar12) {
          if (*(double *)((int)pdVar12 + (iStack_44 - iStack_40)) <= *pdVar12) {
            uVar20 = 0x3ff0000000000000;
            goto LAB_007962e6;
          }
          dVar5 = (*pdVar12 - *(double *)((int)pdVar12 + (int)pdStack_10)) /
                  (*(double *)((int)pdVar12 + (iStack_44 - iStack_40)) -
                  *(double *)((int)pdVar12 + (int)pdStack_10));
          dVar4 = dVar5 * dVar5 * dVar5;
          *(double *)((int)pdVar12 + iVar14) = dVar5 * dVar5 * 3.0 - (dVar4 + dVar4);
        }
        else {
          uVar20 = 0;
LAB_007962e6:
          *(undefined8 *)((int)pdVar12 + iVar14) = uVar20;
        }
        pdVar12 = pdVar12 + 2;
        param_2 = (double *)((int)param_2 - 1);
      } while (param_2 != (double *)0x0);
    }
    break;
  case 0x40:
    if (uStack_8 != 0) {
      iVar14 = (int)param_2 - (int)pvStack_48;
      pdVar12 = (double *)((int)pvStack_48 + 8);
      uStack_34 = (double)CONCAT44(uStack_8,(undefined4)uStack_34);
      do {
        if (*pdVar12 < 0.0) {
          FUN_007921dc(uStack_c,param_1 + 0x30,0xbd7,"imaginary square root");
          uVar9 = uStack_8;
        }
        *(double *)(iVar14 + (int)pdVar12) = SQRT(*pdVar12);
        pdVar12 = pdVar12 + 2;
        iVar16 = uStack_34._4_4_ + -1;
        uStack_34 = (double)CONCAT44(iVar16,(undefined4)uStack_34);
        iVar11 = iStack_38;
      } while (iVar16 != 0);
    }
    break;
  case 0x41:
    if (uStack_8 != 0) {
      pdVar12 = (double *)((int)pvStack_48 + 8);
      iVar14 = (int)param_2 - (int)pvStack_48;
      param_2 = (double *)uStack_8;
      do {
        if (*(double *)((int)pdVar12 + (iStack_44 - (int)pvStack_48)) < *pdVar12) {
          uVar20 = 0;
        }
        else {
          uVar20 = 0x3ff0000000000000;
        }
        *(undefined8 *)(iVar14 + (int)pdVar12) = uVar20;
        pdVar12 = pdVar12 + 2;
        param_2 = (double *)((int)param_2 - 1);
      } while (param_2 != (double *)0x0);
    }
    break;
  case 0x42:
    if (uStack_8 != 0) {
      pdVar12 = (double *)((int)param_2 + 8);
      uVar17 = uStack_8;
      do {
        fVar19 = (float10)fptan((float10)*(double *)
                                          ((int)pdVar12 + ((int)pvStack_48 - (int)param_2)));
        *pdVar12 = (double)fVar19;
        pdVar12 = pdVar12 + 2;
        uVar17 = uVar17 - 1;
      } while (uVar17 != 0);
    }
    break;
  case 0x43:
    if (uStack_8 != 0) {
      pdVar12 = (double *)((int)param_2 + 8);
      param_2 = (double *)uStack_8;
      do {
        fVar19 = (float10)FUN_00825dc9();
        *pdVar12 = (double)fVar19;
        pdVar12 = pdVar12 + 2;
        param_2 = (double *)((int)param_2 - 1);
        iVar11 = iStack_38;
        uVar9 = uStack_8;
      } while (param_2 != (double *)0x0);
    }
    break;
  case 0x54:
    pdStack_10 = (double *)0x0;
    if (*(int *)(auStack_68[4] + 0x18) != 0) {
      uVar17 = *(uint *)(auStack_68[4] + 0x14);
      do {
        param_2 = (double *)0x0;
        if (uVar17 != 0) {
          do {
            iVar14 = *(int *)(auStack_68[4] + 0x18) * (int)param_2;
            iVar16 = *(int *)(param_1 + 0x18) * (int)pdStack_10 + (int)param_2;
            param_2 = (double *)((int)param_2 + 1);
            *(undefined8 *)(iVar16 * 0x10 + 8 + iVar18) =
                 *(undefined8 *)((int)(iVar14 + (int)pdStack_10) * 0x10 + 8 + (int)pvStack_48);
            uVar17 = *(uint *)(auStack_68[4] + 0x14);
          } while (param_2 < uVar17);
        }
        pdStack_10 = (double *)((int)pdStack_10 + 1);
      } while (pdStack_10 < *(double **)(auStack_68[4] + 0x18));
    }
    break;
  case 0x55:
    *(double *)((int)param_2 + 8) = *(double *)((int)pvStack_48 + 0x28) * 255.001953125;
    *(double *)((int)param_2 + 0x18) = *(double *)((int)pvStack_48 + 0x18) * 255.001953125;
    *(double *)((int)param_2 + 0x28) = *(double *)((int)pvStack_48 + 8) * 255.001953125;
    *(double *)((int)param_2 + 0x38) = *(double *)((int)pvStack_48 + 0x38) * 255.001953125;
  }
  do {
    iVar11 = *(int *)(iVar11 + 0xc);
    if (iVar11 == 0) {
      param_2 = (double *)0x0;
      if (uVar9 == 0) goto LAB_007964f3;
      goto LAB_007964c4;
    }
  } while (*(int *)(iVar11 + 8) == 0);
switchD_007953b2_caseD_9:
LAB_007964f3:
                    /* WARNING: Subroutine does not return */
  _free(pvStack_48);
  while( true ) {
    param_2 = (double *)((int)param_2 + 1);
    iVar18 = iVar18 + 0x10;
    if (uStack_8 <= param_2) break;
LAB_007964c4:
    iVar11 = FUN_00794fac(iVar18,(int)*(undefined8 *)(iVar18 + 8),
                          (int)((ulonglong)*(undefined8 *)(iVar18 + 8) >> 0x20),param_1 + 0x30);
    if (iVar11 < 0) break;
  }
  goto LAB_007964f3;
}

