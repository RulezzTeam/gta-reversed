/*
 * Decompiled function
 * Entry address: 0x6fc7a0
 * Signature: undefined FUN_006fc7a0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_006fab30 @ 0x6fab30 | (global)
 * CALLEE: FUN_004c4c70 @ 0x4c4c70 | (global)
 * CALLEE: FUN_005334f0 @ 0x5334f0 | (global)
 * CALLEE: FUN_0059c910 @ 0x59c910 | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: FUN_006fc180 @ 0x6fc180 | (global)
 * CALLEE: FUN_00441c10 @ 0x441c10 | (global)
 * CALLEE: FUN_0041bc90 @ 0x41bc90 | (global)
 * CALLEE: FUN_0054f560 @ 0x54f560 | (global)
 * CALLEE: FUN_0054f1b0 @ 0x54f1b0 | (global)
 * CALLEE: FUN_0059c790 @ 0x59c790 | (global)
 * CALLEE: _rand @ 0x821b1e | (global)
 * CALLEE: thunk_FUN_004038c2 @ 0x6fc4d0 | (global)
 * CALLEE: FUN_007000e0 @ 0x7000e0 | (global)
 * CALLEE: thunk_FUN_00401efa @ 0x70ba00 | (global)
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: uint | uint
 * TYPE: byte | byte
 * TYPE: char | char
 * TYPE: bool | bool
 * TYPE: float10 | float10
 * TYPE: ushort | ushort
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_006fc7a0(void)

{
  ushort uVar1;
  int iVar2;
  bool bVar3;
  bool bVar4;
  char cVar5;
  int iVar6;
  float *pfVar7;
  undefined4 uVar8;
  uint uVar9;
  int iVar10;
  byte bVar11;
  int in_ECX;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  bool bVar15;
  bool bVar16;
  float10 fVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  float fVar22;
  undefined4 uVar23;
  undefined4 uVar24;
  undefined4 uVar25;
  float fVar26;
  undefined4 uVar27;
  float fVar28;
  undefined4 uVar29;
  undefined4 uVar30;
  uint uVar31;
  uint uVar32;
  float fStack_8c;
  uint uStack_88;
  float fStack_84;
  float fStack_80;
  float fStack_7c;
  float fStack_78;
  float fStack_74;
  float fStack_70;
  float fStack_6c;
  float fStack_68;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  float fStack_58;
  float fStack_54;
  float fStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  int iStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  fVar17 = (float10)FUN_006fab30();
  fStack_70 = (float)fVar17;
  if ((*(uint *)(in_ECX + 0x1c) & 0x200) != 0) {
    return;
  }
  if (-1 < (char)*(uint *)(in_ECX + 0x1c)) {
    return;
  }
  bVar11 = *(byte *)(in_ECX + 0x36) & 7;
  if (bVar11 != 2) {
    if ((*(int *)(in_ECX + 0x14) != 0) && (*(float *)(*(int *)(in_ECX + 0x14) + 0x28) < 0.96)) {
      return;
    }
    if (bVar11 != 2) goto LAB_006fc801;
  }
  if ((*(uint *)(in_ECX + 0x40) & 0x20000000) != 0) {
    return;
  }
LAB_006fc801:
  iStack_40 = (&DAT_00a9b0c8)[*(short *)(in_ECX + 0x22)];
  uStack_88 = 0;
  if (*(char *)(iStack_40 + 0xd) != '\0') {
    do {
      iVar6 = FUN_004c4c70(uStack_88);
      fStack_78 = (float)(uint)((&DAT_008d5028)[uStack_88 & 7] ^ *(ushort *)(in_ECX + 0x20));
      fStack_8c = 1.0;
      if (*(char *)(iVar6 + 0xc) != '\0') {
        if ((*(char *)(iVar6 + 0xc) == '\x04') && (0.0 <= _DAT_00c812e0)) {
          FUN_005334f0(&fStack_84,iVar6);
          if (*(int *)(in_ECX + 0x14) == 0) {
            pfVar7 = (float *)(in_ECX + 4);
          }
          else {
            pfVar7 = (float *)(*(int *)(in_ECX + 0x14) + 0x30);
          }
          fStack_60 = fStack_7c - pfVar7[2];
          fStack_64 = fStack_80 - pfVar7[1];
          fStack_68 = fStack_84 - *pfVar7;
          FUN_0059c910();
          if (DAT_00b6f03c == 0) {
            pfVar7 = (float *)&DAT_00b6f02c;
          }
          else {
            pfVar7 = (float *)(DAT_00b6f03c + 0x30);
          }
          fStack_5c = *pfVar7 - fStack_84;
          fStack_58 = pfVar7[1] - fStack_80;
          fStack_54 = pfVar7[2] - fStack_7c;
          fVar22 = SQRT(fStack_5c * fStack_5c + fStack_54 * fStack_54 + fStack_58 * fStack_58);
          fStack_78 = _FUN_00858ca0 / fVar22;
          fStack_5c = fStack_5c * fStack_78;
          fStack_58 = fStack_58 * fStack_78;
          fStack_54 = fStack_54 * fStack_78;
          fStack_68 = fStack_5c + fStack_68;
          fStack_64 = fStack_64 + fStack_58;
          fStack_60 = fStack_60 + fStack_54;
          FUN_0059c910();
          if (0.0 < -(fStack_68 * *(float *)(&DAT_00b7ca50 + DAT_00b79fd0 * 0xc) +
                     fStack_60 * *(float *)(&DAT_00b7ca58 + DAT_00b79fd0 * 0xc) +
                     fStack_64 * *(float *)(&DAT_00b7ca54 + DAT_00b79fd0 * 0xc))) {
            fStack_84 = fStack_5c + fStack_84;
            fStack_80 = fStack_80 + fStack_58;
            fStack_7c = fStack_7c + fStack_54;
            uVar8 = FUN_00821b40(0xff,&fStack_84,SQRT(fVar22) * _DAT_00c812e0 * 0.5,0x42f00000,
                                 DAT_00c3e000,0,0,0,0,0,0,0x3fc00000,0,0x41700000,0,0);
            uVar8 = FUN_00821b40(uVar8);
            uVar8 = FUN_00821b40(uVar8);
            FUN_006fc180(uStack_88 + 0x21 + in_ECX,0,uVar8);
          }
        }
        goto LAB_006fd488;
      }
      FUN_005334f0(&fStack_84,iVar6);
      uVar1 = *(ushort *)(iVar6 + 0x24);
      bVar16 = false;
      bVar3 = false;
      bVar15 = false;
      bVar4 = false;
      fStack_6c = 1.0;
      if ((uVar1 & 0x20) == 0) {
LAB_006fcae9:
        if (((uVar1 & 0x40) != 0) && (0.0 < fStack_70)) {
          fStack_6c = fStack_70;
          goto LAB_006fcb07;
        }
      }
      else {
        if ((uVar1 & 0x40) == 0) {
          if (((uVar1 & 0x20) == 0) || (1.0 <= fStack_70)) goto LAB_006fcae9;
          fStack_6c = 1.0 - fStack_70;
        }
LAB_006fcb07:
        bVar3 = true;
      }
      if (((*(char *)(iVar6 + 0x26) == '\x02') && (0.5 < DAT_00c81308)) || (bVar3)) {
        switch(*(char *)(iVar6 + 0x26)) {
        case '\x01':
        case '\x02':
          uVar9 = (uint)fStack_78 & 0xffff;
LAB_006fcb46:
          bVar15 = ((uVar9 ^ DAT_00b7cb84) & 0x60) == 0;
          bVar16 = !bVar15;
          if (((DAT_00b7cb84 >> 0xb ^ (uint)fStack_78 & 0xffff) & 3) != 0)
          goto switchD_006fcb38_caseD_0;
          break;
        case '\x03':
          if ((uStack_88 * 0x80 + DAT_00b7cb84 & 0x200) == 0) {
LAB_006fcba5:
            bVar4 = true;
          }
          else {
            bVar16 = true;
          }
          break;
        case '\x04':
          if ((uStack_88 * 0x100 + DAT_00b7cb84 & 0x400) == 0) goto LAB_006fcba5;
          bVar16 = true;
          break;
        case '\x05':
          if ((uStack_88 * 0x200 + DAT_00b7cb84 & 0x800) == 0) goto LAB_006fcba5;
          bVar16 = true;
          break;
        case '\x06':
          if (fStack_78._0_1_ < 0x11) {
            uVar9 = ((uint)fStack_78 & 0xffff) * 8;
            goto LAB_006fcb46;
          }
        case '\0':
switchD_006fcb38_caseD_0:
          bVar16 = true;
          break;
        case '\b':
          if ((((*(byte *)(in_ECX + 0x36) & 7) == 4) && ((*(uint *)(in_ECX + 0x140) & 0x800) != 0))
             && (bVar16 = (DAT_00b7cb84 & 0x400) != 0, (uStack_88 & 1) != 0)) {
            bVar16 = !bVar16;
          }
          if (3 < (int)uStack_88) {
switchD_006fcd50_default:
            bVar16 = false;
          }
          break;
        case '\t':
          cVar5 = FUN_0041bc90();
          if ((cVar5 != '\0') && ((DAT_00b7cb84 & 0x1ff) < 0x3c)) {
            bVar16 = true;
          }
          break;
        case '\n':
          if (0.0001 < DAT_00c81324) {
            bVar16 = true;
            fStack_8c = DAT_00c81324;
          }
          break;
        case '\v':
        case '\f':
        case '\r':
          FUN_00821b40();
          iVar10 = FUN_00821b40();
          bVar16 = true;
          iVar2 = ((iVar10 % 10000) * 9) / 10000;
          fVar22 = (float)(iVar10 % 10000 + iVar2 * -0x457) * 0.00090009003;
          switch(iVar2) {
          case 0:
            fStack_8c = fVar22;
            break;
          case 1:
          case 2:
            fStack_8c = 1.0;
            break;
          case 3:
            fStack_8c = 1.0 - fVar22;
            break;
          default:
            goto switchD_006fcd50_default;
          }
        }
      }
      uVar9 = FUN_00441c10();
      if ((char)uVar9 == '\0') goto LAB_006fcd84;
      if (bVar16) {
        if ((*(byte *)(in_ECX + 0x36) & 7) != 2) {
          if ((((uint)fStack_78 & 3) != 0) &&
             ((uVar9 = ((uint)fStack_78 & 3) - 1, uVar9 != 0 ||
              (uVar9 = ((uint)fStack_78 & 0xffff) * 8 ^ DAT_00b7cb84, (uVar9 & 0x60) == 0))))
          goto LAB_006fcd84;
          bVar16 = false;
          bVar15 = true;
          goto LAB_006fce71;
        }
LAB_006fcd84:
        if (!bVar16) goto LAB_006fce65;
        if ((*(byte *)(iVar6 + 0x25) & 8) != 0) {
          fStack_18 = (float)(int)*(char *)(iVar6 + 0x2b);
          fStack_14 = (float)(int)*(char *)(iVar6 + 0x2c);
          fStack_10 = (float)(int)*(char *)(iVar6 + 0x2d);
          if (*(int *)(in_ECX + 0x14) == 0) {
            FUN_0054f560();
            FUN_0054f1b0(*(undefined4 *)(in_ECX + 0x14));
          }
          FUN_0059c790(&fStack_c,*(undefined4 *)(in_ECX + 0x14),&fStack_18);
          if (DAT_00b6f03c == 0) {
            pfVar7 = (float *)&DAT_00b6f02c;
          }
          else {
            pfVar7 = (float *)(DAT_00b6f03c + 0x30);
          }
          uVar9 = (uint)pfVar7 & 0xffff0000;
          if ((*pfVar7 - fStack_84) * fStack_c +
              fStack_4 * (pfVar7[2] - fStack_7c) + fStack_8 * (pfVar7[1] - fStack_80) < 0.0) {
            bVar16 = false;
            bVar4 = true;
            goto LAB_006fce65;
          }
        }
        uVar9 = CONCAT31((int3)(uVar9 >> 8),*(char *)(iVar6 + 0x24));
        if (*(char *)(iVar6 + 0x24) < '\0') {
          uVar9 = _rand();
          uVar9 = uVar9 & 0x1f;
          fStack_8c = (1.0 - (float)uVar9 * 0.012) * fStack_8c;
        }
        uVar1 = *(ushort *)(iVar6 + 0x24);
        uVar12 = CONCAT22((short)(uVar9 >> 0x10),uVar1);
        if (((uVar1 & 0x200) != 0) && (((int)fStack_78 + DAT_00b7cb4c & 3U) != 0)) {
          fStack_8c = 0.0;
        }
        if (((uVar1 & 0x1000) != 0) && (uVar9 = DAT_00b7cb4c + (int)fStack_78 & 0x3f, uVar9 != 0)) {
          if (uVar9 == 1) {
            fStack_8c = fStack_8c * 0.5;
          }
          else {
            fStack_8c = 0.0;
          }
        }
        fStack_50 = 1.0;
        if (*(short *)(in_ECX + 0x22) == 0x1d0) {
          fStack_8c = fStack_8c * 1.9;
          fStack_50 = 2.0;
        }
        fStack_8c = _DAT_00b7c4e4 * fStack_8c * 0.1;
        uVar32 = uVar12 >> 10 & 0xffffff01;
        uVar9 = (uint)*(byte *)(iVar6 + 0x27);
        uVar31 = (byte)(uVar1 >> 8) & 0xffffff01;
        uVar30 = 0x41700000;
        fVar22 = fStack_50 * *(float *)(iVar6 + 0x1c);
        uVar29 = 0;
        uVar27 = 0x3f4ccccd;
        uVar12 = CONCAT31((int3)(uVar12 >> 8),(byte)uVar1 >> 4) & 0xffffff01;
        uVar25 = 0;
        uVar24 = 0;
        uVar13 = (uint)*(byte *)(iVar6 + 0x28);
        uVar14 = *(byte *)(iVar6 + 0x24) & 0xffffff01;
        uVar8 = *(undefined4 *)(iVar6 + 0x30);
        uVar23 = *(undefined4 *)(iVar6 + 0x14);
        pfVar7 = &fStack_84;
        uVar21 = FUN_00821b40(pfVar7,fVar22,uVar23,uVar8,uVar13,uVar9,uVar14,0,0,uVar12,0x3f4ccccd,0
                              ,0x41700000,uVar31,uVar32);
        uVar20 = FUN_00821b40(uVar21);
        uVar19 = FUN_00821b40(uVar20);
        uVar18 = FUN_00821b40(uVar19);
LAB_006fd025:
        FUN_006fc180(uStack_88 + in_ECX,0,uVar18,uVar19,uVar20,uVar21,pfVar7,fVar22,uVar23,uVar8,
                     uVar13,uVar9,uVar14,uVar24,uVar25,uVar12,uVar27,uVar29,uVar30,uVar31,uVar32);
      }
      else {
LAB_006fce65:
        if (bVar15) {
LAB_006fce71:
          uVar32 = 0;
          uVar31 = 0;
          uVar30 = 0x41700000;
          uVar29 = 0;
          uVar27 = 0x3fc00000;
          uVar9 = (uint)*(byte *)(iVar6 + 0x27);
          uVar12 = *(byte *)(iVar6 + 0x24) >> 4 & 0xffffff01;
          uVar25 = 0;
          uVar24 = 0;
          uVar14 = *(byte *)(iVar6 + 0x24) & 0xffffff01;
          uVar8 = *(undefined4 *)(iVar6 + 0x30);
          uVar23 = *(undefined4 *)(iVar6 + 0x14);
          uVar13 = (uint)*(byte *)(iVar6 + 0x28);
          fVar22 = *(float *)(iVar6 + 0x1c);
          pfVar7 = &fStack_84;
          uVar21 = 0xff;
          uVar20 = 0;
          uVar19 = 0;
          uVar18 = 0;
          goto LAB_006fd025;
        }
        if (bVar4) {
          thunk_FUN_004038c2(uStack_88 + in_ECX,&fStack_84,*(undefined4 *)(iVar6 + 0x14),0);
        }
      }
      if ((*(float *)(iVar6 + 0x18) == 0.0) || (!bVar16)) {
LAB_006fd10d:
        if ((*(ushort *)(iVar6 + 0x24) & 4) != 0) {
          bVar11 = 2;
          fVar22 = (float)*(byte *)(iVar6 + 0x12) * 0.00390625;
          uStack_4c = 0;
          uStack_48 = 0;
          uStack_44 = 0;
          fVar28 = (float)*(byte *)(iVar6 + 0x11) * 0.00390625;
          fVar26 = (float)*(byte *)(iVar6 + 0x10) * 0.00390625;
          uVar8 = 0;
          uVar23 = 3;
          goto LAB_006fd347;
        }
        if ((((*(ushort *)(iVar6 + 0x24) & 2) != 0) && (bVar16)) &&
           (*(float *)(iVar6 + 0x18) == 0.0)) {
          bVar11 = 1;
          fVar22 = (float)*(byte *)(iVar6 + 0x12) * 0.00390625;
          uStack_3c = 0;
          uStack_38 = 0;
          uStack_34 = 0;
          fVar28 = (float)*(byte *)(iVar6 + 0x11) * 0.00390625;
          fVar26 = (float)*(byte *)(iVar6 + 0x10) * 0.00390625;
          uVar8 = 0;
          uVar23 = 4;
          goto LAB_006fd347;
        }
      }
      else {
        if ((*(byte *)(iVar6 + 0x10) == 0) &&
           ((*(char *)(iVar6 + 0x11) == '\0' && (*(char *)(iVar6 + 0x12) == '\0')))) {
          uStack_24 = 0;
          uStack_20 = 0;
          uStack_1c = 0;
          FUN_007000e0(2,fStack_84,fStack_80,fStack_7c,0,0,0,*(undefined4 *)(iVar6 + 0x18),0,0,0,0,1
                       ,0);
          goto LAB_006fd10d;
        }
        fVar26 = fStack_6c * fStack_8c * 0.00390625;
        uVar8 = *(undefined4 *)(iVar6 + 0x18);
        bVar11 = *(byte *)(iVar6 + 0x24) >> 1 & 3;
        fVar22 = (float)*(byte *)(iVar6 + 0x12) * fVar26;
        uStack_30 = 0;
        uStack_2c = 0;
        uStack_28 = 0;
        fVar28 = (float)*(byte *)(iVar6 + 0x11) * fVar26;
        fVar26 = (float)*(byte *)(iVar6 + 0x10) * fVar26;
        uVar23 = 0;
LAB_006fd347:
        FUN_007000e0(uVar23,fStack_84,fStack_80,fStack_7c,0,0,0,uVar8,fVar26,fVar28,fVar22,bVar11,1,
                     0);
      }
      if (*(float *)(iVar6 + 0x20) != 0.0) {
        fStack_74 = 15.0;
        if (*(byte *)(iVar6 + 0x2a) != 0) {
          fStack_74 = (float)*(byte *)(iVar6 + 0x2a);
        }
        if (bVar16) {
          uVar8 = FUN_00821b40(fStack_74,0x3f800000,0x42200000,0,0);
          uVar8 = FUN_00821b40(uVar8);
          uVar8 = FUN_00821b40(uVar8);
          thunk_FUN_00401efa(uStack_88 + in_ECX,2,*(undefined4 *)(iVar6 + 0x34),&fStack_84,
                             *(undefined4 *)(iVar6 + 0x20),0,0,-*(float *)(iVar6 + 0x20),0x80,uVar8)
          ;
        }
        else if (bVar15) {
          thunk_FUN_00401efa(uStack_88 + in_ECX,2,*(undefined4 *)(iVar6 + 0x34),&fStack_84,
                             *(undefined4 *)(iVar6 + 0x20),0,0,-*(float *)(iVar6 + 0x20),0,0,0,0,
                             fStack_74,0x3f800000,0x42200000,0,0);
        }
      }
LAB_006fd488:
      uStack_88 = uStack_88 + 1;
    } while ((int)uStack_88 < (int)(uint)*(byte *)(iStack_40 + 0xd));
  }
  return;
}

