/*
 * Decompiled function
 * Entry address: 0x54cff0
 * Signature: undefined FUN_0054cff0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00534290 @ 0x534290 | (global)
 * CALLEE: FUN_0054f560 @ 0x54f560 | (global)
 * CALLEE: FUN_0054f1b0 @ 0x54f1b0 | (global)
 * CALLEE: FUN_005344b0 @ 0x5344b0 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_00548680 @ 0x548680 | (global)
 * CALLEE: FUN_005428c0 @ 0x5428c0 | (global)
 * CALLEE: FUN_0055eb50 @ 0x55eb50 | (global)
 * CALLEE: FUN_00545980 @ 0x545980 | (global)
 * CALLEE: thunk_FUN_01569420 @ 0x423fc0 | (global)
 * TYPE: int | int
 * TYPE: float | float
 * TYPE: undefined4 * | undefined4
 * TYPE: float10 | float10
 * TYPE: undefined * | undefined
 * TYPE: uint | uint
 * TYPE: byte | byte
 * TYPE: bool | bool
 * TYPE: char | char
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0054cff0(undefined4 *param_1)

{
  int *piVar1;
  int *piVar2;
  bool bVar3;
  char cVar4;
  byte bVar5;
  int iVar6;
  int *in_ECX;
  uint uVar7;
  undefined *puVar8;
  float fVar9;
  float10 fVar10;
  undefined4 uStack_48;
  undefined4 uStack_44;
  int iStack_40;
  undefined4 *puStack_3c;
  int *piStack_38;
  float fStack_34;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  int iStack_20;
  int iStack_1c;
  int iStack_18;
  int iStack_14;
  int iStack_10;
  undefined1 auStack_c [12];
  
  if ((_DAT_00b74218 & 1) == 0) {
    _DAT_00b74218 = _DAT_00b74218 | 1;
  }
  fVar9 = 2.8026e-45;
  uStack_48 = 0xbf800000;
  uStack_44 = 0xbf800000;
  if ((*(byte *)(in_ECX + 7) & 1) != 0) {
    piStack_38 = *(int **)(*(int *)((&DAT_00a9b0c8)[*(short *)((int)in_ECX + 0x22)] + 0x14) + 0x24);
    FUN_00534290(auStack_c);
    do {
      if ((float)((int)fVar9 + -1) == 0.0) {
        puStack_3c = param_1;
      }
      else if (fVar9 == 2.8026e-45) {
        puStack_3c = param_1 + 2;
      }
      piVar1 = (int *)*puStack_3c;
      fVar9 = (float)((int)fVar9 + -1);
      while (piVar1 != (int *)0x0) {
        piVar2 = (int *)*piVar1;
        piVar1 = (int *)piVar1[1];
        bVar3 = false;
        fStack_34 = fVar9;
        if (((*(byte *)((int)piVar2 + 0x36) & 7) == 4) && ((piVar2[0x50] & 0x100U) != 0)) {
          if (piVar2[5] == 0) {
            FUN_0054f560();
            FUN_0054f1b0(piVar2[5]);
          }
          if (*(float *)(piVar2[5] + 0x28) < 0.66) {
            bVar3 = true;
          }
        }
        fVar9 = fStack_34;
        if ((((piVar2 != in_ECX) && (!bVar3)) && ((short)piVar2[0xb] != DAT_00b7cd78)) &&
           (((*(byte *)(piVar2 + 7) & 1) != 0 &&
            (cVar4 = FUN_005344b0(auStack_c,piStack_38), fVar9 = fStack_34, cVar4 != '\0')))) {
          *(short *)(piVar2 + 0xb) = DAT_00b7cd78;
          iVar6 = (**(code **)(*in_ECX + 0x58))(piVar2,&DAT_00b73c98);
          fVar9 = fStack_34;
          iStack_40 = iVar6;
          if (0 < iVar6) {
            uVar7 = (uint)in_ECX[7] >> 3;
            if (((uVar7 & 1) == 0) || (((uint)piVar2[7] >> 3 & 1) == 0)) {
              param_1 = (undefined4 *)iVar6;
              if ((uVar7 & 1) == 0) {
                if (((uint)piVar2[7] >> 3 & 1) == 0) {
                  if (0 < iVar6) {
                    puVar8 = &DAT_00b73c98;
                    do {
                      cVar4 = FUN_00548680(piVar2,puVar8,&uStack_48,&uStack_44);
                      if (cVar4 != '\0') {
                        FUN_005428c0(uStack_48,piVar2,puVar8,0x3f800000);
                        FUN_005428c0(uStack_44,in_ECX,puVar8,0xbf800000);
                        fVar10 = (float10)FUN_0055eb50(puVar8);
                        cVar4 = FUN_00545980(piVar2,(float)(fVar10 / (float10)iStack_40),puVar8);
                        if (cVar4 != '\0') {
                          in_ECX[7] = in_ECX[7] | 8;
                          piVar2[7] = piVar2[7] | 8;
                        }
                      }
                      puVar8 = puVar8 + 0x2c;
                      iVar6 = iVar6 + -1;
                    } while (iVar6 != 0);
                  }
                }
                else {
                  piVar1 = piVar2 + 0x17;
                  iStack_24 = *piVar1;
                  iStack_20 = piVar2[0x18];
                  iStack_1c = piVar2[0x19];
                  iStack_30 = piVar2[0x1a];
                  iStack_2c = piVar2[0x1b];
                  iStack_28 = piVar2[0x1c];
                  piVar2[7] = piVar2[7] & 0xfffffff7;
                  *piVar1 = 0;
                  piVar2[0x18] = 0;
                  piVar2[0x19] = 0;
                  iStack_18 = 0;
                  piVar2[0x1a] = 0;
                  iStack_14 = 0;
                  piVar2[0x1b] = 0;
                  iStack_10 = 0;
                  piVar2[0x1c] = 0;
                  if (0 < iVar6) {
                    puVar8 = &DAT_00b73c98;
                    do {
                      cVar4 = FUN_00548680(piVar2,puVar8,&uStack_48,&uStack_44);
                      if (cVar4 != '\0') {
                        FUN_005428c0(uStack_48,piVar2,puVar8,0x3f800000);
                        FUN_005428c0(uStack_44,in_ECX,puVar8,0xbf800000);
                        fVar10 = (float10)FUN_0055eb50(puVar8);
                        fStack_34 = (float)(fVar10 / (float10)iStack_40);
                        cVar4 = FUN_00545980(piVar2,fStack_34,puVar8);
                        if (cVar4 != '\0') {
                          in_ECX[7] = in_ECX[7] | 8;
                          piVar2[7] = piVar2[7] | 8;
                        }
                      }
                      puVar8 = puVar8 + 0x2c;
                      param_1 = (undefined4 *)((int)param_1 + -1);
                    } while (param_1 != (undefined4 *)0x0);
                  }
                  if (((uint)piVar2[7] >> 3 & 1) == 0) {
                    piVar2[7] = piVar2[7] | 8;
                    *piVar1 = iStack_24;
                    piVar2[0x18] = iStack_20;
                    piVar2[0x19] = iStack_1c;
                    piVar2[0x1a] = iStack_30;
                    piVar2[0x1b] = iStack_2c;
                    piVar2[0x1c] = iStack_28;
                  }
                }
              }
              else {
                piVar1 = in_ECX + 0x17;
                iStack_24 = *piVar1;
                iStack_20 = in_ECX[0x18];
                iStack_1c = in_ECX[0x19];
                piStack_38 = in_ECX + 0x1a;
                iStack_18 = *piStack_38;
                iStack_14 = in_ECX[0x1b];
                iStack_10 = in_ECX[0x1c];
                in_ECX[7] = in_ECX[7] & 0xfffffff7;
                *piVar1 = 0;
                in_ECX[0x18] = 0;
                in_ECX[0x19] = 0;
                iStack_30 = 0;
                *piStack_38 = 0;
                iStack_2c = 0;
                in_ECX[0x1b] = 0;
                iStack_28 = 0;
                in_ECX[0x1c] = 0;
                if (0 < iVar6) {
                  puVar8 = &DAT_00b73c98;
                  do {
                    cVar4 = FUN_00548680(piVar2,puVar8,&uStack_48,&uStack_44);
                    if (cVar4 != '\0') {
                      FUN_005428c0(uStack_48,piVar2,puVar8,0x3f800000);
                      FUN_005428c0(uStack_44,in_ECX,puVar8,0xbf800000);
                      fVar10 = (float10)FUN_0055eb50(puVar8);
                      fStack_34 = (float)(fVar10 / (float10)iStack_40);
                      cVar4 = FUN_00545980(piVar2,fStack_34,puVar8);
                      if (cVar4 != '\0') {
                        in_ECX[7] = in_ECX[7] | 8;
                        piVar2[7] = piVar2[7] | 8;
                      }
                    }
                    puVar8 = puVar8 + 0x2c;
                    param_1 = (undefined4 *)((int)param_1 + -1);
                  } while (param_1 != (undefined4 *)0x0);
                }
                uVar7 = in_ECX[7];
                if ((uVar7 >> 3 & 1) == 0) {
                  *piVar1 = iStack_24;
                  in_ECX[0x18] = iStack_20;
                  *piStack_38 = iStack_18;
                  in_ECX[0x19] = iStack_1c;
                  piStack_38[1] = iStack_14;
                  in_ECX[7] = uVar7 | 8;
                  piStack_38[2] = iStack_10;
                }
              }
            }
            else if (0 < iVar6) {
              puVar8 = &DAT_00b73c98;
              do {
                cVar4 = FUN_00548680(piVar2,puVar8,&uStack_48,&uStack_44);
                if (cVar4 != '\0') {
                  FUN_005428c0(uStack_48,piVar2,puVar8,0x3f800000);
                  FUN_005428c0(uStack_44,in_ECX,puVar8,0xbf800000);
                }
                puVar8 = puVar8 + 0x2c;
                iVar6 = iVar6 + -1;
              } while (iVar6 != 0);
            }
            if (((*(byte *)((int)piVar2 + 0x36) & 0xf8) == 0x10) &&
               (bVar5 = *(byte *)((int)piVar2 + 0x36) & 7,
               *(byte *)((int)piVar2 + 0x36) = bVar5 | 0x18, bVar5 == 2)) {
              thunk_FUN_01569420(piVar2);
            }
            return 1;
          }
        }
      }
    } while (fVar9 != 0.0);
    return 0;
  }
  return 0;
}

