/*
 * Decompiled function
 * Entry address: 0x7b25d6
 * Signature: undefined FUN_007b25d6(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007839b5 @ 0x7839b5 | (global)
 * CALLEE: FUN_00783a03 @ 0x783a03 | (global)
 * CALLEE: operator_new @ 0x82119a | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_00825c29 @ 0x825c29 | (global)
 * CALLEE: FUN_007af4cf @ 0x7af4cf | (global)
 * CALLEE: FUN_00783b3a @ 0x783b3a | (global)
 * CALLEE: FUN_007af7a1 @ 0x7af7a1 | (global)
 * CALLEE: _memmove @ 0x822a20 | (global)
 * CALLEE: FUN_00783b46 @ 0x783b46 | (global)
 * CALLEE: FUN_007899a1 @ 0x7899a1 | (global)
 * CALLEE: _free @ 0x8214bd | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: uint | uint
 * TYPE: byte * | byte
 * TYPE: void * | void
 * TYPE: int * | int
 * TYPE: undefined1 | undefined1
 * TYPE: float | float
 * TYPE: bool | bool
 * TYPE: short * | short
 */

void FUN_007b25d6(void)

{
  byte bVar1;
  int *piVar2;
  int iVar3;
  float fVar4;
  int iVar5;
  uint *puVar6;
  int *piVar7;
  byte *pbVar8;
  undefined1 *puVar9;
  int *in_ECX;
  uint uVar10;
  uint uVar11;
  byte *pbVar12;
  short *psVar13;
  undefined4 *puVar14;
  bool bVar15;
  undefined4 uVar16;
  undefined1 auStack_15c [254];
  undefined1 uStack_5e;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  int iStack_54;
  uint *puStack_50;
  undefined4 uStack_4c;
  undefined1 auStack_48 [16];
  int *piStack_38;
  uint *puStack_34;
  undefined4 *puStack_30;
  undefined4 *puStack_2c;
  byte *pbStack_28;
  void *pvStack_24;
  undefined4 *puStack_20;
  uint uStack_1c;
  uint uStack_18;
  uint uStack_14;
  uint uStack_10;
  uint *puStack_c;
  uint uStack_8;
  
  FUN_007839b5((-(uint)(in_ECX[0x3b] != 0) & 0x40cf503) + 0x42415443);
  iStack_54 = in_ECX[0xc];
  uStack_58 = 0;
  puStack_50 = (uint *)0x0;
  uStack_4c = 0;
  uStack_5c = 0x14;
  puStack_30 = (undefined4 *)0x0;
  puStack_20 = (undefined4 *)0x0;
  puStack_2c = (undefined4 *)0x0;
  pvStack_24 = (void *)0x0;
  iVar5 = FUN_00783a03(&uStack_5c,0x14,1,0);
  if (-1 < iVar5) {
    uStack_14 = 0;
    uStack_8 = 0;
    if (in_ECX[2] != 0) {
      puStack_c = (uint *)in_ECX[2];
      piVar7 = (int *)in_ECX[5];
      do {
        piVar2 = (int *)*piVar7;
        uVar10 = *(uint *)(*(int *)(in_ECX[4] + *piVar2 * 4) + 4);
        if (((uVar10 & 0x100) != 0) && (-1 < (char)uVar10)) {
          if (((uVar10 & 0x40) == 0) && (uStack_14 < piVar2[2] + 1U)) {
            uStack_14 = piVar2[2] + 1U;
          }
          if (((uVar10 & 0x40) != 0) && (uStack_8 < piVar2[2] + 1U)) {
            uStack_8 = piVar2[2] + 1U;
          }
        }
        piVar7 = piVar7 + 1;
        puStack_c = (uint *)((int)puStack_c + -1);
      } while (puStack_c != (uint *)0x0);
    }
    puVar6 = (uint *)(uStack_8 + uStack_14);
    puStack_c = puVar6;
    puStack_20 = operator_new((int)puVar6 * 4);
    if ((puStack_20 != (undefined4 *)0x0) &&
       (pvStack_24 = operator_new((int)puVar6 * 4), pvStack_24 != (void *)0x0)) {
      uStack_10 = 0;
      puVar14 = puStack_20;
      for (uVar10 = (uint)puVar6 & 0x3fffffff; uVar10 != 0; uVar10 = uVar10 - 1) {
        *puVar14 = 0;
        puVar14 = puVar14 + 1;
      }
      for (iVar5 = 0; iVar5 != 0; iVar5 = iVar5 + -1) {
        *(undefined1 *)puVar14 = 0;
        puVar14 = (undefined4 *)((int)puVar14 + 1);
      }
      if (in_ECX[2] != 0) {
        do {
          piVar7 = *(int **)(in_ECX[5] + uStack_10 * 4);
          if ((((piVar7[0x11] != 0) && (piVar7[1] == -1)) &&
              (uVar10 = *(uint *)(*(int *)(in_ECX[4] + *piVar7 * 4) + 4), (uVar10 & 0x100) != 0)) &&
             (-1 < (char)uVar10)) {
            iVar5 = piVar7[2];
            if ((uVar10 & 0x40) != 0) {
              iVar5 = iVar5 + uStack_14;
            }
            uVar10 = piVar7[0x15];
            uVar11 = iVar5 + 1;
            while ((iVar5 - (uVar10 >> 2) < uVar11 && (uVar11 = uVar11 - 1, puStack_20[uVar11] == 0)
                   )) {
              puStack_20[uVar11] = piVar7;
            }
          }
          uStack_10 = uStack_10 + 1;
        } while (uStack_10 < (uint)in_ECX[2]);
      }
      puVar6 = (uint *)0x0;
      uStack_10 = 0;
      if (puStack_c != (uint *)0x0) {
        do {
          if (puStack_20[(int)puVar6] != 0) {
            puStack_20[uStack_10] = puStack_20[(int)puVar6];
            uStack_10 = uStack_10 + 1;
          }
          puVar6 = (uint *)((int)puVar6 + 1);
        } while (puVar6 < puStack_c);
      }
      piVar7 = (int *)0x0;
      uStack_1c = 0;
      uStack_8 = 0;
      if (uStack_10 != 0) {
        do {
          if ((((((piVar7 == (int *)0x0) ||
                 (piVar2 = (int *)puStack_20[uStack_8], *piVar2 != *piVar7)) ||
                ((piVar2[0x11] != piVar7[0x11] ||
                 (piVar2[2] - ((uint)piVar2[0x15] >> 2) != piVar7[2] - ((uint)piVar7[0x15] >> 2)))))
               && ((((piVar7 = (int *)puStack_20[uStack_8], piVar7 != (int *)0x0 &&
                     (iVar5 = piVar7[0x11], *(int *)(iVar5 + 4) == 5)) &&
                    (iVar3 = *(int *)(iVar5 + 0x14), iVar3 != 0)) &&
                   ((*(int *)(iVar3 + 4) == 2 && (*(int *)(iVar5 + 0x18) != 0)))))) &&
              (*(int *)(*(int *)(iVar5 + 0x18) + 4) == 10)) &&
             ((*(int *)(iVar3 + 0x10) == 9 && (*(int *)(iVar3 + 0x18) != 0)))) {
            *(uint *)((int)pvStack_24 + uStack_1c * 4) = uStack_8;
            uStack_1c = uStack_1c + 1;
          }
          uStack_8 = uStack_8 + 1;
        } while (uStack_8 < uStack_10);
      }
      uStack_18 = 0;
      if (uStack_1c != 0) {
        do {
          uStack_8 = *(uint *)((int)pvStack_24 + uStack_18 * 4);
          puStack_34 = (uint *)puStack_20[uStack_8];
          pbStack_28 = *(byte **)(*(int *)(puStack_34[0x11] + 0x14) + 0x18);
          uVar10 = 0;
          if (uStack_18 != 0) {
            do {
              puStack_c = (uint *)puStack_20[*(int *)((int)pvStack_24 + uVar10 * 4)];
              pbVar8 = *(byte **)(*(int *)(puStack_c[0x11] + 0x14) + 0x18);
              pbVar12 = pbStack_28;
              do {
                bVar1 = *pbVar12;
                bVar15 = bVar1 < *pbVar8;
                if (bVar1 != *pbVar8) {
LAB_007b2869:
                  iVar5 = (1 - (uint)bVar15) - (uint)(bVar15 != 0);
                  goto LAB_007b286e;
                }
                if (bVar1 == 0) break;
                bVar1 = pbVar12[1];
                bVar15 = bVar1 < pbVar8[1];
                if (bVar1 != pbVar8[1]) goto LAB_007b2869;
                pbVar12 = pbVar12 + 2;
                pbVar8 = pbVar8 + 2;
              } while (bVar1 != 0);
              iVar5 = 0;
LAB_007b286e:
            } while ((-1 < iVar5) &&
                    (((0 < iVar5 || (*puStack_c <= *puStack_34)) &&
                     (uVar10 = uVar10 + 1, uVar10 < uStack_18))));
            uVar11 = uStack_18;
            if (uVar10 < uStack_18) {
              do {
                *(undefined4 *)((int)pvStack_24 + uVar11 * 4) =
                     *(undefined4 *)((int)pvStack_24 + uVar11 * 4 + -4);
                uVar11 = uVar11 - 1;
              } while (uVar10 < uVar11);
              *(uint *)((int)pvStack_24 + uVar10 * 4) = uStack_8;
            }
          }
          uStack_18 = uStack_18 + 1;
        } while (uStack_18 < uStack_1c);
      }
      iVar5 = (**(code **)(*in_ECX + 0x78))();
      puStack_c = (uint *)(iVar5 + uStack_1c);
      if (puStack_c != (uint *)0x0) {
        uVar10 = (int)puStack_c * 5;
        uVar11 = (int)puStack_c * 0x14;
        puStack_30 = operator_new(uVar11);
        if (puStack_30 == (undefined4 *)0x0) goto LAB_007b2c49;
        puVar14 = puStack_30;
        for (uVar10 = uVar10 & 0x3fffffff; uVar10 != 0; uVar10 = uVar10 - 1) {
          *puVar14 = 0;
          puVar14 = puVar14 + 1;
        }
        for (iVar5 = 0; iVar5 != 0; iVar5 = iVar5 + -1) {
          *(undefined1 *)puVar14 = 0;
          puVar14 = (undefined4 *)((int)puVar14 + 1);
        }
        iVar5 = FUN_00783a03(puStack_30,uVar11,1,&uStack_4c);
        if (iVar5 < 0) goto LAB_007b2c49;
        uStack_18 = 0;
        puStack_50 = puStack_c;
        if (uStack_1c != 0) {
          psVar13 = (short *)((int)puStack_30 + 6);
          do {
            pbStack_28 = (byte *)((int)pvStack_24 + uStack_18 * 4);
            uStack_14 = *(uint *)(*(int *)(puStack_20[*(int *)pbStack_28] + 0x44) + 0x18);
            puVar9 = *(undefined1 **)
                      (*(int *)(*(int *)(puStack_20[*(int *)pbStack_28] + 0x44) + 0x14) + 0x18);
            if (in_ECX[0x3b] == 0) {
              uVar16 = 7;
            }
            else {
              FUN_00825c29(auStack_15c,0xff,&DAT_0088254c,puVar9);
              uStack_5e = 0;
              uVar16 = 6;
              puVar9 = auStack_15c;
            }
            iVar5 = FUN_00783a03(puVar9,0xffffffff,uVar16,psVar13 + -3);
            if (iVar5 < 0) goto LAB_007b2c49;
            iVar5 = *(int *)pbStack_28;
            puStack_c = (uint *)0x1;
            if (iVar5 + 1U < uStack_10) {
              piStack_38 = (int *)puStack_20[iVar5];
              puStack_34 = puStack_20 + iVar5 + 1;
              uStack_8 = iVar5 + 1U;
              do {
                piVar7 = (int *)*puStack_34;
                if (((*piStack_38 != *piVar7) || (piStack_38[0x11] != piVar7[0x11])) ||
                   (piStack_38[2] - ((uint)piStack_38[0x15] >> 2) !=
                    piVar7[2] - ((uint)piVar7[0x15] >> 2))) break;
                puStack_c = (uint *)((int)puStack_c + 1);
                uStack_8 = uStack_8 + 1;
                puStack_34 = puStack_34 + 1;
              } while (uStack_8 < uStack_10);
            }
            psVar13[-1] = (ushort)(*(uint *)(*(int *)(in_ECX[4] + *(int *)puStack_20[iVar5] * 4) + 4
                                            ) >> 6) & 1 | 2;
            *psVar13 = *(short *)(puStack_20[*(int *)pbStack_28] + 8) -
                       (short)(*(uint *)(puStack_20[*(int *)pbStack_28] + 0x54) >> 2);
            psVar13[1] = (short)puStack_c;
            if (((*(int *)(uStack_14 + 0x20) != 0) &&
                (iVar5 = FUN_007af4cf(auStack_48,*(int *)(uStack_14 + 0x20),1,psVar13 + 3),
                iVar5 < 0)) ||
               ((*(int *)(uStack_14 + 0x30) != 0 &&
                (iVar5 = (**(code **)(*in_ECX + 0x80))(uStack_14,psVar13 + -3), iVar5 < 0))))
            goto LAB_007b2c49;
            if (*(int *)(uStack_14 + 0x34) != 0) {
              pbStack_28 = (byte *)((*(int *)(uStack_14 + 0x34) + 3U & 0xfffffffc) << 2);
              puStack_2c = operator_new((uint)pbStack_28);
              if (puStack_2c == (undefined4 *)0x0) goto LAB_007b2c49;
              uStack_8 = 0;
              puVar14 = puStack_2c;
              for (uVar10 = (uint)pbStack_28 >> 2; uVar10 != 0; uVar10 = uVar10 - 1) {
                *puVar14 = 0;
                puVar14 = puVar14 + 1;
              }
              for (uVar10 = (uint)pbStack_28 & 3; uVar10 != 0; uVar10 = uVar10 - 1) {
                *(undefined1 *)puVar14 = 0;
                puVar14 = (undefined4 *)((int)puVar14 + 1);
              }
              if (*(int *)(uStack_14 + 0x34) != 0) {
                do {
                  piVar7 = *(int **)(uStack_8 * 4 + *(int *)(uStack_14 + 0x38));
                  if (piVar7 != (int *)0x0) {
                    iVar5 = *piVar7;
                    if (iVar5 == 0) {
                      if (piVar7[2] == 0) {
                        fVar4 = 0.0;
                      }
                      else {
                        fVar4 = 1.0;
                      }
                    }
                    else if (iVar5 == 1) {
                      fVar4 = (float)piVar7[2];
                    }
                    else if (iVar5 == 2) {
                      piStack_38 = (int *)piVar7[2];
                      fVar4 = (float)(int)piStack_38;
                      if ((int)piStack_38 < 0) {
                        fVar4 = fVar4 + 4.2949673e+09;
                      }
                    }
                    else {
                      if (iVar5 != 3) goto LAB_007b2b33;
                      fVar4 = (float)*(double *)(piVar7 + 2);
                    }
                    puStack_2c[uStack_8] = fVar4;
                  }
LAB_007b2b33:
                  uStack_8 = uStack_8 + 1;
                } while (uStack_8 < *(uint *)(uStack_14 + 0x34));
              }
              iVar5 = FUN_00783a03(puStack_2c,pbStack_28,0xb,psVar13 + 5);
              if (iVar5 < 0) goto LAB_007b2c49;
              puStack_2c = (undefined4 *)0x0;
            }
            uStack_18 = uStack_18 + 1;
            psVar13 = psVar13 + 10;
          } while (uStack_18 < uStack_1c);
        }
      }
      iVar5 = (**(code **)(*in_ECX + 0x7c))(auStack_48,puStack_30,uStack_1c);
      if ((-1 < iVar5) &&
         (iVar5 = FUN_00783a03(PTR_s_D3DX9_Shader_Compiler_008de0e8,0xffffffff,5,&uStack_58),
         -1 < iVar5)) {
        uVar10 = FUN_00783b3a();
        if (uVar10 < 0x8001) {
          iVar5 = FUN_007af7a1(uVar10);
          if (-1 < iVar5) {
            _memmove((void *)(in_ECX[0x28] + 4 + uVar10 * 4),(void *)(in_ECX[0x28] + 4),
                     in_ECX[0x29] * 4 - 4);
            iVar5 = FUN_00783b46(in_ECX[0x28] + 4,uVar10);
            if (-1 < iVar5) {
              in_ECX[0x29] = in_ECX[0x29] + uVar10;
              in_ECX[0x2d] = in_ECX[0x2d] + uVar10;
              in_ECX[0x2c] = in_ECX[0x29];
            }
          }
        }
        else {
          FUN_007899a1();
        }
      }
    }
  }
LAB_007b2c49:
                    /* WARNING: Subroutine does not return */
  _free(puStack_30);
}

