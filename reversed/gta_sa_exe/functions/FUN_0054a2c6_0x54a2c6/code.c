/*
 * Decompiled function
 * Entry address: 0x54a2c6
 * Signature: undefined FUN_0054a2c6(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005df8f0 @ 0x5df8f0 | (global)
 * CALLEE: FUN_0059c790 @ 0x59c790 | (global)
 * CALLEE: FUN_00543890 @ 0x543890 | (global)
 * CALLEE: FUN_00542ce0 @ 0x542ce0 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: _rand @ 0x821b1e | (global)
 * CALLEE: FUN_0055c180 @ 0x55c180 | (global)
 * CALLEE: FUN_0059c730 @ 0x59c730 | (global)
 * CALLEE: FUN_00406da0 @ 0x406da0 | (global)
 * CALLEE: thunk_FUN_0040191e @ 0x5a0d90 | (global)
 * CALLEE: FUN_0040fe90 @ 0x40fe90 | (global)
 * CALLEE: FUN_0040fec0 @ 0x40fec0 | (global)
 * CALLEE: FUN_00542b50 @ 0x542b50 | (global)
 * CALLEE: FUN_00506eb0 @ 0x506eb0 | (global)
 * CALLEE: FUN_0046a760 @ 0x46a760 | (global)
 * CALLEE: FUN_0071bc40 @ 0x71bc40 | (global)
 * CALLEE: thunk_FUN_00404d09 @ 0x4a0d70 | (global)
 * CALLEE: FUN_00542800 @ 0x542800 | (global)
 * CALLEE: FUN_00458970 @ 0x458970 | (global)
 * CALLEE: FUN_0071af70 @ 0x71af70 | (global)
 * CALLEE: FUN_005429f0 @ 0x5429f0 | (global)
 * CALLEE: FUN_00411a00 @ 0x411a00 | (global)
 * CALLEE: FUN_00543220 @ 0x543220 | (global)
 * CALLEE: FUN_0040fef0 @ 0x40fef0 | (global)
 * CALLEE: FUN_00547b80 @ 0x547b80 | (global)
 * TYPE: float | float
 * TYPE: undefined4 | undefined4
 * TYPE: int * | int
 * TYPE: char | char
 * TYPE: byte | byte
 * TYPE: uint | uint
 * TYPE: float10 | float10
 */

undefined4 FUN_0054a2c6(void)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int *piVar4;
  float *pfVar5;
  char cVar6;
  byte bVar7;
  undefined4 uVar8;
  float *pfVar9;
  int iVar10;
  int *piVar11;
  uint uVar12;
  float fVar13;
  undefined4 *puVar14;
  float *pfVar15;
  int *in_ECX;
  uint uVar16;
  float fVar17;
  float10 fVar18;
  float fStack0000000c;
  char cStack00000013;
  float fStack00000014;
  float fStack00000018;
  char cStack0000001f;
  float fStack00000028;
  float fStack0000002c;
  float fStack00000030;
  char cStack00000037;
  float fStack0000003c;
  float fStack00000040;
  float fStack00000044;
  float fStack00000048;
  float in_stack_0000004c;
  float in_stack_00000050;
  float in_stack_00000054;
  float in_stack_00000058;
  float in_stack_0000005c;
  float in_stack_00000060;
  float in_stack_00000064;
  float in_stack_00000068;
  float in_stack_0000006c;
  float in_stack_00000070;
  float in_stack_00000074;
  undefined4 in_stack_00000078;
  undefined4 in_stack_0000007c;
  undefined4 in_stack_00000080;
  undefined4 in_stack_00000084;
  undefined4 in_stack_00000088;
  undefined4 in_stack_0000008c;
  int *in_stack_00000094;
  float *in_stack_00000098;
  float *in_stack_0000009c;
  float *in_stack_000000a0;
  float fVar19;
  
  piVar4 = in_stack_00000094;
  uVar12 = in_stack_00000094[0x10];
  cStack0000001f = '\0';
  cStack00000013 = '\0';
  cStack00000037 = '\0';
  if (((uVar12 & 0x10) == 0) || (uVar16 = in_ECX[0x10], (uVar16 & 0x60) != 0)) {
    uVar16 = in_ECX[0x10];
    fStack00000048 = 2.0;
    if ((uVar16 & 1) == 0) {
      fStack00000048 = 1.0;
    }
  }
  else {
    fStack00000048 = 10.0;
    if ((int *)in_stack_00000094[0x15a] == in_ECX) {
      cStack00000013 = '\x01';
    }
  }
  if (((uVar16 & 0x10) == 0) || ((uVar12 & 0x60) != 0)) {
    in_stack_0000005c = 2.0;
    if ((uVar12 & 1) == 0) {
      in_stack_0000005c = 1.0;
    }
  }
  else {
    if (((((*(byte *)((int)in_ECX + 0x36) & 7) == 3) && (cVar6 = FUN_005df8f0(), cVar6 != '\0')) &&
        ((*(byte *)((int)piVar4 + 0x36) & 7) == 2)) &&
       (((bVar7 = *(byte *)((int)piVar4 + 0x36) >> 3, bVar7 == 4 || (bVar7 == 5)) ||
        ((in_ECX[7] & 0x1000U) != 0)))) {
      fVar13 = (float)piVar4[0x23] - 2000.0;
      if (fVar13 < 0.0) {
        fVar13 = 0.0;
      }
      in_stack_0000005c = 1.0 / (fVar13 * 0.0002 + 1.0);
    }
    else {
      in_stack_0000005c = 10.0;
    }
    if (((*(byte *)((int)in_ECX + 0x36) & 7) == 3) && ((int *)in_ECX[0x15a] == piVar4)) {
      cStack0000001f = '\x01';
    }
  }
  if (((piVar4[0x10] & 4U) != 0) && ((piVar4[0x10] & 8U) == 0)) {
    cStack00000037 = '\x01';
    cStack0000001f = '\0';
  }
  FUN_0059c790(&stack0x00000078,in_ECX[5],in_ECX + 0x29);
  FUN_0059c790(&stack0x00000084,piVar4[5],piVar4 + 0x29);
  pfVar5 = in_stack_00000098;
  if ((in_ECX[0x10] & 0x40U) != 0) {
    in_stack_00000078 = 0;
    in_stack_0000007c = 0;
    in_stack_00000080 = 0;
  }
  if ((*(byte *)(piVar4 + 0x10) & 0x40) != 0) {
    in_stack_00000084 = 0;
    in_stack_00000088 = 0;
    in_stack_0000008c = 0;
  }
  if ((((piVar4[7] & 4U) != 0) || ((piVar4[7] & 0x40000U) != 0)) && (cStack00000037 == '\0')) {
    if ((in_ECX[0x10] & 0x10U) != 0) {
      uVar8 = FUN_00543890(piVar4,in_stack_00000098,in_stack_0000009c);
      return uVar8;
    }
    iVar10 = in_ECX[5];
    in_stack_0000004c = *in_stack_00000098 - *(float *)(iVar10 + 0x30);
    in_stack_00000050 = in_stack_00000098[1] - *(float *)(iVar10 + 0x34);
    in_stack_00000054 = in_stack_00000098[2] - *(float *)(iVar10 + 0x38);
    pfVar9 = (float *)FUN_00542ce0(&stack0x00000000,in_stack_0000004c,in_stack_00000050,
                                   in_stack_00000054);
    pfVar15 = pfVar5 + 4;
    fVar13 = *pfVar9 * *pfVar15 + pfVar9[2] * pfVar5[6] + pfVar9[1] * pfVar5[5];
    if (fVar13 < 0.0) {
      if ((*(byte *)((int)piVar4 + 0x36) & 7) == 4) {
        FUN_0059c730(&stack0x0000006c,&stack0x00000000,pfVar15);
        fVar18 = (float10)FUN_00406da0();
        fVar1 = (float)((float10)1.0 /
                       ((float10)1.0 / (float10)(float)in_ECX[0x23] +
                       fVar18 / (float10)(float)in_ECX[0x24]));
        if (((uint)in_ECX[7] >> 0xc & 1) == 0) {
          *in_stack_0000009c = -(((float)in_ECX[0x27] + 1.0) * fVar1 * fVar13);
        }
        else {
          *in_stack_0000009c = fVar1 * fVar13 * -1.0;
        }
        *in_stack_000000a0 = *in_stack_0000009c;
        if ((((char)piVar4[0x51] != '\0') && (20.0 < *in_stack_0000009c)) &&
           (thunk_FUN_0040191e(*in_stack_0000009c,pfVar5,pfVar15), (*(byte *)(piVar4 + 7) & 1) == 0)
           ) {
          if ((*(byte *)(in_ECX + 0x10) & 4) == 0) {
            uVar8 = FUN_0040fe90(&stack0x00000000,0x3e4ccccd,pfVar15,*in_stack_0000009c);
            puVar14 = (undefined4 *)FUN_0040fec0(&stack0x0000006c,uVar8);
            FUN_00542b50(*puVar14,puVar14[1],puVar14[2],in_stack_0000004c,in_stack_00000050,
                         in_stack_00000054,1);
          }
          FUN_00506eb0(in_ECX,piVar4,*(undefined1 *)(pfVar5 + 8),*(undefined1 *)((int)pfVar5 + 0x23)
                       ,pfVar5,pfVar15,(*in_stack_0000009c / fVar1) * 0.2,0x3f800000,0,0);
          return 0;
        }
        if (((*in_stack_0000009c <= *(float *)(piVar4[0x58] + 0x14)) &&
            (((uint)in_ECX[7] >> 4 & 1) == 0)) || ((*(byte *)(piVar4 + 0x10) & 4) != 0)) {
          cVar6 = FUN_0046a760(piVar4);
          if (cVar6 != '\0') {
            FUN_0071af70(piVar4,*in_stack_0000009c);
          }
          puVar14 = (undefined4 *)FUN_0040fec0(&stack0x00000000,pfVar15,*in_stack_0000009c);
          fStack00000044 = (float)puVar14[2];
          bVar7 = *(byte *)((int)in_ECX + 0x36) & 7;
          fVar13 = fStack00000044;
          if (bVar7 == 2) {
            fVar17 = pfVar5[6];
            fVar13 = (float)CONCAT22((short)((uint)fStack00000044 >> 0x10),
                                     (ushort)(fVar17 < 0.7) << 8 | (ushort)NAN(fVar17) << 10 |
                                     (ushort)(fVar17 == 0.7) << 0xe);
            if (fVar17 < 0.7) {
              fStack00000044 = fStack00000044 * 0.3;
            }
          }
          if ((*(byte *)(in_ECX + 0x10) & 4) == 0) {
            if ((bVar7 == 2) && (DAT_00b7cd72 != '\0')) {
              uVar12 = (uint)fVar13 & 0xffffff00;
            }
            else {
              uVar12 = 1;
            }
            FUN_00542b50(*puVar14,puVar14[1],fStack00000044,in_stack_0000004c,in_stack_00000050,
                         in_stack_00000054,uVar12);
          }
          FUN_00506eb0(in_ECX,piVar4,*(undefined1 *)(pfVar5 + 8),*(undefined1 *)((int)pfVar5 + 0x23)
                       ,pfVar5,pfVar15,*in_stack_0000009c / fVar1,0x3f800000,0,0);
          return 1;
        }
        cVar6 = FUN_0046a760(piVar4);
        if (cVar6 == '\0') {
          if ((*(byte *)(piVar4 + 0x10) & 4) == 0) {
            (**(code **)(*piVar4 + 0x10))(0);
          }
        }
        else {
          FUN_0071bc40(piVar4,*in_stack_0000009c,in_ECX[0x11],in_ECX[0x12],in_ECX[0x13],*pfVar5,
                       pfVar5[1],pfVar5[2],0);
        }
        uVar12 = (uint)*(short *)((int)piVar4 + 0x22);
        if ((uVar12 == DAT_008cd594) && ((*(byte *)(piVar4 + 0x50) & 0x40) == 0)) {
          if (piVar4[5] == 0) {
            piVar11 = piVar4 + 1;
          }
          else {
            piVar11 = (int *)(piVar4[5] + 0x30);
          }
          thunk_FUN_00404d09(piVar11);
        }
        else if (((uVar12 == DAT_008cd548) || (uVar12 == DAT_008cd54c)) &&
                ((*(byte *)(piVar4 + 0x50) & 0x40) == 0)) {
          piVar11 = (int *)(piVar4[5] + 0x30);
          if (piVar4[5] == 0) {
            piVar11 = piVar4 + 1;
          }
          iVar10 = _rand();
          FUN_00458970(*piVar11,piVar11[1],piVar11[2],iVar10 % 100);
        }
        else if (((*(byte *)((int)piVar4 + 0x36) & 7) != 4) ||
                (iVar10 = (**(code **)(*(int *)(&DAT_00a9b0c8)[uVar12] + 4))(), iVar10 != 0))
        goto LAB_0054a86c;
        piVar4[0x50] = piVar4[0x50] | 0x40;
      }
      else if ((*(byte *)(piVar4 + 0x10) & 4) == 0) {
        (**(code **)(*piVar4 + 0x10))(0);
        *(int *)(&DAT_00b7ced8 + (uint)DAT_00b7cd74 * 400) =
             *(int *)(&DAT_00b7ced8 + (uint)DAT_00b7cd74 * 400) + 2;
        iVar10 = _rand();
        FUN_0055c180(0x7d,(float)(iVar10 % 0x1e + 0x1e));
      }
    }
LAB_0054a86c:
    if ((piVar4[7] & 4U) != 0) {
      return 0;
    }
    if ((piVar4[7] & 0x40000U) != 0) {
      return 0;
    }
    if ((*(byte *)(piVar4 + 0x10) & 4) == 0) {
      FUN_00542800();
    }
  }
  uVar12 = (uint)in_ECX[0x10] >> 4 & 1;
  if ((uVar12 != 0) && ((*(byte *)(piVar4 + 0x10) & 0x10) != 0)) {
    pfVar15 = pfVar5 + 4;
    fVar13 = (float)in_ECX[0x23];
    fVar1 = (float)piVar4[0x23];
    cStack00000013 = '\0';
    fVar17 = (float)in_ECX[0x11] * *pfVar15 +
             (float)in_ECX[0x12] * pfVar5[5] + (float)in_ECX[0x13] * pfVar5[6];
    fVar19 = (float)piVar4[0x11] * *pfVar15 +
             (float)piVar4[0x12] * pfVar5[5] + (float)piVar4[0x13] * pfVar5[6];
    if (in_ECX[0x14c] == 0xb) {
      cStack00000013 = '\x01';
      fStack0000000c =
           (fVar13 * fVar17 + fVar13 * fVar17 + fVar1 * fVar19) / (fVar13 + fVar13 + fVar1);
    }
    else {
      fStack0000000c = fVar19;
      if (0.0 <= fVar19) {
        fStack0000000c = 0.0;
      }
    }
    if (fVar17 - fStack0000000c < 0.0) {
      fVar3 = ((float)piVar4[0x27] + (float)in_ECX[0x27]) * 0.5;
      fVar2 = fStack0000000c;
      if (((uint)in_ECX[7] >> 0xc & 1) == 0) {
        fVar2 = fStack0000000c - (fVar17 - fStack0000000c) * fVar3;
      }
      fVar17 = (fVar2 - fVar17) * fVar13;
      *in_stack_0000009c = fVar17;
      if ((*(byte *)(in_ECX + 0x10) & 4) == 0) {
        FUN_005429f0(fVar17 * *pfVar15,fVar17 * pfVar5[5],fVar17 * pfVar5[6]);
      }
      FUN_00506eb0(in_ECX,piVar4,*(undefined1 *)(pfVar5 + 8),*(undefined1 *)((int)pfVar5 + 0x23),
                   pfVar5,pfVar15,*in_stack_0000009c / fVar13,0x3f800000,0,0);
      if ((cStack00000013 != '\0') &&
         (fStack00000048 = fVar19 - fStack0000000c, fStack00000048 < 0.0)) {
        if (((uint)piVar4[7] >> 0xc & 1) == 0) {
          fStack0000000c = fStack0000000c - fStack00000048 * fVar3;
        }
        fVar13 = -((fStack0000000c - fVar19) * fVar1);
        *in_stack_000000a0 = fVar13;
        puVar14 = (undefined4 *)FUN_0040fec0(&stack0x00000000,pfVar15,-fVar13);
        if ((*(byte *)(piVar4 + 0x10) & 4) == 0) {
          FUN_005429f0(*puVar14,puVar14[1],puVar14[2]);
        }
        FUN_00506eb0(piVar4,in_ECX,*(undefined1 *)((int)pfVar5 + 0x23),*(undefined1 *)(pfVar5 + 8),
                     pfVar5,pfVar15,*in_stack_000000a0 / fVar1,0x3f800000,0,0);
      }
      return 1;
    }
    return 0;
  }
  fVar13 = *pfVar5;
  if (uVar12 == 0) {
    iVar10 = in_ECX[5];
    if ((*(byte *)(piVar4 + 0x10) & 0x10) != 0) {
      in_stack_0000004c = fVar13 - *(float *)(iVar10 + 0x30);
      in_stack_00000050 = pfVar5[1] - *(float *)(iVar10 + 0x34);
      in_stack_00000054 = pfVar5[2] - *(float *)(iVar10 + 0x38);
      pfVar15 = (float *)FUN_00542ce0(&stack0x00000000,in_stack_0000004c,in_stack_00000050,
                                      in_stack_00000054);
      fVar13 = *pfVar15;
      fVar1 = pfVar15[1];
      fVar17 = pfVar15[2];
      if ((((in_ECX[0x10] & 0x4000000U) != 0) && ((*(byte *)((int)in_ECX + 0x36) & 7) == 2)) &&
         (*(char *)(pfVar5 + 8) == 'A')) {
        uVar8 = (**(code **)(*in_ECX + 0xc4))(&stack0x00000000,&stack0x0000004c);
        FUN_00411a00(uVar8);
      }
      pfVar15 = pfVar5 + 4;
      in_stack_00000058 = fVar13 * *pfVar15 + fVar17 * pfVar5[6] + fVar1 * pfVar5[5];
      fVar13 = *pfVar15 * (float)piVar4[0x11] +
               (float)piVar4[0x12] * pfVar5[5] + (float)piVar4[0x13] * pfVar5[6];
      pfVar9 = (float *)FUN_0059c730(&stack0x0000006c,&stack0x00000000,pfVar15);
      fStack00000014 =
           1.0 / (1.0 / (fStack00000048 * (float)in_ECX[0x23]) +
                 (pfVar9[2] * pfVar9[2] + pfVar9[1] * pfVar9[1] + *pfVar9 * *pfVar9) /
                 (fStack00000048 * (float)in_ECX[0x24]));
      fStack00000018 = in_stack_0000005c * (float)piVar4[0x23];
      fVar1 = (fStack00000014 * in_stack_00000058 + fStack00000018 * fVar13) /
              (fStack00000018 + fStack00000014);
      if (0.0 <= in_stack_00000058 - fVar1) {
        return 0;
      }
      fVar17 = ((float)piVar4[0x27] + (float)in_ECX[0x27]) * 0.5;
      fVar19 = fVar1;
      if (((uint)in_ECX[7] >> 0xc & 1) == 0) {
        fVar19 = fVar1 - (in_stack_00000058 - fVar1) * fVar17;
      }
      if (((uint)piVar4[7] >> 0xc & 1) == 0) {
        fVar1 = fVar1 - (fVar13 - fVar1) * fVar17;
      }
      *in_stack_0000009c = (fVar19 - in_stack_00000058) * fStack00000014;
      fVar13 = -((fVar1 - fVar13) * fStack00000018);
      *in_stack_000000a0 = fVar13;
      in_stack_00000074 = *in_stack_0000009c / fStack00000048;
      in_stack_0000006c = in_stack_00000074 * *pfVar15;
      in_stack_00000070 = in_stack_00000074 * pfVar5[5];
      in_stack_00000074 = in_stack_00000074 * pfVar5[6];
      fStack00000030 = -(fVar13 / in_stack_0000005c);
      fStack00000028 = fStack00000030 * *pfVar15;
      fStack0000002c = fStack00000030 * pfVar5[5];
      fStack00000030 = fStack00000030 * pfVar5[6];
      if (((*(byte *)(in_ECX + 0x10) & 4) == 0) && (cStack00000013 == '\0')) {
        fVar13 = in_stack_00000074;
        if (in_stack_00000074 < 0.0) {
          fVar13 = 0.0;
        }
        FUN_00542b50(in_stack_0000006c,in_stack_00000070,fVar13,in_stack_0000004c,in_stack_00000050,
                     in_stack_00000054,1);
      }
      if ((*(byte *)(piVar4 + 0x10) & 4) == 0) {
        if ((fStack00000030 < 0.0) && (fStack00000030 = 0.0, ABS(in_stack_00000058) < 0.01)) {
          fStack00000030 = 0.0;
          fStack00000028 = fStack00000028 * 0.5;
          fStack0000002c = fStack0000002c * 0.5;
        }
        if (cStack00000013 != '\0') {
          fStack00000028 = fStack00000028 + fStack00000028;
          fStack0000002c = fStack0000002c + fStack0000002c;
        }
        FUN_005429f0(fStack00000028,fStack0000002c,fStack00000030);
      }
      goto LAB_0054b9db;
    }
    in_stack_0000004c = fVar13 - *(float *)(iVar10 + 0x30);
    in_stack_00000050 = pfVar5[1] - *(float *)(iVar10 + 0x34);
    in_stack_00000054 = pfVar5[2] - *(float *)(iVar10 + 0x38);
    iVar10 = piVar4[5];
    in_stack_00000060 = *pfVar5 - *(float *)(iVar10 + 0x30);
    in_stack_00000064 = pfVar5[1] - *(float *)(iVar10 + 0x34);
    in_stack_00000068 = pfVar5[2] - *(float *)(iVar10 + 0x38);
    pfVar15 = (float *)FUN_00542ce0(&stack0x00000000,in_stack_0000004c,in_stack_00000050,
                                    in_stack_00000054);
    fVar13 = *pfVar15;
    fVar1 = pfVar15[1];
    fVar17 = pfVar15[2];
    if ((((in_ECX[0x10] & 0x4000000U) != 0) && ((*(byte *)((int)in_ECX + 0x36) & 7) == 2)) &&
       (*(char *)(pfVar5 + 8) == 'A')) {
      uVar8 = (**(code **)(*in_ECX + 0xc4))(&stack0x00000000,&stack0x0000004c);
      FUN_00411a00(uVar8);
    }
    pfVar15 = (float *)FUN_00542ce0(&stack0x00000000,in_stack_00000060,in_stack_00000064,
                                    in_stack_00000068);
    fVar19 = *pfVar15;
    fVar2 = pfVar15[1];
    fVar3 = pfVar15[2];
    if ((((piVar4[0x10] & 0x4000000U) != 0) && ((*(byte *)((int)piVar4 + 0x36) & 7) == 2)) &&
       (*(char *)((int)pfVar5 + 0x23) == 'A')) {
      uVar8 = (**(code **)(*piVar4 + 0xc4))(&stack0x00000000,&stack0x00000060);
      FUN_00411a00(uVar8);
    }
    pfVar15 = pfVar5 + 4;
    in_stack_00000058 = fVar13 * *pfVar15 + fVar17 * pfVar5[6] + fVar1 * pfVar5[5];
    fVar13 = fVar19 * *pfVar15 + fVar2 * pfVar5[5] + fVar3 * pfVar5[6];
    pfVar9 = (float *)FUN_0059c730(&stack0x0000006c,&stack0x00000000,pfVar15);
    fStack00000014 =
         1.0 / (1.0 / (fStack00000048 * (float)in_ECX[0x23]) +
               (pfVar9[2] * pfVar9[2] + pfVar9[1] * pfVar9[1] + *pfVar9 * *pfVar9) /
               (fStack00000048 * (float)in_ECX[0x24]));
    pfVar9 = (float *)FUN_0059c730(&stack0x0000006c,&stack0x00000000,pfVar15);
    fStack00000018 =
         1.0 / (1.0 / (in_stack_0000005c * (float)piVar4[0x23]) +
               (pfVar9[2] * pfVar9[2] + pfVar9[1] * pfVar9[1] + *pfVar9 * *pfVar9) /
               (in_stack_0000005c * (float)piVar4[0x24]));
    fVar1 = (fStack00000014 * in_stack_00000058 + fStack00000018 * fVar13) /
            (fStack00000018 + fStack00000014);
    if (0.0 <= in_stack_00000058 - fVar1) {
      return 0;
    }
    fVar17 = ((float)piVar4[0x27] + (float)in_ECX[0x27]) * 0.5;
    fVar19 = fVar1;
    if (((uint)in_ECX[7] >> 0xc & 1) == 0) {
      fVar19 = fVar1 - (in_stack_00000058 - fVar1) * fVar17;
    }
    if (((uint)piVar4[7] >> 0xc & 1) == 0) {
      fVar1 = fVar1 - (fVar13 - fVar1) * fVar17;
    }
    *in_stack_0000009c = (fVar19 - in_stack_00000058) * fStack00000014;
    fVar17 = -((fVar1 - fVar13) * fStack00000018);
    *in_stack_000000a0 = fVar17;
    fVar2 = *in_stack_0000009c / fStack00000048;
    fVar13 = *pfVar15;
    fVar1 = pfVar5[5];
    fStack00000044 = fVar2 * pfVar5[6];
    fStack00000030 = -(fVar17 / in_stack_0000005c);
    fVar19 = fStack00000030 * *pfVar15;
    fVar17 = fStack00000030 * pfVar5[5];
    fStack00000030 = fStack00000030 * pfVar5[6];
    in_stack_0000006c = fVar19;
    in_stack_00000070 = fVar17;
    in_stack_00000074 = fStack00000030;
    if (((*(byte *)((int)in_ECX + 0x36) & 7) == 2) && (((uint)in_ECX[7] >> 0xc & 1) == 0)) {
      if (pfVar5[6] < 0.7) {
        fStack00000044 = fStack00000044 * 0.3;
      }
      if ((*(byte *)((int)in_ECX + 0x36) & 0xf8) == 0) {
        in_stack_0000004c = in_stack_0000004c * 0.8;
        in_stack_00000050 = in_stack_00000050 * 0.8;
        in_stack_00000054 = in_stack_00000054 * 0.8;
      }
      if (DAT_00b7cd72 != '\0') {
        FUN_00543220(fVar2 * fVar13 * -0.3,fVar2 * fVar1 * -0.3,fStack00000044 * -0.3,
                     in_stack_0000004c,in_stack_00000050,in_stack_00000054);
      }
    }
    if (((*(byte *)((int)piVar4 + 0x36) & 7) == 2) && (((uint)piVar4[7] >> 0xc & 1) == 0)) {
      if (pfVar5[6] * -1.0 < 0.7) {
        fStack00000030 = in_stack_00000074 * 0.3;
      }
      if ((*(byte *)((int)piVar4 + 0x36) & 0xf8) == 0) {
        in_stack_00000060 = in_stack_00000060 * 0.8;
        in_stack_00000064 = in_stack_00000064 * 0.8;
        in_stack_00000068 = in_stack_00000068 * 0.8;
      }
      if (DAT_00b7cd72 != '\0') {
        FUN_00543220(fVar19 * -0.3,fVar17 * -0.3,fStack00000030 * -0.3,in_stack_00000060,
                     in_stack_00000064,in_stack_00000068);
      }
    }
    if ((*(byte *)(in_ECX + 0x10) & 4) == 0) {
      FUN_00542b50(fVar2 * fVar13,fVar2 * fVar1,fStack00000044,in_stack_0000004c,in_stack_00000050,
                   in_stack_00000054,1);
    }
    if ((*(byte *)(piVar4 + 0x10) & 4) != 0) goto LAB_0054b9db;
    if (((uint)piVar4[7] >> 5 & 1) != 0) {
      FUN_0040fef0(0xbf800000);
      FUN_0040fef0(0xbf800000);
      FUN_00547b80();
      FUN_0040fef0(0xbf800000);
      FUN_0040fef0(0xbf800000);
      piVar4[7] = piVar4[7] & 0xffffffdf;
    }
  }
  else {
    iVar10 = piVar4[5];
    in_stack_00000060 = fVar13 - *(float *)(iVar10 + 0x30);
    in_stack_00000064 = pfVar5[1] - *(float *)(iVar10 + 0x34);
    in_stack_00000068 = pfVar5[2] - *(float *)(iVar10 + 0x38);
    pfVar15 = (float *)FUN_00542ce0(&stack0x00000000,in_stack_00000060,in_stack_00000064,
                                    in_stack_00000068);
    fStack0000003c = *pfVar15;
    fStack00000040 = pfVar15[1];
    fVar13 = pfVar15[2];
    if ((((piVar4[0x10] & 0x4000000U) != 0) && ((*(byte *)((int)piVar4 + 0x36) & 7) == 2)) &&
       (*(char *)((int)pfVar5 + 0x23) == 'A')) {
      pfVar15 = (float *)(**(code **)(*piVar4 + 0xc4))(&stack0x00000000,&stack0x00000060);
      fStack0000003c = fStack0000003c + *pfVar15;
      fStack00000040 = fStack00000040 + pfVar15[1];
      fVar13 = fVar13 + pfVar15[2];
    }
    pfVar15 = pfVar5 + 4;
    in_stack_00000058 =
         (float)in_ECX[0x11] * *pfVar15 +
         (float)in_ECX[0x12] * pfVar5[5] + (float)in_ECX[0x13] * pfVar5[6];
    fVar13 = fStack0000003c * *pfVar15 + fStack00000040 * pfVar5[5] + fVar13 * pfVar5[6];
    fStack00000014 = fStack00000048 * (float)in_ECX[0x23];
    pfVar9 = (float *)FUN_0059c730(&stack0x0000006c,&stack0x00000000,pfVar15);
    fStack00000018 =
         1.0 / (1.0 / (in_stack_0000005c * (float)piVar4[0x23]) +
               (pfVar9[2] * pfVar9[2] + pfVar9[1] * pfVar9[1] + *pfVar9 * *pfVar9) /
               (in_stack_0000005c * (float)piVar4[0x24]));
    fStack0000000c = fVar13;
    if (cStack00000037 == '\0') {
      fStack0000000c =
           (fStack00000014 * in_stack_00000058 + fStack00000018 * fVar13) /
           (fStack00000018 + fStack00000014);
    }
    if (0.0 <= in_stack_00000058 - fStack0000000c) {
      return 0;
    }
    fVar1 = ((float)piVar4[0x27] + (float)in_ECX[0x27]) * 0.5;
    fVar17 = fStack0000000c;
    if (((uint)in_ECX[7] >> 0xc & 1) == 0) {
      fVar17 = fStack0000000c - (in_stack_00000058 - fStack0000000c) * fVar1;
    }
    if (((uint)piVar4[7] >> 0xc & 1) == 0) {
      fStack0000000c = fStack0000000c - (fVar13 - fStack0000000c) * fVar1;
    }
    *in_stack_0000009c = (fVar17 - in_stack_00000058) * fStack00000014;
    fVar1 = -((fStack0000000c - fVar13) * fStack00000018);
    *in_stack_000000a0 = fVar1;
    fVar13 = *in_stack_0000009c / fStack00000048;
    fStack0000003c = fVar13 * *pfVar15;
    fStack00000040 = fVar13 * pfVar5[5];
    fVar13 = fVar13 * pfVar5[6];
    fStack00000030 = -(fVar1 / in_stack_0000005c);
    fVar19 = fStack00000030 * *pfVar15;
    fVar17 = fStack00000030 * pfVar5[5];
    fStack00000030 = fStack00000030 * pfVar5[6];
    if ((*(byte *)(in_ECX + 0x10) & 4) == 0) {
      if (fVar13 < 0.0) {
        fVar13 = 0.0;
      }
      if (cStack0000001f != '\0') {
        fStack0000003c = fStack0000003c + fStack0000003c;
        fStack00000040 = fStack00000040 + fStack00000040;
      }
      FUN_005429f0(fStack0000003c,fStack00000040,fVar13);
    }
    if (((*(byte *)(piVar4 + 0x10) & 4) != 0) || (cStack0000001f != '\0')) goto LAB_0054b9db;
  }
  FUN_00542b50(fVar19,fVar17,fStack00000030,in_stack_00000060,in_stack_00000064,in_stack_00000068,1)
  ;
LAB_0054b9db:
  FUN_00506eb0(in_ECX,piVar4,*(undefined1 *)(pfVar5 + 8),*(undefined1 *)((int)pfVar5 + 0x23),pfVar5,
               pfVar5 + 4,*in_stack_0000009c / fStack00000014,0x3f800000,0,0);
  FUN_00506eb0(piVar4,in_ECX,*(undefined1 *)((int)pfVar5 + 0x23),*(undefined1 *)(pfVar5 + 8),pfVar5,
               pfVar5 + 4,*in_stack_000000a0 / fStack00000018,0x3f800000,0,0);
  return 1;
}

