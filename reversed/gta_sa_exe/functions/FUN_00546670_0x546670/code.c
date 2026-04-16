/*
 * Decompiled function
 * Entry address: 0x546670
 * Signature: undefined FUN_00546670(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00534290 @ 0x534290 | (global)
 * CALLEE: FUN_005344b0 @ 0x5344b0 | (global)
 * CALLEE: FUN_00532d40 @ 0x532d40 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: byte | byte
 * TYPE: char | char
 * TYPE: bool | bool
 * TYPE: int * | int
 * TYPE: float | float
 * TYPE: uint | uint
 * TYPE: undefined4 * | undefined4
 * TYPE: undefined2 | undefined2
 * TYPE: undefined1 | undefined1
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00546670(uint param_1,uint param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int *piVar4;
  int *piVar5;
  bool bVar6;
  bool bVar7;
  bool bVar8;
  byte bVar9;
  char cVar10;
  uint uVar11;
  int iVar12;
  float *pfVar13;
  undefined2 uVar14;
  int *in_ECX;
  uint uVar15;
  undefined4 *puVar16;
  char cStack_5d2;
  char cStack_5d1;
  undefined4 *puStack_5d0;
  float fStack_5cc;
  float fStack_5c8;
  float fStack_5c4;
  int iStack_5c0;
  float fStack_5bc;
  undefined1 uStack_5b6;
  undefined1 uStack_5b5;
  float fStack_5b4;
  float fStack_5b0;
  float fStack_5ac;
  int iStack_5a8;
  float fStack_5a4;
  float fStack_5a0;
  float fStack_59c;
  undefined4 *puStack_598;
  undefined4 uStack_594;
  undefined4 *puStack_590;
  undefined1 auStack_58c [12];
  undefined1 auStack_580 [24];
  float afStack_568 [346];
  
  cStack_5d2 = '\0';
  cStack_5d1 = '\0';
  uStack_5b5 = 0;
  uStack_5b6 = 0;
  uStack_594 = *(undefined4 *)
                (*(int *)((&DAT_00a9b0c8)[*(short *)((int)in_ECX + 0x22)] + 0x14) + 0x24);
  iStack_5a8 = 4;
  fStack_5b4 = 0.0;
  fStack_5b0 = 0.0;
  fStack_5ac = 0.0;
  iStack_5c0 = 0;
  fStack_5bc = 0.0;
  FUN_00534290(auStack_58c);
  uVar11 = ((int)param_1 < 1) - 1 & param_1;
  if (0x76 < (int)uVar11) {
    uVar11 = 0x77;
  }
  uVar15 = ((int)param_2 < 1) - 1 & param_2;
  if (0x76 < (int)uVar15) {
    uVar15 = 0x77;
  }
  puStack_590 = &DAT_00b7d0b8 + (uVar15 * 0x78 + uVar11) * 2;
  puVar16 = &DAT_00b992b8 + ((param_2 & 0xf) * 0x10 + (param_1 & 0xf)) * 3;
  puStack_598 = puVar16;
  fVar1 = fStack_5ac;
  fVar2 = fStack_5b4;
  fStack_5c8 = fStack_5b0;
  do {
    iStack_5a8 = iStack_5a8 + -1;
    switch(iStack_5a8) {
    case 0:
      puStack_5d0 = puStack_590;
      break;
    case 1:
      puStack_5d0 = puVar16;
      break;
    case 2:
      puStack_5d0 = puVar16 + 1;
      break;
    case 3:
      puStack_5d0 = puVar16 + 2;
    }
    piVar4 = (int *)*puStack_5d0;
    while (piVar4 != (int *)0x0) {
      piVar5 = (int *)*piVar4;
      piVar4 = (int *)piVar4[1];
      cStack_5d1 = '\0';
      cStack_5d2 = '\0';
      bVar9 = *(byte *)((int)piVar5 + 0x36) & 7;
      if (((bVar9 == 1) || ((bVar9 == 4 && ((*(byte *)(piVar5 + 0x10) & 4) != 0)))) ||
         (((*(byte *)((int)in_ECX + 0x36) & 7) == 3 &&
          ((bVar9 == 4 &&
           ((((piVar5[7] & 4U) != 0 || ((piVar5[7] & 0x40000U) != 0)) &&
            ((*(byte *)(piVar5 + 0x50) & 0x40) == 0)))))))) {
        bVar6 = true;
      }
      else {
        bVar6 = false;
      }
      if ((((piVar5 != in_ECX) && ((short)piVar5[0xb] != DAT_00b7cd78)) &&
          (((*(byte *)(piVar5 + 7) & 1) != 0 && ((((uint)in_ECX[7] >> 0xc & 1) == 0 || (bVar6))))))
         && (cVar10 = FUN_005344b0(auStack_58c,uStack_594), fVar1 = fStack_5ac, fVar2 = fStack_5b4,
            fStack_5c8 = fStack_5b0, cVar10 != '\0')) {
        if ((*(byte *)((int)piVar5 + 0x36) & 7) == 1) {
          uVar11 = in_ECX[0x10];
          cStack_5d1 = '\0';
          if (((uVar11 & 4) == 0) ||
             (((*(byte *)((int)in_ECX + 0x36) & 7) == 2 && (in_ECX[0x165] != 6)))) {
            iVar12 = in_ECX[0x3f];
            if ((iVar12 == 0) ||
               (((bVar9 = *(byte *)(iVar12 + 0x36) & 7, bVar9 < 2 || (4 < bVar9)) ||
                ((*(byte *)(iVar12 + 0x40) & 4) == 0)))) {
              if ((int *)in_ECX[0x4a] == piVar5) {
                cStack_5d2 = '\x01';
              }
              else if (((char)uVar11 < '\0') && ((uVar11 & 2) == 0)) {
                cStack_5d2 = '\x01';
              }
              else if ((((uVar11 & 0x1000000) != 0) &&
                       ((*(byte *)((int)in_ECX + 0x36) >> 3 != 0 &&
                        (*(byte *)((int)in_ECX + 0x36) >> 3 != 8)))) &&
                      (cVar10 = FUN_00532d40(), cVar10 != '\0')) {
                cStack_5d2 = '\x01';
              }
            }
            else {
              cStack_5d2 = '\x01';
            }
          }
          else {
            cStack_5d2 = '\x01';
          }
        }
        else {
          (**(code **)(*in_ECX + 0x3c))(piVar5,1,&cStack_5d2,&cStack_5d1,&uStack_5b6,&uStack_5b5);
        }
        if ((*(byte *)((int)in_ECX + 0x36) & 7) == 3) {
          in_ECX[0x10] = in_ECX[0x10] | 0x1000;
        }
        fVar1 = fStack_5ac;
        fVar2 = fStack_5b4;
        fStack_5c8 = fStack_5b0;
        if ((cStack_5d1 == '\0') && (cStack_5d2 == '\0')) {
          *(short *)(piVar5 + 0xb) = DAT_00b7cd78;
          iVar12 = (**(code **)(*in_ECX + 0x58))(piVar5,auStack_580);
          fVar1 = fStack_5ac;
          fVar2 = fStack_5b4;
          fStack_5c8 = fStack_5b0;
          if (0 < iVar12) {
            pfVar13 = afStack_568;
            do {
              if ((0.0 < pfVar13[4]) &&
                 ((*(byte *)(pfVar13 + 3) < 0xd || (0x10 < *(byte *)(pfVar13 + 3))))) {
                iStack_5c0 = iStack_5c0 + 1;
                bVar9 = *(byte *)((int)in_ECX + 0x36) & 7;
                if ((bVar9 != 2) ||
                   (((*(byte *)((int)piVar5 + 0x36) & 7) != 3 || (0.0 <= *pfVar13)))) {
                  if ((bVar9 == 3) &&
                     ((((*(byte *)((int)piVar5 + 0x36) & 7) == 4 &&
                       ((*(byte *)(piVar5 + 0x10) & 0x20) != 0)) && (0.1 < ABS(*pfVar13)))))
                  goto LAB_00546a03;
                  fVar1 = pfVar13[-2];
                  fVar2 = pfVar13[-1];
                  fVar3 = *pfVar13;
                }
                else {
                  fVar1 = pfVar13[-2];
                  fVar3 = *pfVar13 * 0.0;
                  fVar2 = pfVar13[-1];
                  fStack_5c4 = fVar3;
                }
                fStack_5ac = fVar3 + fStack_5ac;
                fStack_5b4 = fVar1 + fStack_5b4;
                fStack_5b0 = fStack_5b0 + fVar2;
                if (fStack_5bc < pfVar13[4]) {
                  fStack_5bc = pfVar13[4];
                }
              }
LAB_00546a03:
              pfVar13 = pfVar13 + 0xb;
              iVar12 = iVar12 + -1;
              puVar16 = puStack_598;
              fVar1 = fStack_5ac;
              fVar2 = fStack_5b4;
              fStack_5c8 = fStack_5b0;
            } while (iVar12 != 0);
          }
        }
      }
    }
    puStack_5d0 = puStack_5d0 + 1;
    if (iStack_5a8 == 0) {
      if (iStack_5c0 == 0) {
        return 0;
      }
      fVar3 = SQRT(fStack_5c8 * fStack_5c8 + fVar1 * fVar1 + fVar2 * fVar2);
      if (1.0 < fVar3) {
        fVar3 = 1.0 / fVar3;
        fStack_5b4 = fVar3 * fVar2;
        fStack_5b0 = fStack_5c8 * fVar3;
        fVar1 = fVar3 * fVar1;
        fStack_5c8 = fStack_5b0;
        fVar2 = fStack_5b4;
      }
      if (fVar1 < -0.5) {
        fStack_5a4 = fVar2 * fStack_5bc * _DAT_008cd7d8;
        fStack_5a0 = fStack_5c8 * fStack_5bc * _DAT_008cd7d8;
        fStack_59c = fVar1 * fStack_5bc * _DAT_008cd7d8;
      }
      else {
        if ((*(byte *)((int)in_ECX + 0x36) & 7) == 3) {
          puStack_5d0 = (undefined4 *)(_DAT_008cd7d4 * fStack_5bc);
          if (0.005 <= (float)puStack_5d0) {
            if (0.3 < (float)puStack_5d0) {
              puStack_5d0 = (undefined4 *)0x3e99999a;
            }
          }
          else {
            puStack_5d0 = (undefined4 *)0x3ba3d70a;
          }
          fStack_5cc = (float)puStack_5d0 * fVar2;
          fStack_5c8 = fStack_5c8 * (float)puStack_5d0;
          fStack_59c = (float)puStack_5d0 * fVar1;
        }
        else {
          fStack_5cc = fVar2 * fStack_5bc * _DAT_008cd7d4;
          fStack_5c8 = fStack_5c8 * fStack_5bc * _DAT_008cd7d4;
          fStack_59c = fVar1 * fStack_5bc * _DAT_008cd7d4;
        }
        fStack_5a4 = fStack_5cc;
        fStack_5a0 = fStack_5c8;
      }
      iVar12 = in_ECX[5];
      pfVar13 = (float *)(iVar12 + 0x30);
      if (iVar12 == 0) {
        pfVar13 = (float *)(in_ECX + 1);
      }
      fStack_5a0 = fStack_5a0 + pfVar13[1];
      fVar3 = pfVar13[2];
      if (iVar12 == 0) {
        in_ECX[1] = (int)(fStack_5a4 + *pfVar13);
        in_ECX[2] = (int)fStack_5a0;
        in_ECX[3] = (int)(fStack_59c + fVar3);
      }
      else {
        *(float *)(iVar12 + 0x30) = fStack_5a4 + *pfVar13;
        *(float *)(in_ECX[5] + 0x34) = fStack_5a0;
        *(float *)(in_ECX[5] + 0x38) = fStack_59c + fVar3;
      }
      if ((*(byte *)((int)in_ECX + 0x36) & 7) == 2) {
        uVar14 = (undefined2)((uint)fStack_5a0 >> 0x10);
        fStack_5a0 = (float)CONCAT22(uVar14,(ushort)(_DAT_008cd7d0 < 0.0) << 8 |
                                            (ushort)NAN(_DAT_008cd7d0) << 10 |
                                            (ushort)(_DAT_008cd7d0 == 0.0) << 0xe);
        if (_DAT_008cd7d0 < 0.0 == 0 && (_DAT_008cd7d0 == 0.0) == 0) {
          bVar6 = NAN(fVar1);
          bVar7 = fVar1 < 0.0;
          bVar8 = fVar1 == 0.0;
          if (bVar7) {
            fVar1 = 0.0;
            fVar2 = fStack_5b4;
          }
          fVar3 = fStack_5b0 * 0.008 * DAT_00b7cb5c;
          fVar1 = fVar1 * 0.008 * DAT_00b7cb5c;
          in_ECX[0x11] = (int)(fVar2 * 0.008 * DAT_00b7cb5c + (float)in_ECX[0x11]);
          in_ECX[0x12] = (int)(fVar3 + (float)in_ECX[0x12]);
          in_ECX[0x13] = (int)(fVar1 + (float)in_ECX[0x13]);
          return CONCAT31((int3)(CONCAT22(uVar14,(ushort)bVar7 << 8 | (ushort)bVar6 << 10 |
                                                 (ushort)bVar8 << 0xe) >> 8),1);
        }
      }
      return CONCAT31((int3)((uint)fStack_5a0 >> 8),1);
    }
  } while( true );
}

