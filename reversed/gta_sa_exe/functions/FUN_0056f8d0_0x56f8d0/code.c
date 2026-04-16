/*
 * Decompiled function
 * Entry address: 0x56f8d0
 * Signature: undefined FUN_0056f8d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0053fb70 @ 0x53fb70 | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: thunk_FUN_00408235 @ 0x55c410 | (global)
 * CALLEE: FUN_0056e610 @ 0x56e610 | (global)
 * CALLEE: FUN_00559af0 @ 0x559af0 | (global)
 * CALLEE: FUN_00558e40 @ 0x558e40 | (global)
 * CALLEE: FUN_0056eb30 @ 0x56eb30 | (global)
 * CALLEE: thunk_FUN_0156cf30 @ 0x441390 | (global)
 * CALLEE: FUN_00409c10 @ 0x409c10 | (global)
 * CALLEE: FUN_0044efc0 @ 0x44efc0 | (global)
 * CALLEE: FUN_00540670 @ 0x540670 | (global)
 * CALLEE: thunk_FUN_00401a35 @ 0x540120 | (global)
 * CALLEE: FUN_005400d0 @ 0x5400d0 | (global)
 * CALLEE: FUN_0041bcb0 @ 0x41bcb0 | (global)
 * CALLEE: FUN_00681720 @ 0x681720 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_0063b8c0 @ 0x63b8c0 | (global)
 * CALLEE: FUN_00681af0 @ 0x681af0 | (global)
 * CALLEE: FUN_0056ec40 @ 0x56ec40 | (global)
 * CALLEE: FUN_0056dbd0 @ 0x56dbd0 | (global)
 * CALLEE: FUN_006819d0 @ 0x6819d0 | (global)
 * CALLEE: FUN_00600ff0 @ 0x600ff0 | (global)
 * CALLEE: FUN_00600f30 @ 0x600f30 | (global)
 * CALLEE: FUN_006919c0 @ 0x6919c0 | (global)
 * CALLEE: FUN_004b0a00 @ 0x4b0a00 | (global)
 * CALLEE: FUN_004ab420 @ 0x4ab420 | (global)
 * CALLEE: FUN_004b0a50 @ 0x4b0a50 | (global)
 * CALLEE: FUN_00406ce0 @ 0x406ce0 | (global)
 * CALLEE: thunk_FUN_01570050 @ 0x4072e0 | (global)
 * CALLEE: thunk_FUN_0156c6b0 @ 0x4072a0 | (global)
 * CALLEE: FUN_0056f4e0 @ 0x56f4e0 | (global)
 * TYPE: int * | int
 * TYPE: uint | uint
 * TYPE: float * | float
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 | undefined1
 * TYPE: char | char
 * TYPE: byte | byte
 * TYPE: float10 | float10
 * TYPE: short | short
 * TYPE: void * | void
 */

void FUN_0056f8d0(int param_1)

{
  short sVar1;
  int *piVar2;
  undefined1 uVar3;
  char cVar4;
  byte bVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 *puVar9;
  int *piVar10;
  undefined4 uVar11;
  int iVar12;
  float fVar13;
  int *in_ECX;
  uint uVar14;
  float *pfVar15;
  float fVar16;
  float fVar17;
  uint uVar18;
  float10 fVar19;
  undefined4 uVar20;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  undefined4 uStack_40;
  int iStack_3c;
  undefined4 uStack_38;
  int iStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0083cdd5;
  pvStack_c = ExceptionList;
  if (DAT_00a43088 == '\x01') {
    return;
  }
  ExceptionList = &pvStack_c;
  uStack_40 = FUN_0053fb70(param_1);
  if (((char)in_ECX[0x35] == '\0') || (iVar7 = *in_ECX, (*(uint *)(iVar7 + 0x46c) & 0x100) == 0)) {
LAB_0056f996:
    in_ECX[0x33] = DAT_00b7cb84;
  }
  else {
    iVar6 = *(int *)(iVar7 + 0x58c);
    if (((*(short *)(iVar6 + 0x22) != 0x1a4) && (*(short *)(iVar6 + 0x22) != 0x1b6)) ||
       ((*(int *)(iVar6 + 0x460) != iVar7 || (*(char *)(iVar6 + 0x484) == '\0'))))
    goto LAB_0056f996;
    uVar14 = DAT_00b7cb84 - in_ECX[0x33];
    if (999 < uVar14) {
      uVar14 = uVar14 / 1000;
      in_ECX[0x2e] = in_ECX[0x2e] + uVar14;
      in_ECX[0x33] = in_ECX[0x33] + uVar14 * 1000;
    }
  }
  if (((*(uint *)(*in_ECX + 0x46c) & 0x100) == 0) || (iVar7 = *(int *)(*in_ECX + 0x58c), iVar7 == 0)
     ) {
LAB_005700d0:
    in_ECX[0x40] = 0;
LAB_005700d6:
    in_ECX[0x45] = 0;
    in_ECX[0x3e] = 0;
LAB_005700e2:
    in_ECX[0x41] = 0;
    in_ECX[0x43] = 0;
  }
  else {
    if (*(int *)(iVar7 + 0x590) == 0) {
      if (*(byte *)(iVar7 + 0x960) < 3) {
        iVar6 = FUN_00821b40();
        in_ECX[0x40] = in_ECX[0x40] + iVar6;
      }
      else {
        in_ECX[0x40] = 0;
      }
      if ((*(float *)(iVar7 + 0x7ec) != 1.0) || (*(float *)(iVar7 + 0x7f0) != 1.0)) {
        if ((*(float *)(iVar7 + 0x7e4) == 1.0) && (*(float *)(iVar7 + 0x7e8) == 1.0)) {
          if (((*(float *)(iVar7 + 0x7ec) < 1.0) && (*(float *)(iVar7 + 0x7f0) < 1.0)) &&
             (*(float *)(iVar7 + 0xd8) == 0.0)) {
            iVar6 = FUN_00821b40();
            in_ECX[0x3e] = in_ECX[0x3e] + iVar6;
            in_ECX[0x3f] = (int)(*(float *)(iVar7 + 0xd4) + (float)in_ECX[0x3f]);
            iStack_34 = FUN_00821b40();
            goto LAB_0056fc04;
          }
          uVar14 = in_ECX[0x3e];
          if ((uVar14 != 0) && (uVar18 = in_ECX[0x45], uVar18 < 500)) goto LAB_0056fc55;
          if (1999 < uVar14) {
            in_ECX[0x47] = in_ECX[0x3f];
            fStack_44 = (float)(uVar14 / 1000);
            fVar16 = (float)(int)fStack_44;
            goto LAB_0056fcd5;
          }
        }
        else {
          uVar14 = in_ECX[0x3e];
          if (uVar14 == 0) goto LAB_005700e2;
          if (1999 < uVar14) {
            in_ECX[0x47] = in_ECX[0x3f];
            fStack_44 = (float)(uVar14 / 1000);
            fVar16 = (float)(int)fStack_44;
LAB_0056fcd5:
            in_ECX[0x46] = uVar14;
            thunk_FUN_00408235(0x13,fVar16);
            thunk_FUN_00408235(0xc,in_ECX[0x3f]);
          }
        }
LAB_0056fcf7:
        in_ECX[0x3f] = 0;
        goto LAB_005700d6;
      }
      if (((1.0 <= *(float *)(iVar7 + 0x7e4)) || (1.0 <= *(float *)(iVar7 + 0x7e8))) ||
         (*(float *)(iVar7 + 0xd8) != 0.0)) {
        uVar14 = in_ECX[0x3e];
        if ((uVar14 == 0) || (uVar18 = in_ECX[0x45], 499 < uVar18)) {
          if (1999 < uVar14) {
            in_ECX[0x47] = in_ECX[0x3f];
            fStack_44 = (float)(uVar14 / 1000);
            fVar16 = (float)(int)fStack_44;
            goto LAB_0056fcd5;
          }
          goto LAB_0056fcf7;
        }
LAB_0056fc55:
        iVar7 = FUN_00821b40();
        in_ECX[0x45] = uVar18 - iVar7;
      }
      else {
        iVar6 = FUN_00821b40();
        in_ECX[0x3e] = in_ECX[0x3e] + iVar6;
        in_ECX[0x3f] = (int)(*(float *)(iVar7 + 0xd4) + (float)in_ECX[0x3f]);
        iStack_34 = FUN_00821b40();
LAB_0056fc04:
        iVar7 = FUN_00821b40();
        in_ECX[0x45] = iVar7;
      }
      goto LAB_005700e2;
    }
    if (*(int *)(iVar7 + 0x590) != 9) goto LAB_005700d0;
    if (((*(float *)(iVar7 + 0x720) == 1.0) && (*(float *)(iVar7 + 0x724) == 1.0)) &&
       (in_ECX[0x43] == 0)) {
      if ((*(float *)(iVar7 + 0x728) < 1.0) ||
         ((*(float *)(iVar7 + 0x72c) < 1.0 && (*(float *)(iVar7 + 0xd8) == 0.0)))) {
        iVar6 = FUN_00821b40();
        in_ECX[0x41] = in_ECX[0x41] + iVar6;
        in_ECX[0x42] = (int)(*(float *)(iVar7 + 0xd4) + (float)in_ECX[0x42]);
        iStack_34 = FUN_00821b40();
LAB_0056fe67:
        iVar7 = FUN_00821b40();
        in_ECX[0x45] = iVar7;
        in_ECX[0x3e] = 0;
        in_ECX[0x40] = 0;
      }
      else {
        uVar14 = in_ECX[0x41];
        if ((uVar14 == 0) || (uVar18 = in_ECX[0x45], 499 < uVar18)) {
          if (uVar14 < 5000) goto LAB_0056fefe;
          in_ECX[0x49] = in_ECX[0x42];
          fStack_44 = (float)(uVar14 / 1000);
          in_ECX[0x48] = uVar14;
          thunk_FUN_00408235(0x11,(float)(int)fStack_44);
          thunk_FUN_00408235(10,in_ECX[0x42]);
          in_ECX[0x41] = 0;
          in_ECX[0x42] = 0;
          goto LAB_005700bc;
        }
LAB_0056ff92:
        iVar7 = FUN_00821b40();
        in_ECX[0x45] = uVar18 - iVar7;
        in_ECX[0x3e] = 0;
        in_ECX[0x40] = 0;
      }
    }
    else {
      uVar14 = in_ECX[0x41];
      if (uVar14 == 0) {
        if ((*(float *)(iVar7 + 0x728) == 1.0) && (*(float *)(iVar7 + 0x72c) == 1.0)) {
          if ((*(float *)(iVar7 + 0x720) < 1.0) ||
             ((*(float *)(iVar7 + 0x724) < 1.0 && (*(float *)(iVar7 + 0xd8) == 0.0)))) {
            iVar6 = FUN_00821b40();
            in_ECX[0x43] = in_ECX[0x43] + iVar6;
            in_ECX[0x44] = (int)(*(float *)(iVar7 + 0xd4) + (float)in_ECX[0x44]);
            iStack_34 = FUN_00821b40();
            goto LAB_0056fe67;
          }
          uVar14 = in_ECX[0x43];
          if ((uVar14 != 0) && (uVar18 = in_ECX[0x45], uVar18 < 500)) goto LAB_0056ff92;
          if (1999 < uVar14) {
            in_ECX[0x4b] = in_ECX[0x44];
            goto LAB_0057008e;
          }
        }
        else {
          uVar14 = in_ECX[0x43];
          if (1999 < uVar14) {
            in_ECX[0x4b] = in_ECX[0x44];
LAB_0057008e:
            fStack_44 = (float)(uVar14 / 1000);
            in_ECX[0x4a] = uVar14;
            thunk_FUN_00408235(0x12,(float)(int)fStack_44);
            thunk_FUN_00408235(0xb,in_ECX[0x44]);
          }
        }
        in_ECX[0x43] = 0;
        in_ECX[0x44] = 0;
      }
      else {
        if (4999 < uVar14) {
          in_ECX[0x49] = in_ECX[0x42];
          fStack_44 = (float)(uVar14 / 1000);
          in_ECX[0x48] = uVar14;
          thunk_FUN_00408235(0x11,(float)(int)fStack_44);
          thunk_FUN_00408235(10,in_ECX[0x42]);
        }
LAB_0056fefe:
        in_ECX[0x41] = 0;
        in_ECX[0x42] = 0;
      }
LAB_005700bc:
      in_ECX[0x45] = 0;
      in_ECX[0x3e] = 0;
      in_ECX[0x40] = 0;
    }
  }
  FUN_0056e610();
  iVar7 = in_ECX[0x2f];
  if (iVar7 != in_ECX[0x2e]) {
    iVar8 = in_ECX[0x2e] - iVar7;
    iVar6 = iVar8;
    if (iVar8 < 0) {
      iVar6 = -iVar8;
    }
    if (iVar6 < 0x186a1) {
      if (iVar6 < 0x2711) {
        if (iVar6 < 0x3e9) {
          iVar6 = ((iVar6 < 0x33) - 1 & 0x29) + 1;
        }
        else {
          iVar6 = 0x7b;
        }
      }
      else {
        iVar6 = 0x4d2;
      }
    }
    else {
      iVar6 = 0x3039;
    }
    if (iVar8 < 0) {
      iVar6 = -iVar6;
    }
    in_ECX[0x2f] = iVar7 + iVar6;
  }
  fVar19 = (float10)FUN_00559af0(9);
  *(float *)(*in_ECX + 0x544) = (float)fVar19;
  iVar7 = *in_ECX;
  uVar3 = FUN_00821b40();
  *(undefined1 *)((int)in_ECX + 0x14f) = uVar3;
  if (((*(uint *)(iVar7 + 0x46c) & 0x100) == 0) ||
     (fVar19 = (float10)FUN_00558e40(0xdf), fVar19 < (float10)400.0)) {
    if (((char)in_ECX[0x62] != '\0') && (thunk_FUN_0156cf30(), (char)in_ECX[0x62] != '\0')) {
      FUN_00409c10(0x173);
      *(undefined1 *)(in_ECX + 0x62) = 0;
      in_ECX[99] = 0;
    }
  }
  else {
    FUN_0056eb30(1);
  }
  if (((byte)DAT_00b7cb4c & 0xf) == 0) {
    iVar7 = *in_ECX;
    if ((*(uint *)(iVar7 + 0x46c) & 0x100) == 0) {
      iVar6 = *(int *)(iVar7 + 0x14) + 0x30;
      if (*(int *)(iVar7 + 0x14) == 0) {
        iVar6 = iVar7 + 4;
      }
      if (*(int *)(iVar7 + 0x14) == 0) {
        puVar9 = (undefined4 *)(iVar7 + 4);
      }
      else {
        puVar9 = (undefined4 *)(*(int *)(iVar7 + 0x14) + 0x30);
      }
      uVar11 = *(undefined4 *)(iVar6 + 4);
      uVar20 = *puVar9;
    }
    else {
      iVar6 = *(int *)(iVar7 + 0x58c);
      iVar7 = *(int *)(iVar6 + 0x14) + 0x30;
      if (*(int *)(iVar6 + 0x14) == 0) {
        iVar7 = iVar6 + 4;
      }
      if (*(int *)(iVar6 + 0x14) == 0) {
        uVar11 = *(undefined4 *)(iVar7 + 4);
        uVar20 = *(undefined4 *)(iVar6 + 4);
      }
      else {
        uVar11 = *(undefined4 *)(iVar7 + 4);
        uVar20 = *(undefined4 *)(*(int *)(iVar6 + 0x14) + 0x30);
      }
    }
    fVar19 = (float10)FUN_0044efc0(uVar20,uVar11);
    in_ECX[0x4d] = (int)(float)fVar19;
  }
  fVar16 = ((float)in_ECX[0x4d] - 1.0) * 0.6 + 1.0;
  in_ECX[0x4d] = (int)fVar16;
  if (fVar16 < 0.5) {
    fVar16 = 0.5;
  }
  in_ECX[0x4d] = (int)fVar16;
  if (1.45 < fVar16) {
    fVar16 = 1.45;
  }
  in_ECX[0x4d] = (int)fVar16;
  cVar4 = FUN_00540670();
  if ((((cVar4 != '\0') || ((*(uint *)(*in_ECX + 0x474) & 0x4000000) == 0)) ||
      ((*(byte *)(*in_ECX + 0x478) & 2) != 0)) ||
     ((cVar4 = thunk_FUN_00401a35(), cVar4 == '\0' &&
      (((*(char *)((int)in_ECX + 0xd5) == '\0' || (cVar4 = FUN_005400d0(), cVar4 == '\0')) ||
       ((*(uint *)(*in_ECX + 0x46c) & 0x100) == 0)))))) {
    *(undefined1 *)((int)in_ECX + 0xd5) = 0;
    goto code_r0x00570aa6;
  }
  iVar7 = *in_ECX;
  *(undefined1 *)((int)in_ECX + 0xd5) = 0;
  if ((*(uint *)(iVar7 + 0x46c) & 0x100) != 0) {
    if ((in_ECX[0x2c] == 0) &&
       ((iVar7 = *(int *)(*(int *)(iVar7 + 0x58c) + 0x48c), iVar7 == 0 ||
        (cVar4 = FUN_0041bcb0((int)*(short *)(iVar7 + 0x22)), cVar4 == '\0')))) {
      bVar5 = *(byte *)(*(int *)(*in_ECX + 0x58c) + 0x36) >> 3;
      if ((bVar5 != 5) && ((bVar5 != 6 && (*(int *)(*(int *)(*in_ECX + 0x58c) + 0x4f8) != 4)))) {
        piVar10 = (int *)FUN_00681720();
        if ((piVar10 == (int *)0x0) ||
           (cVar4 = (**(code **)(*piVar10 + 0x18))(*in_ECX,1,0), cVar4 != '\0')) {
          if ((*(int **)(*in_ECX + 0x58c))[0x164] == 5) {
            iStack_34 = FUN_0061a5a0(0x34);
            uStack_4 = 0;
            if (iStack_34 == 0) {
              uVar11 = 0;
            }
            else {
              uVar11 = FUN_0063b8c0(*(undefined4 *)(*in_ECX + 0x58c),0,0,1,0);
            }
            uStack_4 = 0xffffffff;
            FUN_00681af0(uVar11,3,0);
            *(uint *)(*in_ECX + 0x470) = *(uint *)(*in_ECX + 0x470) | 0x80;
          }
          else {
            cVar4 = (**(code **)(**(int **)(*in_ECX + 0x58c) + 0xe4))(0);
            if ((cVar4 == '\0') &&
               (cVar4 = (**(code **)(**(int **)(*in_ECX + 0x58c) + 0xe8))(*in_ECX), cVar4 == '\0'))
            {
              if ((*(byte *)(*(int *)(*in_ECX + 0x58c) + 0x36) & 0xf8) == 0) {
                *(undefined1 *)((int)in_ECX + 0xd5) = 1;
              }
            }
            else {
              iStack_34 = FUN_0061a5a0(0x34);
              uStack_4 = 1;
              if (iStack_34 == 0) {
                uVar11 = 0;
              }
              else {
                uVar11 = FUN_0063b8c0(*(undefined4 *)(*in_ECX + 0x58c),0,0,1,0);
              }
              uStack_4 = 0xffffffff;
              FUN_00681af0(uVar11,3,0);
              *(undefined1 *)((int)in_ECX + 0xd5) = 1;
              FUN_0056ec40();
            }
          }
        }
        else {
          *(undefined1 *)((int)in_ECX + 0xd5) = 1;
        }
      }
    }
    goto code_r0x00570aa6;
  }
  if (*(int *)(iVar7 + 0xfc) != 0) goto code_r0x00570aa6;
  iVar7 = FUN_0056dbd0(iVar7);
  piVar10 = (int *)FUN_006819d0();
  iVar6 = FUN_00600ff0(0);
  iVar8 = (**(code **)(*piVar10 + 0x10))();
  if (((iVar8 == 0xfe) || (iVar8 = FUN_00600f30(), iVar8 != 0)) ||
     ((iVar6 != 0 && (*(int *)(iVar6 + 8) != 0)))) goto code_r0x00570aa6;
  if (iVar7 != 0) {
    piVar10 = (int *)FUN_00681720();
    if ((piVar10 == (int *)0x0) ||
       (cVar4 = (**(code **)(*piVar10 + 0x18))(*in_ECX,1,0), cVar4 != '\0')) {
      iStack_34 = FUN_0061a5a0(0x34);
      uStack_4 = 2;
      if (iStack_34 == 0) {
        uVar11 = 0;
      }
      else {
        uVar11 = FUN_006919c0(iVar7,0x51);
      }
      uStack_4 = 0xffffffff;
      FUN_004b0a00(3,uVar11,0);
      uStack_4 = 3;
      FUN_004ab420(&uStack_30,0);
      uStack_4 = 0xffffffff;
      FUN_004b0a50();
    }
    goto code_r0x00570aa6;
  }
  iVar7 = *in_ECX;
  fStack_54 = 0.0;
  uStack_38 = 0;
  if (*(int *)(iVar7 + 0x14) == 0) {
    pfVar15 = (float *)(iVar7 + 4);
  }
  else {
    pfVar15 = (float *)(*(int *)(iVar7 + 0x14) + 0x30);
  }
  fStack_44 = *pfVar15 - 10.0;
  if (*(int *)(iVar7 + 0x14) == 0) {
    pfVar15 = (float *)(iVar7 + 4);
  }
  else {
    pfVar15 = (float *)(*(int *)(iVar7 + 0x14) + 0x30);
  }
  fStack_4c = *pfVar15 + 10.0;
  if (*(int *)(iVar7 + 0x14) == 0) {
    iVar6 = iVar7 + 4;
  }
  else {
    iVar6 = *(int *)(iVar7 + 0x14) + 0x30;
  }
  fStack_48 = *(float *)(iVar6 + 4) - 10.0;
  if (*(int *)(iVar7 + 0x14) == 0) {
    iVar7 = iVar7 + 4;
  }
  else {
    iVar7 = *(int *)(iVar7 + 0x14) + 0x30;
  }
  fStack_50 = *(float *)(iVar7 + 4) + 10.0;
  FUN_00406ce0(fStack_44 * 0.02 + 60.0);
  iStack_3c = FUN_00821b40();
  FUN_00406ce0(fStack_48 * 0.02 + 60.0);
  iVar6 = FUN_00821b40();
  FUN_00406ce0(fStack_4c * 0.02 + 60.0);
  iVar8 = FUN_00821b40();
  FUN_00406ce0(fStack_50 * 0.02 + 60.0);
  iVar12 = FUN_00821b40();
  iStack_34 = iVar12;
  thunk_FUN_01570050();
  iVar7 = iStack_3c;
  if (iVar12 < iVar6) goto code_r0x00570aa6;
  do {
    for (; iVar7 <= iVar8; iVar7 = iVar7 + 1) {
      uVar11 = thunk_FUN_0156c6b0(iVar7,iVar6);
      FUN_0056f4e0(uVar11,*in_ECX,fStack_44,fStack_48,fStack_4c,fStack_50,&uStack_38,&fStack_54);
    }
    iVar6 = iVar6 + 1;
    iVar7 = iStack_3c;
  } while (iVar6 <= iStack_34);
  if (fStack_54 == 0.0) goto code_r0x00570aa6;
  if ((*(int *)((int)fStack_54 + 0x594) == 0xb) && (*(float *)((int)fStack_54 + 0x4c4) != 0.0)) {
    fStack_54 = *(float *)((int)fStack_54 + 0x4c4);
  }
  fVar16 = fStack_54;
  if ((fStack_54 == 0.0) || (cVar4 = FUN_006d5400(), cVar4 == '\0')) goto code_r0x00570aa6;
  iVar7 = FUN_00601110();
  if (iVar7 != 0) {
    iVar7 = *in_ECX;
    FUN_00601110(iVar7);
    FUN_0067b660(iVar7);
  }
  if (*(int *)((int)fVar16 + 0x590) == 5) {
    if ((*(int *)((int)fVar16 + 0x460) != 0) ||
       ((piVar10 = (int *)FUN_00681720(), piVar10 != (int *)0x0 &&
        (cVar4 = (**(code **)(*piVar10 + 0x18))(*in_ECX,1,0), cVar4 == '\0'))))
    goto code_r0x00570aa6;
    iStack_34 = FUN_0061a5a0(0x50);
    uStack_4 = 7;
    if (iStack_34 == 0) goto LAB_0057099e;
    uVar11 = FUN_006402f0(fVar16);
  }
  else {
    piVar10 = (int *)FUN_00681720();
    if (piVar10 != (int *)0x0) {
      iVar7 = (**(code **)(*piVar10 + 0x10))();
      if (((iVar7 == 0x10c) && (iVar7 = FUN_00601070(), iVar7 != 0)) &&
         ((sVar1 = *(short *)((int)fVar16 + 0x22), sVar1 == 0x1cc ||
          (((sVar1 == 0x21b || (sVar1 == 0x1bf)) || (sVar1 == 0x1a1)))))) {
        iStack_34 = 0;
        cVar4 = FUN_006528f0(*in_ECX,fVar16,&uStack_30,&iStack_34);
        if (cVar4 != '\0') {
          iVar7 = FUN_00601070();
          *(undefined4 *)(iVar7 + 0x14) = uStack_30;
          *(undefined4 *)(iVar7 + 0x18) = uStack_2c;
          *(undefined4 *)(iVar7 + 0x1c) = uStack_28;
          *(undefined4 *)(iVar7 + 0x58) = 5000;
          goto LAB_0057087e;
        }
      }
      cVar4 = (**(code **)(*piVar10 + 0x18))(*in_ECX,1,0);
      if (cVar4 == '\0') goto code_r0x00570aa6;
    }
LAB_0057087e:
    if ((DAT_00b7cf28 == 0) || (DAT_0096a8b3 != '\0')) {
      iStack_34 = FUN_0061a5a0(0x50);
      uStack_4 = 4;
      if (iStack_34 == 0) {
        uVar11 = 0;
      }
      else {
        uVar11 = FUN_006402f0(fVar16);
      }
      uStack_4 = 0xffffffff;
      FUN_00681af0(uVar11,3,0);
      goto code_r0x00570aa6;
    }
    uVar14 = param_1 + 1U & 0x80000001;
    if ((int)uVar14 < 0) {
      uVar14 = (uVar14 - 1 | 0xfffffffe) + 1;
    }
    iVar7 = *(int *)((&DAT_00b7cd98)[uVar14 * 100] + 0x47c);
    piVar10 = *(int **)(iVar7 + 0x14);
    piVar2 = *(int **)(iVar7 + 0x10);
    fVar16 = 0.0;
    fStack_48 = 0.0;
    fStack_44 = 0.0;
    fStack_50 = 0.0;
    if (piVar10 != (int *)0x0) {
      fStack_44 = (float)(**(code **)(*piVar10 + 0x10))();
    }
    if (piVar2 != (int *)0x0) {
      fStack_50 = (float)(**(code **)(*piVar2 + 0x10))();
      if (fStack_50 == 9.8231e-43) {
        fVar16 = (float)piVar2[3];
      }
      else if (fStack_50 == 9.83712e-43) {
        fVar16 = (float)piVar2[3];
      }
      else if (fStack_50 == 9.85113e-43) {
        fVar16 = (float)piVar2[3];
      }
      else if (fStack_50 == 1.00193e-42) {
        fVar16 = (float)piVar2[3];
      }
    }
    if ((((fStack_44 != 1.4013e-45) && (fStack_50 != 1.4013e-45)) &&
        ((fStack_44 != 9.93521e-43 && (fVar17 = fVar16, fStack_50 != 9.93521e-43)))) ||
       (iVar7 = (&DAT_00b7cd98)[uVar14 * 100], fVar17 = *(float *)(iVar7 + 0x58c), fVar13 = fVar17,
       *(int *)((int)fVar17 + 0x460) == iVar7)) {
      fVar13 = fStack_48;
      fVar16 = fVar17;
    }
    if (fStack_50 == 9.80909e-43) {
      fVar13 = (float)piVar2[3];
    }
    if (fVar16 == fStack_54) {
      iStack_34 = FUN_0061a5a0(0x50);
      uStack_4 = 5;
      if (iStack_34 == 0) {
LAB_0057099e:
        uVar11 = 0;
      }
      else {
        uVar11 = FUN_00640340(fStack_54,0,0);
      }
    }
    else {
      if ((fVar13 != fStack_54) && ((fVar16 != 0.0 || (fVar13 != 0.0)))) goto code_r0x00570aa6;
      iStack_34 = FUN_0061a5a0(0x50);
      uStack_4 = 6;
      if (iStack_34 == 0) goto LAB_0057099e;
      uVar11 = FUN_006402f0(fStack_54);
    }
  }
  uStack_4 = 0xffffffff;
  FUN_00681af0(uVar11,3,0);
code_r0x00570aa6:
  FUN_00401876();
  return;
}

