/*
 * Decompiled function
 * Entry address: 0x800c80
 * Signature: undefined FUN_00800c80(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_008026e0 @ 0x8026e0 | (global)
 * CALLEE: FUN_008027a0 @ 0x8027a0 | (global)
 * CALLEE: FUN_0080c470 @ 0x80c470 | (global)
 * CALLEE: FUN_0080aa80 @ 0x80aa80 | (global)
 * CALLEE: FUN_0080af60 @ 0x80af60 | (global)
 * CALLEE: FUN_0080bf20 @ 0x80bf20 | (global)
 * CALLEE: FUN_0080c520 @ 0x80c520 | (global)
 * CALLEE: FUN_007ffff0 @ 0x7ffff0 | (global)
 * CALLEE: FUN_00800c80 @ 0x800c80 | (global)
 * CALLEE: FUN_00802740 @ 0x802740 | (global)
 * TYPE: undefined1 | undefined1
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: byte | byte
 * TYPE: uint | uint
 */

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

void FUN_00800c80(int param_1,int param_2)

{
  byte bVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined1 *puVar8;
  uint uVar9;
  byte *pbVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  byte *pbVar13;
  undefined1 *puVar14;
  int iStack_410c;
  byte abStack_4108 [256];
  undefined1 auStack_4008 [16388];
  undefined4 uStack_4;
  
  uStack_4 = 0x800c8a;
  iVar4 = DAT_00b4e9e0 + param_1;
  if ((*(byte *)(param_1 + 0x23) & 0xf) == 4) {
    iVar4 = *(int *)(iVar4 + 0x18);
    if (iVar4 == 0x1b) {
      iVar4 = *(int *)(param_2 + 0xc);
      if ((iVar4 == 4) || (iVar4 == 8)) {
        iVar5 = 0;
        iVar4 = 1 << ((byte)iVar4 & 0x1f);
        if (0 < iVar4) {
          pbVar10 = *(byte **)(param_2 + 0x18);
          do {
            abStack_4108[iVar5] = (byte)(pbVar10[1] & 0xe7 | pbVar10[2] >> 3) >> 3 | *pbVar10 & 0xe0
            ;
            iVar5 = iVar5 + 1;
            pbVar10 = pbVar10 + 4;
          } while (iVar5 < iVar4);
        }
        iVar4 = 0;
        if (0 < *(int *)(param_1 + 0x10)) {
          iVar5 = *(int *)(param_1 + 0xc);
          do {
            pbVar13 = (byte *)(*(int *)(param_2 + 0x10) * iVar4 + *(int *)(param_2 + 0x14));
            iVar6 = 0;
            pbVar10 = (byte *)(*(int *)(param_1 + 0x18) * iVar4 + *(int *)(param_1 + 4));
            if (0 < iVar5) {
              do {
                bVar1 = *pbVar13;
                pbVar13 = pbVar13 + 1;
                iVar6 = iVar6 + 1;
                *pbVar10 = abStack_4108[bVar1];
                iVar5 = *(int *)(param_1 + 0xc);
                pbVar10 = pbVar10 + 1;
              } while (iVar6 < iVar5);
            }
            iVar4 = iVar4 + 1;
          } while (iVar4 < *(int *)(param_1 + 0x10));
          return;
        }
      }
      else {
        iVar4 = 0;
        if (0 < *(int *)(param_1 + 0x10)) {
          iVar5 = *(int *)(param_1 + 0xc);
          do {
            pbVar13 = (byte *)(*(int *)(param_1 + 0x18) * iVar4 + *(int *)(param_1 + 4));
            iVar6 = 0;
            pbVar10 = (byte *)(*(int *)(param_2 + 0x10) * iVar4 + *(int *)(param_2 + 0x14));
            if (0 < iVar5) {
              do {
                *pbVar13 = (byte)(pbVar10[1] & 0xe7 | pbVar10[2] >> 3) >> 3 | *pbVar10 & 0xe0;
                iVar5 = *(int *)(param_1 + 0xc);
                pbVar13 = pbVar13 + 1;
                iVar6 = iVar6 + 1;
                pbVar10 = pbVar10 + 4;
              } while (iVar6 < iVar5);
            }
            iVar4 = iVar4 + 1;
          } while (iVar4 < *(int *)(param_1 + 0x10));
          return;
        }
      }
    }
    else if (iVar4 == 0x34) {
      iVar4 = *(int *)(param_2 + 0xc);
      if ((iVar4 == 4) || (iVar4 == 8)) {
        iVar5 = 0;
        iVar4 = 1 << ((byte)iVar4 & 0x1f);
        if (0 < iVar4) {
          pbVar10 = *(byte **)(param_2 + 0x18);
          do {
            abStack_4108[iVar5] =
                 (byte)((int)(((uint)pbVar10[1] * 0x3b + (uint)pbVar10[2] * 0xb +
                              (uint)*pbVar10 * 0x1e) / 100) >> 4) | pbVar10[3] & 0xf0;
            iVar5 = iVar5 + 1;
            pbVar10 = pbVar10 + 4;
          } while (iVar5 < iVar4);
        }
        iVar4 = 0;
        if (0 < *(int *)(param_1 + 0x10)) {
          iVar5 = *(int *)(param_1 + 0xc);
          do {
            pbVar13 = (byte *)(*(int *)(param_2 + 0x10) * iVar4 + *(int *)(param_2 + 0x14));
            iVar6 = 0;
            pbVar10 = (byte *)(*(int *)(param_1 + 0x18) * iVar4 + *(int *)(param_1 + 4));
            if (0 < iVar5) {
              do {
                bVar1 = *pbVar13;
                pbVar13 = pbVar13 + 1;
                iVar6 = iVar6 + 1;
                *pbVar10 = abStack_4108[bVar1];
                iVar5 = *(int *)(param_1 + 0xc);
                pbVar10 = pbVar10 + 1;
              } while (iVar6 < iVar5);
            }
            iVar4 = iVar4 + 1;
          } while (iVar4 < *(int *)(param_1 + 0x10));
          return;
        }
      }
      else {
        iStack_410c = 0;
        if (0 < *(int *)(param_1 + 0x10)) {
          iVar4 = *(int *)(param_1 + 0xc);
          do {
            iVar5 = 0;
            pbVar13 = (byte *)(*(int *)(param_1 + 0x18) * iStack_410c + *(int *)(param_1 + 4));
            pbVar10 = (byte *)(*(int *)(param_2 + 0x10) * iStack_410c + *(int *)(param_2 + 0x14));
            if (0 < iVar4) {
              do {
                *pbVar13 = (byte)((int)(((uint)pbVar10[1] * 0x3b + (uint)pbVar10[2] * 0xb +
                                        (uint)*pbVar10 * 0x1e) / 100) >> 4) | pbVar10[3] & 0xf0;
                iVar4 = *(int *)(param_1 + 0xc);
                pbVar13 = pbVar13 + 1;
                iVar5 = iVar5 + 1;
                pbVar10 = pbVar10 + 4;
              } while (iVar5 < iVar4);
            }
            iStack_410c = iStack_410c + 1;
          } while (iStack_410c < *(int *)(param_1 + 0x10));
          return;
        }
      }
    }
    else if (iVar4 == 0x1c) {
      iVar4 = *(int *)(param_2 + 0xc);
      if ((iVar4 == 4) || (iVar4 == 8)) {
        iVar5 = 0;
        iVar4 = 1 << ((byte)iVar4 & 0x1f);
        if (0 < iVar4) {
          pbVar10 = (byte *)(*(int *)(param_2 + 0x18) + 3);
          do {
            bVar1 = *pbVar10;
            pbVar10 = pbVar10 + 4;
            abStack_4108[iVar5] = bVar1;
            iVar5 = iVar5 + 1;
          } while (iVar5 < iVar4);
        }
        iVar4 = 0;
        if (0 < *(int *)(param_1 + 0x10)) {
          iVar5 = *(int *)(param_1 + 0xc);
          do {
            pbVar13 = (byte *)(*(int *)(param_2 + 0x10) * iVar4 + *(int *)(param_2 + 0x14));
            iVar6 = 0;
            pbVar10 = (byte *)(*(int *)(param_1 + 0x18) * iVar4 + *(int *)(param_1 + 4));
            if (0 < iVar5) {
              do {
                bVar1 = *pbVar13;
                pbVar13 = pbVar13 + 1;
                iVar6 = iVar6 + 1;
                *pbVar10 = abStack_4108[bVar1];
                iVar5 = *(int *)(param_1 + 0xc);
                pbVar10 = pbVar10 + 1;
              } while (iVar6 < iVar5);
            }
            iVar4 = iVar4 + 1;
          } while (iVar4 < *(int *)(param_1 + 0x10));
          return;
        }
      }
      else {
        iVar4 = 0;
        if (0 < *(int *)(param_1 + 0x10)) {
          iVar5 = *(int *)(param_1 + 0xc);
          do {
            puVar8 = (undefined1 *)(*(int *)(param_1 + 0x18) * iVar4 + *(int *)(param_1 + 4));
            iVar6 = 0;
            if (0 < iVar5) {
              puVar14 = (undefined1 *)
                        (*(int *)(param_2 + 0x10) * iVar4 + *(int *)(param_2 + 0x14) + 3);
              do {
                uVar2 = *puVar14;
                puVar14 = puVar14 + 4;
                *puVar8 = uVar2;
                iVar5 = *(int *)(param_1 + 0xc);
                puVar8 = puVar8 + 1;
                iVar6 = iVar6 + 1;
              } while (iVar6 < iVar5);
            }
            iVar4 = iVar4 + 1;
          } while (iVar4 < *(int *)(param_1 + 0x10));
          return;
        }
      }
    }
    else {
      iVar4 = *(int *)(param_2 + 0xc);
      if ((iVar4 == 4) || (iVar4 == 8)) {
        iVar5 = 0;
        iVar4 = 1 << ((byte)iVar4 & 0x1f);
        if (0 < iVar4) {
          pbVar10 = *(byte **)(param_2 + 0x18);
          do {
            abStack_4108[iVar5] =
                 (byte)(((((uint)pbVar10[1] * 0x3b + (uint)pbVar10[2] * 0xb + (uint)*pbVar10 * 0x1e)
                         / 100) * (uint)pbVar10[3]) / 0xff);
            iVar5 = iVar5 + 1;
            pbVar10 = pbVar10 + 4;
          } while (iVar5 < iVar4);
        }
        iVar4 = 0;
        if (0 < *(int *)(param_1 + 0x10)) {
          iVar5 = *(int *)(param_1 + 0xc);
          do {
            pbVar13 = (byte *)(*(int *)(param_2 + 0x10) * iVar4 + *(int *)(param_2 + 0x14));
            iVar6 = 0;
            pbVar10 = (byte *)(*(int *)(param_1 + 0x18) * iVar4 + *(int *)(param_1 + 4));
            if (0 < iVar5) {
              do {
                bVar1 = *pbVar13;
                pbVar13 = pbVar13 + 1;
                iVar6 = iVar6 + 1;
                *pbVar10 = abStack_4108[bVar1];
                iVar5 = *(int *)(param_1 + 0xc);
                pbVar10 = pbVar10 + 1;
              } while (iVar6 < iVar5);
            }
            iVar4 = iVar4 + 1;
          } while (iVar4 < *(int *)(param_1 + 0x10));
        }
      }
      else {
        iStack_410c = 0;
        if (0 < *(int *)(param_1 + 0x10)) {
          iVar4 = *(int *)(param_1 + 0xc);
          do {
            iVar5 = 0;
            puVar8 = (undefined1 *)(*(int *)(param_1 + 0x18) * iStack_410c + *(int *)(param_1 + 4));
            pbVar10 = (byte *)(*(int *)(param_2 + 0x10) * iStack_410c + *(int *)(param_2 + 0x14));
            if (0 < iVar4) {
              do {
                *puVar8 = (char)(((((uint)pbVar10[1] * 0x3b + (uint)pbVar10[2] * 0xb +
                                   (uint)*pbVar10 * 0x1e) / 100) * (uint)pbVar10[3]) / 0xff);
                iVar4 = *(int *)(param_1 + 0xc);
                puVar8 = puVar8 + 1;
                iVar5 = iVar5 + 1;
                pbVar10 = pbVar10 + 4;
              } while (iVar5 < iVar4);
            }
            iStack_410c = iStack_410c + 1;
          } while (iStack_410c < *(int *)(param_1 + 0x10));
          return;
        }
      }
    }
  }
  else if ((*(int *)(param_2 + 0xc) == 4) || (*(int *)(param_2 + 0xc) == 8)) {
    if ((*(int *)(param_2 + 0x10) == *(int *)(param_1 + 0x18)) &&
       (*(int *)(param_1 + 0xc) == *(int *)(param_1 + 0x18))) {
      uVar9 = *(int *)(param_1 + 0x10) * *(int *)(param_1 + 0xc);
      puVar11 = *(undefined4 **)(param_2 + 0x14);
      puVar12 = *(undefined4 **)(param_1 + 4);
      for (uVar7 = uVar9 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
        *puVar12 = *puVar11;
        puVar11 = puVar11 + 1;
        puVar12 = puVar12 + 1;
      }
      for (uVar9 = uVar9 & 3; uVar9 != 0; uVar9 = uVar9 - 1) {
        *(undefined1 *)puVar12 = *(undefined1 *)puVar11;
        puVar11 = (undefined4 *)((int)puVar11 + 1);
        puVar12 = (undefined4 *)((int)puVar12 + 1);
      }
    }
    else {
      iVar5 = 0;
      if (0 < *(int *)(param_1 + 0x10)) {
        do {
          uVar7 = *(uint *)(param_1 + 0xc);
          puVar11 = (undefined4 *)(*(int *)(param_2 + 0x10) * iVar5 + *(int *)(param_2 + 0x14));
          puVar12 = (undefined4 *)(*(int *)(param_1 + 0x18) * iVar5 + *(int *)(param_1 + 4));
          for (uVar9 = uVar7 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
            *puVar12 = *puVar11;
            puVar11 = puVar11 + 1;
            puVar12 = puVar12 + 1;
          }
          iVar5 = iVar5 + 1;
          for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
            *(undefined1 *)puVar12 = *(undefined1 *)puVar11;
            puVar11 = (undefined4 *)((int)puVar11 + 1);
            puVar12 = (undefined4 *)((int)puVar12 + 1);
          }
        } while (iVar5 < *(int *)(param_1 + 0x10));
      }
    }
    if ((*(char *)(iVar4 + 0xb) == '\0') && (*(undefined4 **)(param_1 + 8) != (undefined4 *)0x0)) {
      puVar11 = *(undefined4 **)(param_2 + 0x18);
      puVar12 = *(undefined4 **)(param_1 + 8);
      for (uVar7 = 1 << ((byte)*(undefined4 *)(param_2 + 0xc) & 0x1f) & 0x3fffffff; uVar7 != 0;
          uVar7 = uVar7 - 1) {
        *puVar12 = *puVar11;
        puVar11 = puVar11 + 1;
        puVar12 = puVar12 + 1;
      }
      for (iVar4 = 0; iVar4 != 0; iVar4 = iVar4 + -1) {
        *(undefined1 *)puVar12 = *(undefined1 *)puVar11;
        puVar11 = (undefined4 *)((int)puVar11 + 1);
        puVar12 = (undefined4 *)((int)puVar12 + 1);
      }
      return;
    }
  }
  else {
    uVar3 = *(undefined4 *)(param_1 + 0x14);
    iVar5 = FUN_008026e0(*(undefined4 *)(param_2 + 4),*(undefined4 *)(param_2 + 8),uVar3);
    if (iVar5 != 0) {
      FUN_008027a0(iVar5);
      iVar6 = FUN_0080c470(auStack_4008);
      if (iVar6 != 0) {
        FUN_0080aa80(auStack_4008,param_2,0x3f800000);
        FUN_0080af60(*(undefined4 *)(iVar5 + 0x18),1 << ((byte)uVar3 & 0x1f),auStack_4008);
        FUN_0080bf20(*(undefined4 *)(iVar5 + 0x14),*(undefined4 *)(iVar5 + 0x10),
                     *(undefined4 *)(iVar5 + 0xc),0,auStack_4008,param_2);
        FUN_0080c520(auStack_4008);
        if ((*(char *)(iVar4 + 8) != '\0') &&
           (uVar7 = FUN_007ffff0(iVar5), (uVar7 & 0xf00) == 0x600)) {
          *(byte *)(param_1 + 0x23) = *(byte *)(param_1 + 0x23) & 0xfe | 6;
          *(undefined1 *)(iVar4 + 8) = 0;
        }
        FUN_00800c80(param_1,iVar5);
        FUN_00802740(iVar5);
        return;
      }
    }
  }
  return;
}

