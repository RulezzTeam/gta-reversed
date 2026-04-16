/*
 * Decompiled function
 * Entry address: 0x6e1a60
 * Signature: undefined FUN_006e1a60(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_006d55c0 @ 0x6d55c0 | (global)
 * CALLEE: FUN_004f4ce0 @ 0x4f4ce0 | (global)
 * CALLEE: FUN_00420800 @ 0x420800 | (global)
 * CALLEE: FUN_006c2130 @ 0x6c2130 | (global)
 * CALLEE: FUN_006e1780 @ 0x6e1780 | (global)
 * CALLEE: FUN_006e0a50 @ 0x6e0a50 | (global)
 * CALLEE: ? @ (const, 0x69, 4) | (global)
 * CALLEE: ? @ (const, 0x63, 4) | (global)
 * CALLEE: FUN_0059c890 @ 0x59c890 | (global)
 * CALLEE: FUN_0059c970 @ 0x59c970 | (global)
 * CALLEE: FUN_0056e0d0 @ 0x56e0d0 | (global)
 * CALLEE: FUN_006fc580 @ 0x6fc580 | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: FUN_006e1720 @ 0x6e1720 | (global)
 * CALLEE: FUN_007000e0 @ 0x7000e0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: uint | uint
 * TYPE: float * | float
 * TYPE: uint3 | uint3
 * TYPE: char | char
 * TYPE: int | int
 * TYPE: byte | byte
 * TYPE: bool | bool
 * TYPE: float10 | float10
 * TYPE: undefined2 | undefined2
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_006e1a60(int param_1,uint param_2)

{
  float fVar1;
  float fVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  byte bVar6;
  byte bVar7;
  char cVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  uint3 uVar15;
  undefined4 uVar12;
  uint uVar13;
  float *pfVar14;
  byte bVar16;
  bool bVar17;
  uint in_ECX;
  byte bVar18;
  uint uVar19;
  uint unaff_ESI;
  undefined4 unaff_EDI;
  float *pfVar20;
  float *pfVar21;
  undefined4 *puVar22;
  bool bVar23;
  float10 fVar24;
  float10 fVar25;
  float10 extraout_ST0;
  float10 extraout_ST0_00;
  undefined2 uVar26;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  if (DAT_00c1cc18 != '\0') {
    return;
  }
  bVar6 = FUN_006d55c0();
  bVar7 = *(byte *)(in_ECX + 0x428);
  bVar16 = bVar7 >> 6 & 1;
  if ((bVar6 != bVar16) && (bVar18 = *(byte *)(in_ECX + 0x36) >> 3, bVar18 != 5)) {
    if ((bVar18 == 4) && (*(int *)(in_ECX + 0x594) != 6)) {
      if (bVar16 != 0) {
        pfVar20 = (float *)(DAT_00b6f03c + 0x30);
        if (DAT_00b6f03c == 0) {
          pfVar20 = (float *)&DAT_00b6f02c;
        }
        iVar10 = *(int *)(in_ECX + 0x14);
        pfVar14 = (float *)(iVar10 + 0x30);
        if (iVar10 == 0) {
          pfVar14 = (float *)(in_ECX + 4);
        }
        pfVar21 = (float *)(DAT_00b6f03c + 0x30);
        if (0.0 <= *pfVar20 - *pfVar14) {
          if (DAT_00b6f03c == 0) {
            pfVar21 = (float *)&DAT_00b6f02c;
          }
          pfVar20 = (float *)(iVar10 + 0x30);
          if (iVar10 == 0) {
            pfVar20 = (float *)(in_ECX + 4);
          }
          fVar1 = *pfVar21 - *pfVar20;
        }
        else {
          if (DAT_00b6f03c == 0) {
            pfVar21 = (float *)&DAT_00b6f02c;
          }
          pfVar20 = (float *)(iVar10 + 0x30);
          if (iVar10 == 0) {
            pfVar20 = (float *)(in_ECX + 4);
          }
          fVar1 = -(*pfVar21 - *pfVar20);
        }
        puVar22 = (undefined4 *)(DAT_00b6f03c + 0x30);
        if (DAT_00b6f03c == 0) {
          puVar22 = &DAT_00b6f02c;
        }
        iVar9 = iVar10 + 0x30;
        if (iVar10 == 0) {
          iVar9 = in_ECX + 4;
        }
        if (0.0 <= (float)puVar22[1] - *(float *)(iVar9 + 4)) {
          if (DAT_00b6f03c == 0) {
            puVar22 = &DAT_00b6f02c;
          }
          else {
            puVar22 = (undefined4 *)(DAT_00b6f03c + 0x30);
          }
          iVar9 = iVar10 + 0x30;
          if (iVar10 == 0) {
            iVar9 = in_ECX + 4;
          }
          fVar2 = (float)puVar22[1] - *(float *)(iVar9 + 4);
        }
        else {
          if (DAT_00b6f03c == 0) {
            puVar22 = &DAT_00b6f02c;
          }
          else {
            puVar22 = (undefined4 *)(DAT_00b6f03c + 0x30);
          }
          iVar9 = iVar10 + 0x30;
          if (iVar10 == 0) {
            iVar9 = in_ECX + 4;
          }
          fVar2 = -((float)puVar22[1] - *(float *)(iVar9 + 4));
        }
        if (100.0 < fVar2 + fVar1) {
          *(byte *)(in_ECX + 0x428) = bVar7 & 0xbf;
        }
      }
    }
    else {
      *(byte *)(in_ECX + 0x428) = (bVar6 << 6 ^ bVar7) & 0x40 ^ bVar7;
    }
  }
  bVar17 = false;
  bVar7 = *(byte *)(in_ECX + 0x4a8) >> 3 & 3;
  bVar3 = false;
  bVar23 = false;
  if (bVar7 != 0) {
    if (bVar7 == 1) {
      *(byte *)(in_ECX + 0x428) = *(byte *)(in_ECX + 0x428) & 0xbf;
    }
    if (bVar7 == 2) {
      bVar17 = true;
      bVar3 = true;
    }
  }
  if (((*(short *)(in_ECX + 0x45c) != 0) && (*(short *)(in_ECX + 0x45c) != -1)) &&
     ((*(byte *)(in_ECX + 0x36) & 0xf8) != 0x28)) {
    bVar23 = (DAT_00b7cb84 & 0x100) == 0;
    bVar17 = !bVar23;
    bVar3 = bVar17;
  }
  if (((*(short *)(in_ECX + 0x22) == 0x1dd) && ((*(byte *)(in_ECX + 0x36) & 0xf8) != 0x28)) &&
     ((*(byte *)(in_ECX + 0x428) & 0x10) != 0)) {
    if ((((*(byte *)(in_ECX + 0x428) & 0x40) != 0) || (bVar17)) ||
       (cVar8 = FUN_004f4ce0(), cVar8 != '\0')) {
      fVar1 = DAT_00b7cb5c * 0.01 + *(float *)(in_ECX + 0x958);
      if (0.69813174 < fVar1) {
        fVar1 = 0.69813174;
      }
      *(float *)(in_ECX + 0x958) = fVar1;
      if (fVar1 < 0.69813174) {
        return;
      }
    }
    else if (0.0 < *(float *)(in_ECX + 0x958)) {
      fVar24 = (float10)FUN_00420800(0,*(float *)(in_ECX + 0x958) - DAT_00b7cb5c * 0.01);
      *(float *)(in_ECX + 0x958) = (float)fVar24;
    }
  }
  *(byte *)(in_ECX + 0x584) = *(byte *)(in_ECX + 0x584) & 0xf0;
  uVar13 = 0;
  if (*(int *)(in_ECX + 0x590) == 0) {
    uVar13 = in_ECX;
  }
  uVar19 = param_2 & 4;
  if ((uVar19 == 0) && ((uVar13 == 0 || (iVar10 = FUN_006c2130(1), iVar10 != 0)))) {
    bVar17 = false;
  }
  else {
    bVar17 = true;
  }
  uVar11 = param_2 & 1;
  if ((uVar11 == 0) || ((uVar19 == 0 && ((uVar13 == 0 || (iVar10 = FUN_006c2130(0), iVar10 != 0)))))
     ) {
    bVar5 = false;
  }
  else {
    bVar5 = true;
  }
  if ((uVar19 == 0) && ((uVar13 == 0 || (iVar10 = FUN_006c2130(3), iVar10 != 0)))) {
    bVar4 = false;
  }
  else {
    bVar4 = true;
  }
  if (((uVar11 != 0) && (uVar19 == 0)) && (uVar13 != 0)) {
    uVar11 = FUN_006c2130(3);
  }
  if ((param_2 & 0x10) != 0) {
    bVar5 = false;
    bVar17 = false;
  }
  if ((param_2 & 0x20) != 0) {
    bVar4 = false;
  }
  uVar15 = (uint3)(uVar11 >> 8);
  if ((*(byte *)(in_ECX + 0x428) & 0x10) == 0) {
    return;
  }
  if (((*(byte *)(in_ECX + 0x428) & 0x40) != 0) || (bVar3)) {
    if ((!bVar23) && (bVar17)) {
      iVar10 = (uint)uVar15 << 8;
      goto LAB_006e1eb4;
    }
  }
  else if (!bVar23) {
    uVar13 = param_2;
    uVar12 = FUN_006e1780(0,param_1,1,CONCAT31(uVar15,!bVar4),param_2,0);
    uVar19 = CONCAT31((int3)((uint)uVar12 >> 8),(char)uVar12 << 2 ^ *(byte *)(in_ECX + 0x584)) &
             0xffffff04;
    bVar7 = *(byte *)(in_ECX + 0x584) ^ (byte)uVar19;
    *(byte *)(in_ECX + 0x584) = bVar7;
    if ((bVar7 & 4) != 0) {
      FUN_006e1780(1,param_1,1,CONCAT31((int3)(uVar19 >> 8),(char)uVar13 == '\0'),param_2,0);
    }
    if (unaff_ESI == 0) {
      return;
    }
    uVar19 = param_2;
    uVar12 = FUN_006e1780(0,param_1,0,(char)(uVar13 >> 8) == '\0',param_2,0);
    uVar13 = CONCAT31((int3)((uint)uVar12 >> 8),(char)uVar12 << 3 ^ *(byte *)(in_ECX + 0x584)) &
             0xffffff08;
    bVar7 = *(byte *)(in_ECX + 0x584) ^ (byte)uVar13;
    *(byte *)(in_ECX + 0x584) = bVar7;
    if ((bVar7 & 8) == 0) {
      return;
    }
    FUN_006e1780(1,param_1,0,CONCAT31((int3)(uVar13 >> 8),(char)(uVar19 >> 8) == '\0'),param_2,0);
    return;
  }
  iVar10 = 1;
LAB_006e1eb4:
  uVar13 = FUN_006e0a50(0,param_1,1,iVar10);
  *(byte *)(in_ECX + 0x584) =
       *(byte *)(in_ECX + 0x584) ^ (*(byte *)(in_ECX + 0x584) ^ (byte)uVar13) & 1;
  if ((bVar23) || (!bVar5)) {
    uVar13 = 1;
  }
  else {
    uVar13 = uVar13 & 0xffffff00;
  }
  uVar12 = FUN_006e0a50(0,param_1,0,uVar13);
  uVar13 = CONCAT31((int3)((uint)uVar12 >> 8),(char)uVar12 << 1 ^ *(byte *)(in_ECX + 0x584)) &
           0xffffff02;
  bVar7 = *(byte *)(in_ECX + 0x584) ^ (byte)uVar13;
  uVar13 = CONCAT31((int3)(uVar13 >> 8),bVar7);
  *(byte *)(in_ECX + 0x584) = bVar7;
  if ((bVar7 & 1) != 0) {
    if ((bVar23) || (bVar3 = false, !bVar17)) {
      bVar3 = true;
    }
    iVar10 = *(int *)((&DAT_00a9b0c8)[*(short *)(in_ECX + 0x22)] + 0x5c);
    fStack_24 = *(float *)(iVar10 + 0x18);
    fStack_20 = *(float *)(iVar10 + 0x1c);
    fStack_1c = *(float *)(iVar10 + 0x20);
    if (((fStack_24 != 0.0) || (fStack_20 != 0.0)) ||
       (uVar13 = CONCAT22((short)((uint)fStack_1c >> 0x10),
                          (ushort)(fStack_1c < 0.0) << 8 | (ushort)NAN(fStack_1c) << 10 |
                          (ushort)(fStack_1c == 0.0) << 0xe), fStack_1c != 0.0)) {
      iVar10 = *(int *)(in_ECX + 0x14);
      if (iVar10 == 0) {
        fStack_10 = 0.0;
        fVar25 = (float10)fsin((float10)*(float *)(in_ECX + 0x10));
        fVar25 = -fVar25;
        fVar24 = (float10)fcos((float10)*(float *)(in_ECX + 0x10));
        fStack_14 = (float)fVar24;
      }
      else {
        fStack_18 = *(float *)(iVar10 + 0x10);
        fVar25 = (float10)fStack_18;
        fStack_14 = *(float *)(iVar10 + 0x14);
        fStack_10 = *(float *)(iVar10 + 0x18);
      }
      fStack_10 = fStack_10 * 0.05;
      fStack_c = (float)(fVar25 * (float10)0.05 + (float10)fStack_24);
      fStack_8 = fStack_14 * 0.05 + fStack_20;
      fStack_4 = fStack_10 + fStack_1c;
      if (DAT_00b6f03c == 0) {
        pfVar20 = (float *)&DAT_00b6f02c;
      }
      else {
        pfVar20 = (float *)(DAT_00b6f03c + 0x30);
      }
      pfVar14 = (float *)FUN_0059c890(&fStack_24,param_1,&fStack_c);
      fStack_10 = pfVar20[2] - pfVar14[2];
      fStack_14 = pfVar20[1] - pfVar14[1];
      fStack_18 = *pfVar20 - *pfVar14;
      uVar13 = FUN_0059c970();
      fVar1 = fStack_18 * *(float *)(param_1 + 0x10) +
              fStack_14 * *(float *)(param_1 + 0x14) + fStack_10 * *(float *)(param_1 + 0x18);
      if (((!bVar3) &&
          (uVar13 = CONCAT22((short)(uVar13 >> 0x10),
                             (ushort)(fVar1 < 0.0) << 8 | (ushort)NAN(fVar1) << 10 |
                             (ushort)(fVar1 == 0.0) << 0xe), fVar1 < 0.0 == 0 && (fVar1 == 0.0) == 0
          )) && (((&DAT_00b6f1a8)[(uint)DAT_00b6f081 * 0x11c] != 0x10 ||
                 (uVar13 = FUN_0056e0d0(0xffffffff,0), in_ECX != uVar13)))) {
        fVar2 = 0.9;
        if ((*(int *)(in_ECX + 0x594) == 6) && (*(short *)(in_ECX + 0x22) != 0x1c1)) {
          fVar2 = 0.85;
        }
        if ((fVar2 < SQRT(fVar1)) && ((float)extraout_ST0 < 40.0)) {
          FUN_006fc580(in_ECX + 7);
        }
        if ((*(uint *)(*(int *)(in_ECX + 900) + 0xd0) & 0x400000) == 0) {
          FUN_00821b40();
        }
        else {
          FUN_00821b40();
        }
        FUN_00821b40();
        uVar13 = FUN_006fc580(in_ECX + 3);
      }
    }
  }
  if ((*(byte *)(in_ECX + 0x584) & 2) != 0) {
    if ((bVar23) || (!bVar5)) {
      bVar17 = true;
    }
    else {
      bVar17 = false;
    }
    iVar10 = *(int *)((&DAT_00a9b0c8)[*(short *)(in_ECX + 0x22)] + 0x5c);
    fStack_24 = *(float *)(iVar10 + 0x18);
    fStack_20 = *(float *)(iVar10 + 0x1c);
    fStack_1c = *(float *)(iVar10 + 0x20);
    if (((fStack_24 != 0.0) || (fStack_20 != 0.0)) ||
       (uVar13 = CONCAT22((short)((uint)fStack_20 >> 0x10),
                          (ushort)(fStack_1c < 0.0) << 8 | (ushort)NAN(fStack_1c) << 10 |
                          (ushort)(fStack_1c == 0.0) << 0xe), fStack_1c != 0.0)) {
      iVar10 = *(int *)(in_ECX + 0x14);
      if (iVar10 == 0) {
        fStack_10 = 0.0;
        fVar25 = (float10)fsin((float10)*(float *)(in_ECX + 0x10));
        fVar25 = -fVar25;
        fVar24 = (float10)fcos((float10)*(float *)(in_ECX + 0x10));
        fStack_14 = (float)fVar24;
      }
      else {
        fVar25 = (float10)*(float *)(iVar10 + 0x10);
        fStack_14 = *(float *)(iVar10 + 0x14);
        fStack_10 = *(float *)(iVar10 + 0x18);
      }
      fStack_4 = fStack_10 * 0.05;
      fStack_14 = fStack_14 * 0.05 + fStack_20;
      fStack_10 = fStack_4 + fStack_1c;
      fStack_18 = (float)(fVar25 * (float10)0.05 + (float10)fStack_24) - (fStack_24 + fStack_24);
      if (DAT_00b6f03c == 0) {
        pfVar20 = (float *)&DAT_00b6f02c;
      }
      else {
        pfVar20 = (float *)(DAT_00b6f03c + 0x30);
      }
      pfVar14 = (float *)FUN_0059c890(&fStack_c,param_1,&fStack_18);
      fStack_1c = pfVar20[2] - pfVar14[2];
      fStack_20 = pfVar20[1] - pfVar14[1];
      fStack_24 = *pfVar20 - *pfVar14;
      uVar13 = FUN_0059c970();
      fVar1 = fStack_24 * *(float *)(param_1 + 0x10) +
              fStack_20 * *(float *)(param_1 + 0x14) + fStack_1c * *(float *)(param_1 + 0x18);
      if (((!bVar17) &&
          (uVar13 = CONCAT22((short)(uVar13 >> 0x10),
                             (ushort)(fVar1 < 0.0) << 8 | (ushort)NAN(fVar1) << 10 |
                             (ushort)(fVar1 == 0.0) << 0xe), fVar1 < 0.0 == 0 && (fVar1 == 0.0) == 0
          )) && (((&DAT_00b6f1a8)[(uint)DAT_00b6f081 * 0x11c] != 0x10 ||
                 (uVar13 = FUN_0056e0d0(0xffffffff,0), in_ECX != uVar13)))) {
        fVar2 = 0.9;
        if ((*(int *)(in_ECX + 0x594) == 6) && (*(short *)(in_ECX + 0x22) != 0x1c1)) {
          fVar2 = 0.85;
        }
        if ((fVar2 < SQRT(fVar1)) && ((float)extraout_ST0_00 < 40.0)) {
          FUN_006fc580(in_ECX + 6);
        }
        if ((*(uint *)(*(int *)(in_ECX + 900) + 0xd0) & 0x400000) == 0) {
          FUN_00821b40();
        }
        else {
          FUN_00821b40();
        }
        FUN_00821b40();
        uVar13 = FUN_006fc580(in_ECX + 2);
      }
    }
  }
  if ((bVar23) || (!bVar4)) {
    uVar13 = 1;
  }
  else {
    uVar13 = uVar13 & 0xffffff00;
  }
  uVar12 = 1;
  uVar19 = param_2;
  uVar13 = FUN_006e1780(0,param_1,1,uVar13);
  uVar26 = (undefined2)uVar19;
  bVar7 = *(byte *)(in_ECX + 0x584) ^ ((char)uVar13 << 2 ^ *(byte *)(in_ECX + 0x584)) & 4;
  *(byte *)(in_ECX + 0x584) = bVar7;
  if ((bVar7 & 4) != 0) {
    if ((bVar23) || ((char)uVar19 == '\0')) {
      uVar13 = 1;
    }
    else {
      uVar13 = uVar13 & 0xffffff00;
    }
    FUN_006e1780(1,param_1,1,uVar13,param_2,1);
  }
  if (unaff_ESI != 0) {
    if ((bVar23) || ((char)((ushort)uVar26 >> 8) == '\0')) {
      uVar13 = 1;
    }
    else {
      uVar13 = unaff_ESI & 0xffffff00;
    }
    uVar13 = FUN_006e1780(0,param_1,0,uVar13,param_2,1);
    bVar7 = *(byte *)(in_ECX + 0x584) ^ ((char)uVar13 << 3 ^ *(byte *)(in_ECX + 0x584)) & 8;
    *(byte *)(in_ECX + 0x584) = bVar7;
    if ((bVar7 & 8) != 0) {
      if ((bVar23) || ((char)((ushort)uVar26 >> 8) == '\0')) {
        uVar13 = 1;
      }
      else {
        uVar13 = uVar13 & 0xffffff00;
      }
      FUN_006e1780(1,param_1,0,uVar13,param_2,1);
    }
  }
  if (*(int *)(in_ECX + 0x594) == 6) {
    if (bVar23) {
      return;
    }
  }
  else {
    if (bVar23) {
      return;
    }
    FUN_006e1720(param_1,param_2,unaff_EDI,uVar12);
  }
  if (((char)uVar12 != '\0') || ((char)unaff_EDI != '\0')) {
    iVar10 = *(int *)(in_ECX + 0x14);
    if (0.20249999 <=
        *(float *)(in_ECX + 0x48) * *(float *)(in_ECX + 0x48) +
        *(float *)(in_ECX + 0x44) * *(float *)(in_ECX + 0x44)) {
      if (iVar10 == 0) {
        puVar22 = (undefined4 *)(in_ECX + 4);
      }
      else {
        puVar22 = (undefined4 *)(iVar10 + 0x30);
      }
      uVar12 = 0;
    }
    else if (iVar10 == 0) {
      puVar22 = (undefined4 *)(in_ECX + 4);
      uVar12 = 1;
    }
    else {
      puVar22 = (undefined4 *)(iVar10 + 0x30);
      uVar12 = 1;
    }
    FUN_007000e0(1,*puVar22,puVar22[1],puVar22[2],*(undefined4 *)(param_1 + 0x10),
                 *(undefined4 *)(param_1 + 0x14),*(undefined4 *)(param_1 + 0x18),0x41a00000,
                 0x3f800000,0x3f800000,0x3f800000,uVar12,0,0);
  }
  if (*(int *)(in_ECX + 0x14) == 0) {
    pfVar20 = (float *)(in_ECX + 4);
  }
  else {
    pfVar20 = (float *)(*(int *)(in_ECX + 0x14) + 0x30);
  }
  if (((((char)uVar26 != '\0') || ((char)((ushort)uVar26 >> 8) != '\0')) &&
      (0.0 < *(float *)(in_ECX + 0x4a0))) &&
     (((*(byte *)(in_ECX + 0x428) & 0x20) == 0 && (*(int *)(in_ECX + 0x460) != 0)))) {
    fStack_24 = -*(float *)(param_1 + 0x10);
    fStack_20 = -*(float *)(param_1 + 0x14);
    fStack_1c = -*(float *)(param_1 + 0x18);
    FUN_007000e0(1,*pfVar20 - *(float *)(param_1 + 0x10) * 4.0,
                 pfVar20[1] - *(float *)(param_1 + 0x14) * 4.0,
                 pfVar20[2] - *(float *)(param_1 + 0x18) * 4.0,fStack_24,fStack_20,fStack_1c,
                 0x41200000,DAT_008d368c,DAT_008d3690,DAT_008d3694,0,0);
  }
  return;
}

