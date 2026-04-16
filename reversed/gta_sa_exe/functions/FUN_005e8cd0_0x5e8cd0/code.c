/*
 * Decompiled function
 * Entry address: 0x5e8cd0
 * Signature: undefined FUN_005e8cd0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004e2ee0 @ 0x4e2ee0 | (global)
 * CALLEE: FUN_00601070 @ 0x601070 | (global)
 * CALLEE: FUN_00734a40 @ 0x734a40 | (global)
 * CALLEE: FUN_007c51a0 @ 0x7c51a0 | (global)
 * CALLEE: FUN_007c5120 @ 0x7c5120 | (global)
 * CALLEE: FUN_004a9be0 @ 0x4a9be0 | (global)
 * CALLEE: FUN_004aa910 @ 0x4aa910 | (global)
 * CALLEE: FUN_004aa890 @ 0x4aa890 | (global)
 * CALLEE: FUN_004aa2f0 @ 0x4aa2f0 | (global)
 * CALLEE: FUN_004a9810 @ 0x4a9810 | (global)
 * CALLEE: FUN_0056e010 @ 0x56e010 | (global)
 * CALLEE: FUN_00571a90 @ 0x571a90 | (global)
 * CALLEE: FUN_00732b20 @ 0x732b20 | (global)
 * CALLEE: FUN_00732b00 @ 0x732b00 | (global)
 * CALLEE: FUN_00406da0 @ 0x406da0 | (global)
 * CALLEE: thunk_FUN_00401c9d @ 0x4185c0 | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: FUN_0056e210 @ 0x56e210 | (global)
 * CALLEE: FUN_005f6a10 @ 0x5f6a10 | (global)
 * CALLEE: FUN_005e1fa0 @ 0x5e1fa0 | (global)
 * CALLEE: FUN_006073a0 @ 0x6073a0 | (global)
 * CALLEE: FUN_00822130 @ 0x822130 | (global)
 * CALLEE: FUN_0040fec0 @ 0x40fec0 | (global)
 * CALLEE: FUN_005433b0 @ 0x5433b0 | (global)
 * CALLEE: FUN_005485e0 @ 0x5485e0 | (global)
 * CALLEE: FUN_005e8910 @ 0x5e8910 | (global)
 * CALLEE: FUN_005e57f0 @ 0x5e57f0 | (global)
 * CALLEE: FUN_00608260 @ 0x608260 | (global)
 * CALLEE: FUN_005e4c50 @ 0x5e4c50 | (global)
 * CALLEE: FUN_005e1b10 @ 0x5e1b10 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_0056d230 @ 0x56d230 | (global)
 * TYPE: float10 | float10
 * TYPE: float | float
 * TYPE: byte | byte
 * TYPE: short | short
 * TYPE: char | char
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: uint | uint
 */

void FUN_005e8cd0(void)

{
  byte bVar1;
  short sVar2;
  short sVar3;
  float fVar4;
  char cVar5;
  short sVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  int *piVar10;
  uint uVar11;
  int *in_ECX;
  undefined4 *puVar12;
  float10 fVar13;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  FUN_004e2ee0();
  if (((in_ECX[0x166] == 0) || (in_ECX[0x166] == 1)) &&
     (piVar10 = in_ECX + (char)in_ECX[0x1c6] * 7 + 0x168, *piVar10 == 0x12)) {
    if (((((*(byte *)(in_ECX + 0x11d) & 2) == 0) && ((char)in_ECX[7] < '\0')) &&
        (((in_ECX[0x10] & 0x100U) == 0 || (iVar7 = FUN_00601070(), iVar7 == 0)))) &&
       (in_ECX[0x13d] != 0)) {
      if (piVar10[6] == 0) {
        uVar8 = FUN_00734a40(in_ECX[6]);
        iVar7 = FUN_007c51a0(uVar8,0x18);
        iVar9 = FUN_007c5120(uVar8);
        fStack_c = 0.0;
        fStack_8 = 0.0;
        fStack_4 = 0.0;
        iVar7 = FUN_004a9be0("molotov_flame",&fStack_c,iVar9 + iVar7 * 0x40,0);
        piVar10[6] = iVar7;
        if (iVar7 != 0) {
          FUN_004aa910(1);
          FUN_004aa890();
          FUN_004aa2f0();
        }
      }
    }
    else if (piVar10[6] != 0) {
      FUN_004a9810(piVar10[6]);
      piVar10[6] = 0;
    }
  }
  if ((in_ECX[0x11e] & 0x200000U) != 0) {
    return;
  }
  if ((in_ECX[0x11d] & 0x1000U) != 0) {
    if (DAT_00b72914 != 0) {
      return;
    }
    iVar7 = FUN_0056e010(&fStack_c,0xffffffff);
    if (950.0 < *(float *)(iVar7 + 8)) {
      return;
    }
  }
  if ((*(byte *)(in_ECX + 8) + DAT_00b7cb4c & 0x1f) == 0) {
    FUN_00571a90();
  }
  iVar7 = FUN_00732b20(in_ECX[6]);
  if ((*(byte *)(in_ECX + 0x11c) & 8) == 0) {
    if ((iVar7 < 0xff) && (iVar7 = iVar7 + 0x10, 0xff < iVar7)) {
      iVar7 = 0xff;
    }
  }
  else {
    iVar7 = iVar7 + -8;
    if (iVar7 < 0) {
      iVar7 = 0;
    }
  }
  FUN_00732b00(in_ECX[6],iVar7);
  uVar11 = in_ECX[0x11c];
  if ((((int)uVar11 < 0) &&
      ((((*(byte *)(in_ECX + 0x11b) & 1) != 0 || ((uVar11 & 0x80000) != 0)) && (in_ECX[0x15a] == 0))
      )) && ((((uVar11 & 0x200000) == 0 && (in_ECX[0x162] == 0x47c34fff)) &&
             (fVar13 = (float10)FUN_00406da0(), fVar13 < (float10)0.01)))) {
    iVar7 = in_ECX[0x163];
    if (iVar7 == 0) {
      in_ECX[0x11c] = uVar11 & 0x7fffffff;
    }
    else {
      iVar7 = thunk_FUN_00401c9d(in_ECX[5],
                                 *(undefined4 *)
                                  ((&DAT_00a9b0c8)[*(short *)((int)in_ECX + 0x22)] + 0x14),
                                 *(undefined4 *)(iVar7 + 0x14),
                                 *(undefined4 *)((&DAT_00a9b0c8)[*(short *)(iVar7 + 0x22)] + 0x14),
                                 &DAT_00c092a8,0,0,0);
      if (iVar7 == 0) {
        in_ECX[0x11c] = in_ECX[0x11c] & 0x7fffffff;
        in_ECX[0x4a] = 0;
      }
    }
  }
  if (((in_ECX[0x11c] & 0x200000U) != 0) && ((in_ECX[0x11e] & 0x100U) != 0)) {
    if (in_ECX[5] == 0) {
      piVar10 = in_ECX + 1;
    }
    else {
      piVar10 = (int *)(in_ECX[5] + 0x30);
    }
    if ((float)piVar10[2] + 1.5 < (float)in_ECX[0x162]) {
      in_ECX[0x11c] = in_ECX[0x11c] & 0xffdfffff;
    }
  }
  uVar11 = in_ECX[0x11c];
  in_ECX[0x11b] = in_ECX[0x11b] & 0xfffefffd;
  in_ECX[0x11c] = uVar11 & 0xfff7ffff;
  sVar2 = (short)in_ECX[0x141];
  in_ECX[0x10] = in_ECX[0x10] & 0xfffffeff;
  in_ECX[0x11d] = in_ECX[0x11d] & 0x7ffffffe;
  in_ECX[0x11e] = in_ECX[0x11e] & 0xffefbeff;
  in_ECX[0x162] = 0x47c34fff;
  if (0 < sVar2) {
    sVar3 = *(short *)((int)in_ECX + 0x506);
    iVar7 = FUN_00821b40();
    if ((uint)(sVar3 * iVar7) < (uint)(int)sVar2) {
      sVar6 = FUN_00821b40();
      *(short *)(in_ECX + 0x141) = sVar2 - sVar6 * sVar3;
    }
    else {
      *(undefined2 *)(in_ECX + 0x141) = 0;
    }
  }
  sVar2 = (short)in_ECX[0x142];
  if (0 < sVar2) {
    sVar3 = *(short *)((int)in_ECX + 0x50a);
    iVar7 = FUN_00821b40();
    if ((uint)(sVar3 * iVar7) < (uint)(int)sVar2) {
      sVar6 = FUN_00821b40();
      *(short *)(in_ECX + 0x142) = sVar2 - sVar6 * sVar3;
    }
    else {
      *(undefined2 *)(in_ECX + 0x142) = 0;
    }
  }
  if ((*(byte *)(in_ECX + 0x11b) & 1) == 0) {
    in_ECX[0x11c] = uVar11 & 0xffd7ffff;
  }
  if (((char)in_ECX[0x121] == '\x02') &&
     (piVar10 = (int *)FUN_0056e210(0xffffffff), piVar10 != in_ECX)) {
    FUN_0056e210(0xffffffff);
    cVar5 = FUN_005f6a10(in_ECX);
    if (cVar5 != '\0') {
      in_ECX[0x11e] = in_ECX[0x11e] & 0xfffffeff;
    }
  }
  FUN_005e1fa0();
  iVar7 = in_ECX[0x120];
  if (iVar7 != 0) {
    if (((in_ECX[0x10] & 0x100U) == 0) || (*(byte *)(iVar7 + 0x8e) < 0x33)) {
      if (*(char *)(iVar7 + 0x8c) < '\x01') goto LAB_005e9152;
      cVar5 = *(char *)(iVar7 + 0x8c) + -1;
    }
    else {
      if ('c' < *(char *)(iVar7 + 0x8c)) goto LAB_005e9152;
      cVar5 = *(char *)(iVar7 + 0x8c) + '\x01';
    }
    *(char *)(iVar7 + 0x8c) = cVar5;
  }
LAB_005e9152:
  if (((((*(byte *)(in_ECX + 0x11b) & 1) != 0) && (DAT_00b7cd6e == '\0')) &&
      (iVar7 = in_ECX[0x15a], iVar7 != 0)) &&
     (((*(uint *)(iVar7 + 0x1c) >> 5 & 1) != 0 ||
      (((*(byte *)(iVar7 + 0x36) & 7) == 2 && (*(int *)(iVar7 + 0x594) == 6)))))) {
    in_ECX[7] = in_ECX[7] | 0x40;
    return;
  }
  FUN_006073a0();
  bVar1 = *(byte *)(in_ECX + 0x11b);
  if (((bVar1 & 1) == 0) && (0.25 < (float)in_ECX[0x13])) {
    if (in_ECX[0x120] == 0) {
      fVar13 = (float10)FUN_00822130();
      piVar10 = (int *)FUN_0040fec0(&fStack_c,in_ECX + 0x11,(float)fVar13);
      in_ECX[0x11] = *piVar10;
      in_ECX[0x12] = piVar10[1];
      in_ECX[0x13] = piVar10[2];
    }
    else {
      in_ECX[0x13] = 0x3e800000;
    }
  }
  if (((((((in_ECX[0x166] == 0) || (in_ECX[0x166] == 1)) || ((bVar1 & 1) == 0)) ||
        (((float)in_ECX[0x11] != 0.0 || ((float)in_ECX[0x12] != 0.0)))) ||
       ((float)in_ECX[0x13] != 0.0)) ||
      (((in_ECX[0x14d] != 1 && (in_ECX[0x14d] != 0)) ||
       (((float)in_ECX[0x136] != 0.0 ||
        ((((float)in_ECX[0x137] != 0.0 || (in_ECX[0x14c] == 0x29)) ||
         ((in_ECX[0x11b] & 0x200U) != 0)))))))) || (in_ECX[0x15a] != 0)) {
    FUN_005485e0();
  }
  else {
    FUN_005433b0();
  }
  FUN_005e8910();
  FUN_005e57f0();
  in_ECX[0x11d] = in_ECX[0x11d] & 0xffef7fff;
  FUN_00608260();
  if (in_ECX[0x14c] != 0x37) {
    FUN_005e4c50();
  }
  FUN_005e1b10();
  (**(code **)(*in_ECX + 0x5c))();
  in_ECX[0x11d] = in_ECX[0x11d] & 0xfff0ffff;
  if ((((in_ECX[0x11b] & 0x40000U) != 0) || (*(char *)((int)in_ECX + 0x72f) != '\0')) &&
     ((cVar5 = FUN_0056d230(), cVar5 != '\0' && ((in_ECX[0x11b] & 0x100U) == 0)))) {
    if (*(char *)((int)in_ECX + 0x72f) != '\0') {
      *(char *)((int)in_ECX + 0x72f) = *(char *)((int)in_ECX + 0x72f) + -1;
    }
    if ((DAT_00b7cb4c & 3) == 0) {
      puVar12 = (undefined4 *)(DAT_00b6f03c + 0x30);
      if (DAT_00b6f03c == 0) {
        puVar12 = &DAT_00b6f02c;
      }
      if (in_ECX[5] == 0) {
        piVar10 = in_ECX + 1;
      }
      else {
        piVar10 = (int *)(in_ECX[5] + 0x30);
      }
      FUN_0040fe60(&fStack_c,piVar10,puVar12);
      fVar13 = (float10)FUN_00406da0();
      if (fVar13 < (float10)2500.0) {
        uVar11 = _rand();
        iVar7 = in_ECX[5];
        fVar4 = (float)(uVar11 & 0x7f) * 0.0015 + 0.15;
        uVar11 = _rand();
        fStack_c = (float)(int)((uVar11 & 0x7f) - 0x40) * 0.007 + *(float *)(iVar7 + 0x30);
        iVar7 = in_ECX[5];
        uVar11 = _rand();
        uVar8 = 0x3f800000;
        fStack_8 = (float)(int)((uVar11 & 0x7f) - 0x40) * 0.007 + *(float *)(iVar7 + 0x34);
        fStack_4 = *(float *)(in_ECX[5] + 0x38) + 1.0;
        uVar11 = _rand();
        FUN_00706f60(1,DAT_00c40400,&fStack_c,fVar4,0,0,-fVar4,0xff,200,0,0,0x40800000,
                     (uVar11 & 0xfff) + 2000,uVar8);
      }
    }
  }
  if (((in_ECX[0x11b] & 0x100U) == 0) || (in_ECX[0x163] != 0)) {
    FUN_00611570();
  }
  else {
    in_ECX[0x11b] = in_ECX[0x11b] & 0xfffffeff;
  }
  if (((*(ushort *)(in_ECX + 8) + DAT_00b7cb4c & 0x3fff) == 0) && ((in_ECX[0x11e] & 0x400U) != 0)) {
    FUN_005effe0(0x51,0,0x3f800000,0,0,0);
  }
  if ((((in_ECX[(char)in_ECX[0x1c6] * 7 + 0x168] == 9) && (in_ECX[0x14c] != 0x10)) &&
      ((in_ECX[0x11b] & 0x100U) == 0)) && (iVar7 = FUN_00601070(), iVar7 == 0)) {
    FUN_004e69f0(0x99);
  }
  FUN_004e6ae0();
  return;
}

