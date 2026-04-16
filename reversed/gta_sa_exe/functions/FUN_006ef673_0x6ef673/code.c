/*
 * Decompiled function
 * Entry address: 0x6ef673
 * Signature: undefined FUN_006ef673(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_006e6a10 @ 0x6e6a10 | (global)
 * CALLEE: FUN_006e6870 @ 0x6e6870 | (global)
 * CALLEE: thunk_FUN_00541336 @ 0x541330 | (global)
 * CALLEE: FUN_007ef450 @ 0x7ef450 | (global)
 * CALLEE: FUN_007ef550 @ 0x7ef550 | (global)
 * CALLEE: FUN_007ef520 @ 0x7ef520 | (global)
 * CALLEE: ? @ (const, 0x69, 4) | (global)
 * CALLEE: ? @ (const, 0x63, 4) | (global)
 * CALLEE: _rand @ 0x821b1e | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: FUN_006ee240 @ 0x6ee240 | (global)
 * CALLEE: FUN_006ec5d0 @ 0x6ec5d0 | (global)
 * CALLEE: FUN_006ed9a0 @ 0x6ed9a0 | (global)
 * CALLEE: FUN_00734650 @ 0x734650 | (global)
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: float10 | float10
 * TYPE: short * | short
 * TYPE: undefined1 | undefined1
 * TYPE: float * | float
 * TYPE: bool | bool
 */

/* WARNING: Removing unreachable block (ram,0x006efa04) */
/* WARNING: Removing unreachable block (ram,0x006efa57) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_006ef673(void)

{
  bool bVar1;
  float fVar2;
  float fVar3;
  bool bVar4;
  bool bVar5;
  float fVar6;
  undefined1 uVar7;
  float *pfVar8;
  undefined4 uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  short *psVar16;
  int iVar17;
  float10 fVar18;
  float10 fVar19;
  undefined4 uStack00000014;
  undefined4 uStack00000018;
  undefined4 uStack0000001c;
  int iStack00000020;
  uint in_stack_00000038;
  uint in_stack_00000048;
  uint in_stack_00000058;
  uint in_stack_00000068;
  
  DAT_00c4b954 = 0;
  DAT_00c4b950 = 0;
  (**(code **)(DAT_00c97b24 + 0x20))(1);
  (**(code **)(DAT_00c97b24 + 0x20))(0xe,1);
  (**(code **)(DAT_00c97b24 + 0x20))(10,5);
  (**(code **)(DAT_00c97b24 + 0x20))(0xb,6);
  (**(code **)(DAT_00c97b24 + 0x20))(0x1e,0);
  (**(code **)(DAT_00c97b24 + 0x20))(0xc,1);
  iVar14 = 0;
  if (0 < DAT_00c215ec) {
    do {
      iVar15 = (int)(short)(&DAT_00c21560)[iVar14];
      iVar17 = (int)(short)(&DAT_00c214d0)[iVar14];
      if (DAT_00b6f03c == 0) {
        pfVar8 = (float *)&DAT_00b6f02c;
      }
      else {
        pfVar8 = (float *)(DAT_00b6f03c + 0x30);
      }
      fVar2 = *pfVar8 - (((float)iVar15 + 0.5) * 500.0 - 3000.0);
      fVar3 = pfVar8[1] - (((float)iVar17 + 0.5) * 500.0 - 3000.0);
      bVar1 = _DAT_008d3934 <= SQRT(fVar2 * fVar2 + fVar3 * fVar3);
      bVar5 = false;
      uStack0000001c = 0;
      uStack00000014 = 0x3f800000;
      iStack00000020 = 0;
      uStack00000018 = 0x3f800000;
      if ((((iVar15 < 0) || (iVar17 < 0)) || (0xb < iVar15)) || (0xb < iVar17)) {
LAB_006ef7f7:
        if (bVar1) {
          FUN_006e6870(iVar15,iVar17,uStack0000001c,uStack00000014,0,0x3f800000);
        }
        else {
          FUN_006e6a10(iVar15,iVar17,uStack0000001c,uStack00000014);
        }
      }
      else {
        bVar4 = false;
        bVar5 = false;
        if (iVar15 == 0) {
          uStack00000014 = 0x3d23d70a;
LAB_006ef7c9:
          bVar4 = true;
        }
        else if (iVar15 == 0xb) {
          uStack0000001c = 0x3f75c28f;
          uStack00000014 = 0x3f800000;
          goto LAB_006ef7c9;
        }
        if (iVar17 == 0) {
          uStack00000018 = 0x3d23d70a;
LAB_006ef7ee:
          bVar5 = true;
        }
        else if (iVar17 == 0xb) {
          iStack00000020 = 0x3f75c28f;
          uStack00000018 = 0x3f800000;
          goto LAB_006ef7ee;
        }
        if (bVar4) goto LAB_006ef7f7;
      }
      if (bVar5) {
        if (bVar1) {
          FUN_006e6870(iVar15,iVar17,0,0x3f800000,iStack00000020,uStack00000018);
        }
        else {
          FUN_006e6a10(iVar15,iVar17,0,0x3f800000,iStack00000020,uStack00000018);
        }
      }
      iVar14 = iVar14 + 1;
    } while (iVar14 < DAT_00c215ec);
  }
  if (DAT_00c4b950 != 0) {
    thunk_FUN_00541336();
    iVar14 = FUN_007ef450(&DAT_00c4d958,DAT_00c4b950,0,1);
    if (iVar14 != 0) {
      FUN_007ef550(3,&DAT_00c4b958,DAT_00c4b954);
      FUN_007ef520();
    }
  }
  DAT_00c4b950 = 0;
  DAT_00c4b954 = 0;
  (**(code **)(DAT_00c97b24 + 0x20))(8,0);
  (**(code **)(DAT_00c97b24 + 0x20))(2,DAT_008d3930);
  fVar6 = DAT_008d3928;
  fVar2 = DAT_00b7cb5c * _DAT_00c22890 * _DAT_008d392c;
  _DAT_008d3824 = fVar2 * 0.08 + _DAT_008d3824;
  fVar3 = DAT_00b7cb5c * _DAT_00c22894 * _DAT_008d392c;
  _DAT_008d3828 = fVar3 * 0.08 + _DAT_008d3828;
  if (1.0 < _DAT_008d3824) {
    _DAT_008d3824 = _DAT_008d3824 - 1.0;
  }
  if (1.0 < _DAT_008d3828) {
    _DAT_008d3828 = _DAT_008d3828 - 1.0;
  }
  DAT_008d382c = fVar2 * 0.04 + DAT_008d382c;
  _DAT_008d3830 = fVar3 * 0.04 + _DAT_008d3830;
  if (1.0 < DAT_008d382c) {
    DAT_008d382c = DAT_008d382c - 1.0;
  }
  if (1.0 < _DAT_008d3830) {
    _DAT_008d3830 = _DAT_008d3830 - 1.0;
  }
  fVar18 = (float10)(DAT_00b7cb84 & 0xfff) * (float10)0.0015339808;
  fVar19 = (float10)fsin(fVar18);
  _DAT_00c21184 = (float)(fVar19 * (float10)_DAT_00c812e8 * (float10)0.08 + (float10)_DAT_008d3824);
  fVar18 = (float10)fcos(fVar18);
  _DAT_00c21180 = (float)(fVar18 * (float10)_DAT_00c812e8 * (float10)0.08 + (float10)_DAT_008d3828);
  fVar2 = (float)(DAT_00b7cb84 & 0x1fff) * 0.0007669904;
  _DAT_00c2117c = DAT_008d382c;
  fVar18 = (float10)fcos((float10)fVar2);
  _DAT_00c21178 = (float)(fVar18 * (float10)0.024 + (float10)_DAT_008d3830);
  iVar14 = _rand();
  fVar3 = DAT_008d3928;
  _DAT_00c21174 = (float)iVar14 * 3.051851e-05 * fVar6;
  iVar14 = _rand();
  fVar19 = (float10)fsin((float10)fVar2);
  _DAT_00c21174 = (float)(fVar19 * (float10)_DAT_008d3834 + (float10)_DAT_00c21174);
  _DAT_00c21170 = (float)fVar18 * _DAT_008d3834 + (float)iVar14 * 3.051851e-05 * fVar3;
  uVar7 = FUN_00821b40();
  _DAT_00c2116c = CONCAT31(_DAT_00c2116d,uVar7);
  uVar7 = FUN_00821b40();
  _DAT_00c2116c = CONCAT11(uVar7,DAT_00c2116c);
  uVar7 = FUN_00821b40();
  _DAT_00c2116c = CONCAT12(uVar7,_DAT_00c2116c);
  DAT_00c21168 = _DAT_00c2116c;
  DAT_008d380c = FUN_00821b40();
  iVar14 = (DAT_008d380c << 8) / (0x100 - DAT_008d380c);
  DAT_008d3808 = 0xff;
  if (iVar14 < 0x100) {
    DAT_008d3808 = iVar14;
  }
  DAT_00c4b954 = 0;
  DAT_00c4b950 = 0;
  (**(code **)(DAT_00c97b24 + 0x20))(1,DAT_00c228a8);
  (**(code **)(DAT_00c97b24 + 0x20))(0xe,1);
  (**(code **)(DAT_00c97b24 + 0x20))(10,5);
  (**(code **)(DAT_00c97b24 + 0x20))(0xb,6);
  iVar14 = 0;
  if (0 < DAT_00c22884) {
    do {
      if (((&DAT_00c2285a)[iVar14 * 8] & 1) != 0) {
        iVar15 = (int)(short)(&DAT_00c22858)[iVar14 * 4];
        iVar10 = (int)(short)(&DAT_00c22856)[iVar14 * 4];
        iVar17 = iVar15 * 0x14;
        iVar12 = (int)(short)(&DAT_00c22854)[iVar14 * 4];
        iVar11 = iVar10 * 0x14;
        iVar13 = iVar12 * 0x14;
        FUN_006ee240((int)(short)(&DAT_00c22910)[iVar12 * 10],
                     (int)(short)(&DAT_00c22912)[iVar12 * 10],(&DAT_00c22914)[iVar12 * 5],
                     *(undefined4 *)(&DAT_00c22918 + iVar13),*(undefined4 *)(&DAT_00c2291c + iVar13)
                     ,*(undefined4 *)(&DAT_00c22920 + iVar13),
                     (int)(short)(&DAT_00c22910)[iVar10 * 10],
                     (int)(short)(&DAT_00c22912)[iVar10 * 10],(&DAT_00c22914)[iVar10 * 5],
                     *(undefined4 *)(&DAT_00c22918 + iVar11),*(undefined4 *)(&DAT_00c2291c + iVar11)
                     ,*(undefined4 *)(&DAT_00c22920 + iVar11),
                     (int)(short)(&DAT_00c22910)[iVar15 * 10],
                     (int)(short)(&DAT_00c22912)[iVar15 * 10],(&DAT_00c22914)[iVar15 * 5],
                     *(undefined4 *)(&DAT_00c22918 + iVar17),*(undefined4 *)(&DAT_00c2291c + iVar17)
                     ,*(undefined4 *)(&DAT_00c22920 + iVar17));
        (&DAT_00c2285a)[iVar14 * 8] = (&DAT_00c2285a)[iVar14 * 8] & 0xfe;
      }
      iVar14 = iVar14 + 1;
    } while (iVar14 < DAT_00c22884);
  }
  iStack00000020 = 0;
  if (0 < DAT_00c22888) {
    psVar16 = &DAT_00c21c94;
    do {
      if ((*(byte *)(psVar16 + 2) & 1) != 0) {
        if (DAT_00c228dc != '\0') {
          uVar7 = FUN_00821b40();
          _DAT_00c2116c = CONCAT31(_DAT_00c2116d,uVar7);
          uVar7 = FUN_00821b40();
          _DAT_00c2116c = CONCAT11(uVar7,DAT_00c2116c);
          uVar7 = FUN_00821b40();
          _DAT_00c2116c = CONCAT12(uVar7,_DAT_00c2116c);
          uVar7 = FUN_00821b40();
          _DAT_00c2116c = CONCAT13(uVar7,_DAT_00c2116c);
          DAT_00c21168 = _DAT_00c2116c;
        }
        iVar10 = (int)*psVar16;
        iVar14 = psVar16[1] * 0x14;
        iVar12 = (int)psVar16[-1];
        iVar15 = (int)psVar16[-2];
        iVar11 = iVar10 * 0x14;
        iVar13 = iVar12 * 0x14;
        iVar17 = iVar15 * 0x14;
        FUN_006ec5d0((int)(short)(&DAT_00c22910)[iVar15 * 10],
                     (int)(short)(&DAT_00c22910)[iVar12 * 10],
                     (int)(short)(&DAT_00c22912)[iVar15 * 10],
                     (int)(short)(&DAT_00c22912)[iVar10 * 10],(&DAT_00c22914)[iVar15 * 5],
                     *(undefined4 *)(&DAT_00c22918 + iVar17),*(undefined4 *)(&DAT_00c2291c + iVar17)
                     ,*(undefined4 *)(&DAT_00c22920 + iVar17),(&DAT_00c22914)[iVar12 * 5],
                     *(undefined4 *)(&DAT_00c22918 + iVar13),*(undefined4 *)(&DAT_00c2291c + iVar13)
                     ,*(undefined4 *)(&DAT_00c22920 + iVar13),(&DAT_00c22914)[iVar10 * 5],
                     *(undefined4 *)(&DAT_00c22918 + iVar11),*(undefined4 *)(&DAT_00c2291c + iVar11)
                     ,*(undefined4 *)(&DAT_00c22920 + iVar11),(&DAT_00c22914)[psVar16[1] * 5],
                     *(undefined4 *)(&DAT_00c22918 + iVar14),*(undefined4 *)(&DAT_00c2291c + iVar14)
                     ,*(undefined4 *)(&DAT_00c22920 + iVar14));
        *(byte *)(psVar16 + 2) = *(byte *)(psVar16 + 2) & 0xfe;
      }
      iStack00000020 = iStack00000020 + 1;
      psVar16 = psVar16 + 5;
    } while (iStack00000020 < DAT_00c22888);
  }
  iVar14 = 0;
  if (0 < DAT_00c215ec) {
    do {
      if ((((short)(&DAT_00c21560)[iVar14] < 0) || (0xb < (short)(&DAT_00c21560)[iVar14])) ||
         (((short)(&DAT_00c214d0)[iVar14] < 0 || (0xb < (short)(&DAT_00c214d0)[iVar14])))) {
        in_stack_00000038 = in_stack_00000038 & 0xffff0000;
        in_stack_00000048 = in_stack_00000048 & 0xffff0000;
        in_stack_00000058 = in_stack_00000058 & 0xffff0000;
        in_stack_00000068 = in_stack_00000068 & 0xffff0000;
        uVar9 = FUN_00821b40(0,0x3f800000,0,in_stack_00000068,0,0x3f800000,0,in_stack_00000058,0,
                             0x3f800000,0,in_stack_00000048,0,0x3f800000,0,in_stack_00000038);
        uVar9 = FUN_00821b40(uVar9);
        uVar9 = FUN_00821b40(uVar9);
        uVar9 = FUN_00821b40(uVar9);
        FUN_006ec5d0(uVar9);
      }
      iVar14 = iVar14 + 1;
    } while (iVar14 < DAT_00c215ec);
  }
  if (DAT_00c4b950 != 0) {
    thunk_FUN_00541336();
    iVar14 = FUN_007ef450(&DAT_00c4d958,DAT_00c4b950,0,1);
    if (iVar14 != 0) {
      FUN_007ef550(3,&DAT_00c4b958,DAT_00c4b954);
      FUN_007ef520();
    }
  }
  DAT_00c4b950 = 0;
  DAT_00c4b954 = 0;
  FUN_006ed9a0();
  FUN_00734650();
  return;
}

