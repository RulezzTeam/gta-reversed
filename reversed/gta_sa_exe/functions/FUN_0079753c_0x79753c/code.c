/*
 * Decompiled function
 * Entry address: 0x79753c
 * Signature: undefined FUN_0079753c(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00792ec5 @ 0x792ec5 | (global)
 * CALLEE: operator_new @ 0x82119a | (global)
 * CALLEE: FUN_00795267 @ 0x795267 | (global)
 * CALLEE: FUN_0079753c @ 0x79753c | (global)
 * CALLEE: FUN_00793005 @ 0x793005 | (global)
 * CALLEE: FUN_00794e2a @ 0x794e2a | (global)
 * CALLEE: FUN_00794f4f @ 0x794f4f | (global)
 * CALLEE: FUN_007921dc @ 0x7921dc | (global)
 * CALLEE: FUN_00825dda @ 0x825dda | (global)
 * CALLEE: FUN_00794fac @ 0x794fac | (global)
 * CALLEE: _free @ 0x8214bd | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: uint * | uint
 * TYPE: double * | double
 * TYPE: undefined8 | undefined8
 * TYPE: float10 | float10
 * TYPE: bool | bool
 * TYPE: byte | byte
 */

undefined4 FUN_0079753c(undefined4 *param_1,int param_2)

{
  uint *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  uint uVar5;
  int iVar6;
  undefined4 *puVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  double *pdVar11;
  bool bVar12;
  byte bVar13;
  float10 fVar14;
  undefined8 uVar15;
  uint uStack_2c;
  uint uStack_28;
  uint uStack_24;
  undefined8 uStack_20;
  undefined8 uStack_18;
  undefined4 *puStack_10;
  undefined4 *puStack_c;
  undefined4 uStack_8;
  
  iVar6 = (int)param_1;
  if ((param_1 == (undefined4 *)0x0) || (*(int *)((int)param_1 + 4) != 0xc)) {
    return 0x80004005;
  }
  uVar9 = *(int *)((int)param_1 + 0x14) * *(int *)((int)param_1 + 0x18);
  iVar2 = FUN_00792ec5(*(undefined4 *)((int)param_1 + 0x10),param_2);
  uVar5 = (uint)uStack_18;
  if (uVar9 - iVar2 != 0) {
    return 0x80004005;
  }
  iVar2 = *(int *)((int)param_1 + 0x1c);
  if (1 < iVar2) {
    if (iVar2 < 4) {
      return 0x80004005;
    }
    if (0x13 < iVar2) {
      if (iVar2 < 0x16) {
        return 0x80004005;
      }
      if (iVar2 == 0x19) {
        return 0x80004005;
      }
      if (iVar2 == 0x1a) {
        uVar3 = FUN_00795267(param_1,param_2);
        return uVar3;
      }
      if (iVar2 == 0x1b) {
        return 0x80004005;
      }
    }
  }
  uVar10 = *(uint *)((int)param_1 + 0x20);
  uStack_2c = 0;
  uStack_20 = (double)(ulonglong)(uint)uStack_20;
  puStack_c = (undefined4 *)0x0;
  puStack_10 = (undefined4 *)0x0;
  uStack_18 = (double)(ulonglong)(uint)uStack_18;
  uStack_24 = 0;
  uVar8 = 0;
  if ((uVar10 != 0) && (*(int *)(uVar10 + 4) == 0xc)) {
    iVar2 = *(int *)(uVar10 + 0x18) * *(int *)(uVar10 + 0x14);
    uStack_18 = (double)CONCAT44(iVar2,uVar5);
    uStack_2c = uVar10;
    puStack_c = operator_new(iVar2 * 0x10);
    uVar8 = uVar10;
    if (puStack_c == (undefined4 *)0x0) goto switchD_00797b9c_default;
  }
  uVar5 = *(uint *)((int)param_1 + 0x24);
  uVar10 = 0;
  if ((uVar5 != 0) && (*(int *)(uVar5 + 4) == 0xc)) {
    uStack_24 = *(int *)(uVar5 + 0x18) * *(int *)(uVar5 + 0x14);
    uStack_20 = (double)CONCAT44(uVar5,(uint)uStack_20);
    puStack_10 = operator_new(uStack_24 * 0x10);
    uVar10 = uVar5;
    if (puStack_10 == (undefined4 *)0x0) goto switchD_00797b9c_default;
  }
  if (*(int *)((int)param_1 + 0x28) == 0) {
    uVar5 = uVar8;
    if ((uVar10 != 0) && (iVar2 = FUN_0079753c(), iVar2 < 0)) goto switchD_00797b9c_default;
  }
  else {
    uVar5 = uVar10;
    if (uVar8 != 0) {
      iVar2 = FUN_0079753c();
      if (iVar2 < 0) goto switchD_00797b9c_default;
      uVar5 = uStack_20._4_4_;
    }
  }
  if ((uVar5 != 0) && (iVar2 = FUN_0079753c(), iVar2 < 0)) goto switchD_00797b9c_default;
  puVar7 = puStack_c;
  iVar2 = *(int *)((int)param_1 + 0x1c);
  if (-1 < iVar2) {
    if (iVar2 < 2) {
      if (uVar8 == 0) {
        iVar6 = *(int *)((int)param_1 + 0x20);
        if (iVar6 != 0) {
          if (*(int *)(iVar6 + 4) == 0xd) {
            if (*(int *)(iVar6 + 0x10) != 6) {
              FUN_00794e2a(param_2,(int *)(iVar6 + 0x10),(int)param_1 + 0x30);
            }
          }
          else if ((iVar6 != 0) && (*(int *)(iVar6 + 4) == 1)) {
            do {
              iVar2 = *(int *)(iVar6 + 8);
              if (iVar2 != 0) {
                if (*(int *)(iVar2 + 4) == 0xd) {
                  if ((*(int *)(iVar2 + 0x10) == 6) ||
                     (iVar2 = FUN_00794e2a(param_2,(int *)(iVar2 + 0x10),(int)param_1 + 0x30),
                     iVar2 < 0)) break;
                  param_2 = param_2 + 0x10;
                }
                else if ((iVar2 != 0) && (*(int *)(iVar2 + 4) == 0xc)) {
                  iVar2 = FUN_0079753c();
                  if (iVar2 < 0) break;
                  param_2 = param_2 + *(int *)(*(int *)(iVar6 + 8) + 0x18) *
                                      *(int *)(*(int *)(iVar6 + 8) + 0x14) * 0x10;
                }
              }
              iVar6 = *(int *)(iVar6 + 0xc);
            } while (iVar6 != 0);
          }
        }
      }
      else if (uStack_18._4_4_ == 1) {
        uStack_24 = 0;
        if (uVar9 != 0) {
          do {
            iVar6 = FUN_00794e2a(param_2,puStack_c,(int)param_1 + 0x30);
            if (iVar6 < 0) break;
            uStack_24 = uStack_24 + 1;
            param_2 = param_2 + 0x10;
          } while (uStack_24 < uVar9);
        }
      }
      else if (((uVar9 == uStack_18._4_4_) ||
               (puVar1 = (uint *)((int)param_1 + 0x14), *(uint *)(uVar8 + 0x14) < *puVar1)) ||
              (uVar5 = *(uint *)((int)param_1 + 0x18), *(uint *)(uVar8 + 0x18) < uVar5)) {
        uStack_24 = 0;
        if (uVar9 != 0) {
          uStack_20 = (double)CONCAT44((int)param_1 + 0x30,(uint)uStack_20);
          iVar6 = param_2;
          do {
            iVar2 = FUN_00794e2a(iVar6,(int)puVar7 + (iVar6 - param_2),uStack_20._4_4_);
            if (iVar2 < 0) break;
            uStack_24 = uStack_24 + 1;
            iVar6 = iVar6 + 0x10;
          } while (uStack_24 < uVar9);
        }
      }
      else {
        param_1 = (undefined4 *)0x0;
        if (*puVar1 != 0) {
          do {
            uVar9 = 0;
            if (uVar5 != 0) {
              do {
                iVar2 = FUN_00794e2a((uVar5 * (int)param_1 + uVar9) * 0x10 + param_2,
                                     puStack_c +
                                     (*(int *)(uStack_2c + 0x18) * (int)param_1 + uVar9) * 4,
                                     iVar6 + 0x30);
                if (iVar2 < 0) goto switchD_00797b9c_default;
                uVar5 = *(uint *)(iVar6 + 0x18);
                uVar9 = uVar9 + 1;
              } while (uVar9 < uVar5);
            }
            param_1 = (undefined4 *)((int)param_1 + 1);
          } while (param_1 < *(uint *)(iVar6 + 0x14));
        }
      }
      goto switchD_00797b9c_default;
    }
    if (iVar2 == 0x16) {
      iVar2 = (int)param_1 + 0x30;
      uStack_20 = (double)CONCAT44(iVar2,(uint)uStack_20);
      iVar6 = FUN_00794f4f(&uStack_2c,puStack_10,iVar2);
      if (-1 < iVar6) {
        if (uStack_2c * uVar9 < uStack_18._4_4_) {
          uStack_24 = 0;
          if (uVar9 != 0) {
            puVar7 = puStack_c + uStack_2c * uVar9 * 4;
            do {
              iVar6 = FUN_00794e2a(param_2,puVar7,uStack_20._4_4_);
              if (iVar6 < 0) break;
              uStack_24 = uStack_24 + 1;
              puVar7 = puVar7 + 4;
              param_2 = param_2 + 0x10;
            } while (uStack_24 < uVar9);
          }
        }
        else {
          FUN_007921dc(uStack_8,iVar2,0xbd6,"array index out of bounds");
        }
      }
      goto switchD_00797b9c_default;
    }
    if (iVar2 == 0x17) {
      iVar6 = *(int *)((int)param_1 + 0x24);
      if (*(int *)(iVar6 + 4) == 0xd) {
        iVar6 = FUN_00794f4f(&uStack_2c,iVar6 + 0x10,(int)param_1 + 0x30);
        if ((-1 < iVar6) && (uStack_24 = 0, uVar9 != 0)) {
          puVar7 = puStack_c + uStack_2c * 4;
          do {
            iVar6 = FUN_00794e2a(param_2,puVar7,(int)param_1 + 0x30);
            if (iVar6 < 0) break;
            uStack_24 = uStack_24 + 1;
            param_2 = param_2 + 0x10;
            puVar7 = puVar7 + 4;
          } while (uStack_24 < uVar9);
        }
      }
      else if ((*(int *)(iVar6 + 4) == 1) && (uStack_24 = 0, uVar9 != 0)) {
        do {
          iVar2 = FUN_00794f4f(&uStack_2c,*(int *)(iVar6 + 8) + 0x10,(int)param_1 + 0x30);
          if ((iVar2 < 0) ||
             (iVar2 = FUN_00794e2a(param_2,puStack_c + uStack_2c * 4,(int)param_1 + 0x30), iVar2 < 0
             )) break;
          uStack_24 = uStack_24 + 1;
          param_2 = param_2 + 0x10;
          iVar6 = *(int *)(iVar6 + 0xc);
        } while (uStack_24 < uVar9);
      }
      goto switchD_00797b9c_default;
    }
    if (iVar2 == 0x18) {
      uStack_24 = 0;
      if (uStack_18._4_4_ != 0) {
        iVar6 = (int)param_1 + 0x30;
        param_1 = puStack_10 + uVar9 * 4;
        uStack_2c = (int)puStack_c - (int)puStack_10;
        uStack_28 = param_2 - (int)puStack_10;
        puVar7 = puStack_10;
        do {
          iVar2 = FUN_00793005(&uStack_20,uStack_2c + (int)puVar7,iVar6);
          if (iVar2 < 0) break;
          puVar4 = puVar7;
          if (uStack_20 == 0.0) {
            puVar4 = param_1;
          }
          iVar2 = FUN_00794e2a(uStack_28 + (int)puVar7,puVar4,iVar6);
          if (iVar2 < 0) break;
          uStack_24 = uStack_24 + 1;
          param_1 = param_1 + 4;
          puVar7 = puVar7 + 4;
        } while (uStack_24 < uStack_18._4_4_);
      }
      goto switchD_00797b9c_default;
    }
  }
  uStack_28 = 0;
  if (uStack_18._4_4_ != 0) {
    do {
      uVar15 = FUN_00793005(puVar7 + 2,puVar7,(int)param_1 + 0x30);
      puVar7 = (undefined4 *)((ulonglong)uVar15 >> 0x20);
      if ((int)uVar15 < 0) goto switchD_00797b9c_default;
      uStack_28 = uStack_28 + 1;
      *puVar7 = 3;
      puVar7 = puVar7 + 4;
    } while (uStack_28 < uStack_18._4_4_);
  }
  uStack_28 = 0;
  if (uStack_24 != 0) {
    puVar7 = puStack_10;
    do {
      uVar15 = FUN_00793005(puVar7 + 2,puVar7,(int)param_1 + 0x30);
      puVar7 = (undefined4 *)((ulonglong)uVar15 >> 0x20);
      if ((int)uVar15 < 0) goto switchD_00797b9c_default;
      uStack_28 = uStack_28 + 1;
      *puVar7 = 3;
      puVar7 = puVar7 + 4;
      uVar8 = uStack_2c;
    } while (uStack_28 < uStack_24);
  }
  if (((uVar8 == 0) || (uStack_18._4_4_ == uVar9)) &&
     ((uStack_20._4_4_ == 0 || (uStack_24 == uVar9)))) {
    uStack_24 = 0;
    if (uVar9 != 0) {
      uStack_2c = (int)puStack_c - (int)puStack_10;
      uStack_28 = param_2 - (int)puStack_10;
      pdVar11 = (double *)(puStack_10 + 2);
      do {
        if (puStack_c == (undefined4 *)0x0) {
          fVar14 = (float10)0;
        }
        else {
          fVar14 = (float10)*(double *)((int)pdVar11 + uStack_2c);
        }
        uStack_18 = (double)fVar14;
        if (puStack_10 == (undefined4 *)0x0) {
          uStack_20 = 0.0;
        }
        else {
          uStack_20 = *pdVar11;
        }
        switch(*(undefined4 *)((int)param_1 + 0x1c)) {
        case 4:
          bVar13 = (byte)((ushort)((ushort)(NAN(fVar14) || NAN((float10)0.0)) << 10) >> 8) |
                   (byte)((ushort)((ushort)(fVar14 == (float10)0.0) << 0xe) >> 8);
          goto LAB_00797ba9;
        case 5:
          fVar14 = -fVar14;
          break;
        case 6:
          break;
        case 7:
          fVar14 = fVar14 * (float10)uStack_20;
          break;
        case 8:
          if (uStack_20 == 0.0) {
            FUN_007921dc(uStack_8,(int)param_1 + 0x30,0xbd9,"division by zero");
            fVar14 = (float10)uStack_18;
          }
          fVar14 = fVar14 / (float10)uStack_20;
          break;
        case 9:
          if (uStack_20 == 0.0) {
            FUN_007921dc(uStack_8,(int)param_1 + 0x30,0xbd9,"division by zero");
          }
          fVar14 = (float10)FUN_00825dda();
          break;
        case 10:
          fVar14 = fVar14 + (float10)uStack_20;
          break;
        case 0xb:
          fVar14 = fVar14 - (float10)uStack_20;
          break;
        case 0xc:
          bVar12 = (float10)uStack_20 <= fVar14;
          goto LAB_00797bae;
        case 0xd:
          bVar12 = (float10)uStack_20 < fVar14;
          goto LAB_00797c61;
        case 0xe:
          bVar12 = fVar14 < (float10)uStack_20 == (fVar14 == (float10)uStack_20);
          goto LAB_00797bae;
        case 0xf:
          bVar12 = (float10)uStack_20 <= fVar14;
LAB_00797c61:
          if (!bVar12) goto LAB_00797bb4;
          goto LAB_00797ca9;
        case 0x10:
          bVar13 = (byte)((ushort)((ushort)(NAN(fVar14) || NAN((float10)uStack_20)) << 10) >> 8) |
                   (byte)((ushort)((ushort)(fVar14 == (float10)uStack_20) << 0xe) >> 8);
LAB_00797ba9:
          bVar12 = (POPCOUNT(bVar13) & 1U) == 0;
LAB_00797bae:
          if (bVar12) {
LAB_00797bb4:
            fVar14 = (float10)0;
          }
          else {
LAB_00797ca9:
            fVar14 = (float10)1;
          }
          break;
        case 0x11:
          bVar13 = (byte)((ushort)((ushort)(NAN(fVar14) || NAN((float10)uStack_20)) << 10) >> 8) |
                   (byte)((ushort)((ushort)(fVar14 == (float10)uStack_20) << 0xe) >> 8);
LAB_00797c9e:
          if ((POPCOUNT(bVar13) & 1U) == 0) goto LAB_00797ca9;
          goto LAB_00797bb4;
        case 0x12:
          if (fVar14 != (float10)0.0) {
LAB_00797c95:
            bVar13 = (byte)((ushort)((ushort)NAN(uStack_20) << 10) >> 8) |
                     (byte)((ushort)((ushort)(uStack_20 == 0.0) << 0xe) >> 8);
            goto LAB_00797c9e;
          }
          goto LAB_00797bb4;
        case 0x13:
          if (fVar14 == (float10)0.0) goto LAB_00797c95;
          goto LAB_00797ca9;
        default:
          goto switchD_00797b9c_default;
        }
        uStack_24 = uStack_24 + 1;
        *(double *)((int)pdVar11 + uStack_28) = (double)fVar14;
        pdVar11 = pdVar11 + 2;
      } while (uStack_24 < uVar9);
    }
    uStack_2c = 0;
    if (uVar9 != 0) {
      do {
        iVar6 = FUN_00794fac(param_2,*(undefined8 *)(param_2 + 8),(int)param_1 + 0x30);
        if (iVar6 < 0) break;
        uStack_2c = uStack_2c + 1;
        param_2 = param_2 + 0x10;
      } while (uStack_2c < uVar9);
    }
  }
switchD_00797b9c_default:
                    /* WARNING: Subroutine does not return */
  _free(puStack_10);
}

