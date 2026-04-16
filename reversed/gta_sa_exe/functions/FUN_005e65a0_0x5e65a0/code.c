/*
 * Decompiled function
 * Entry address: 0x5e65a0
 * Signature: undefined FUN_005e65a0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00601070 @ 0x601070 | (global)
 * CALLEE: FUN_0068a8e0 @ 0x68a8e0 | (global)
 * CALLEE: FUN_00601110 @ 0x601110 | (global)
 * CALLEE: FUN_0067b720 @ 0x67b720 | (global)
 * CALLEE: FUN_00601150 @ 0x601150 | (global)
 * CALLEE: FUN_00678e80 @ 0x678e80 | (global)
 * CALLEE: FUN_005fe0e0 @ 0x5fe0e0 | (global)
 * CALLEE: FUN_00532b20 @ 0x532b20 | (global)
 * CALLEE: FUN_004c5400 @ 0x4c5400 | (global)
 * CALLEE: FUN_007f1fd0 @ 0x7f1fd0 | (global)
 * CALLEE: FUN_00681740 @ 0x681740 | (global)
 * CALLEE: FUN_0049ea50 @ 0x49ea50 | (global)
 * CALLEE: FUN_005e4280 @ 0x5e4280 | (global)
 * CALLEE: FUN_005e0170 @ 0x5e0170 | (global)
 * CALLEE: FUN_00706ba0 @ 0x706ba0 | (global)
 * CALLEE: FUN_00707b40 @ 0x707b40 | (global)
 * CALLEE: FUN_005df560 @ 0x5df560 | (global)
 * CALLEE: FUN_00734a40 @ 0x734a40 | (global)
 * CALLEE: FUN_0072c950 @ 0x72c950 | (global)
 * CALLEE: FUN_0072ddc0 @ 0x72ddc0 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_0053cf30 @ 0x53cf30 | (global)
 * CALLEE: _rand @ 0x821b1e | (global)
 * CALLEE: FUN_007c51a0 @ 0x7c51a0 | (global)
 * CALLEE: FUN_007c5120 @ 0x7c5120 | (global)
 * CALLEE: FUN_007f22c0 @ 0x7f22c0 | (global)
 * CALLEE: ? @ (const, 0x69, 4) | (global)
 * CALLEE: FUN_0040fe90 @ 0x40fe90 | (global)
 * CALLEE: FUN_0049eb00 @ 0x49eb00 | (global)
 * CALLEE: FUN_0072ddb0 @ 0x72ddb0 | (global)
 * CALLEE: FUN_0040fe60 @ 0x40fe60 | (global)
 * CALLEE: FUN_004082c0 @ 0x4082c0 | (global)
 * TYPE: float | float
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: bool | bool
 * TYPE: float10 | float10
 * TYPE: byte | byte
 * TYPE: short * | short
 * TYPE: char | char
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005e65a0(void)

{
  byte bVar1;
  int *piVar2;
  short *psVar3;
  bool bVar4;
  bool bVar5;
  char cVar6;
  int iVar7;
  int iVar8;
  float *pfVar9;
  undefined4 uVar10;
  undefined4 *puVar11;
  float fVar12;
  int in_ECX;
  bool bVar13;
  float10 fVar14;
  float fStack_6c;
  float fStack_68;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  undefined1 auStack_1c [12];
  float fStack_10;
  
  iVar7 = FUN_00601070();
  if (iVar7 == 0) {
    iVar7 = FUN_00601110();
    if (iVar7 != 0) {
      iVar7 = in_ECX;
      FUN_00601110();
      FUN_0067b720(iVar7);
      goto LAB_005e65ee;
    }
  }
  else {
    iVar7 = in_ECX;
    FUN_00601070();
    FUN_0068a8e0(iVar7);
LAB_005e65ee:
    *(uint *)(in_ECX + 0x528) = *(uint *)(in_ECX + 0x528) & 0xfffffff7;
  }
  iVar7 = FUN_00601150();
  if (iVar7 == 0) {
    if (((*(uint *)(in_ECX + 0x528) >> 3 & 1) != 0) ||
       (((*(int *)(in_ECX + 0x598) != 0 && (*(int *)(in_ECX + 0x598) != 1)) &&
        (*(float *)(in_ECX + 0x518) != 0.0)))) {
      FUN_005fe0e0();
    }
  }
  else {
    iVar7 = in_ECX;
    FUN_00601150();
    FUN_00678e80(iVar7);
    *(uint *)(in_ECX + 0x528) = *(uint *)(in_ECX + 0x528) & 0xfffffff7;
  }
  *(uint *)(in_ECX + 0x474) = *(uint *)(in_ECX + 0x474) | 0x400;
  FUN_00532b20();
  if (((DAT_00b7cb89 == '\0') && (*(int *)(in_ECX + 0x4f4) != 0)) &&
     ((*(int *)(in_ECX + 0x480) != 0 &&
      ((*(int *)(*(char *)(in_ECX + 0x718) * 0x1c + 0x5a0 + in_ECX) == 0x26 &&
       (iVar7 = FUN_004c5400(*(int *)(in_ECX + 0x4f4),"minigun2"), iVar7 != 0)))))) {
    FUN_007f1fd0(iVar7 + 0x10,&DAT_008d232c,
                 DAT_00b7cb5c * *(float *)(*(int *)(in_ECX + 0x480) + 100) * 57.295776,1);
  }
  if ((*(char *)(in_ECX + 0x1c) < '\0') && ((short)DAT_00b7c4e8 != 0)) {
    iVar7 = 0;
    bVar4 = false;
    bVar5 = false;
    if ((*(uint *)(in_ECX + 0x46c) & 0x100) == 0) {
      iVar7 = FUN_00681740(0x2bd);
      if (iVar7 != 0) {
        bVar4 = true;
      }
    }
    else {
      iVar8 = FUN_00681740(0x2c0);
      if (iVar8 == 0) {
        iVar8 = FUN_00681740(0x2bf);
        if (iVar8 != 0) {
          bVar5 = true;
        }
      }
      else {
        bVar5 = true;
      }
    }
    iVar8 = FUN_0049ea50();
    if ((iVar8 == 3) || ((iVar8 = FUN_0049ea50(), iVar8 == 2 && (*(int *)(in_ECX + 0x598) == 0)))) {
      bVar13 = true;
    }
    else {
      bVar13 = false;
    }
    if (bVar13) {
      FUN_005e4280(&fStack_34,0,0);
      if (DAT_00b6f03c == 0) {
        pfVar9 = (float *)&DAT_00b6f02c;
      }
      else {
        pfVar9 = (float *)(DAT_00b6f03c + 0x30);
      }
      fVar12 = (fStack_34 - *pfVar9) * (fStack_34 - *pfVar9) +
               (fStack_30 - pfVar9[1]) * (fStack_30 - pfVar9[1]);
      if ((fVar12 < _DAT_00c4b6b0 == (fVar12 == _DAT_00c4b6b0)) ||
         (bVar13 = true, (*(uint *)(in_ECX + 0x40) & 0x100) != 0)) goto LAB_005e6908;
      if ((*(uint *)(in_ECX + 0x46c) & 0x100) != 0) {
        bVar13 = false;
        if ((*(int *)(in_ECX + 0x58c) != 0) &&
           (((iVar8 = *(int *)(*(int *)(in_ECX + 0x58c) + 0x594), iVar8 == 10 || (iVar8 == 9)) ||
            (iVar8 == 2)))) {
          bVar13 = true;
        }
      }
      if (bVar4) {
        bVar13 = false;
        if ((*(int *)(iVar7 + 0xc) != 0) &&
           (((iVar7 = *(int *)(*(int *)(iVar7 + 0xc) + 0x594), iVar7 == 10 || (iVar7 == 9)) ||
            (iVar7 == 2)))) {
          bVar13 = true;
        }
      }
      FUN_005e4280(&fStack_28,3,0);
      cVar6 = FUN_005e0170();
      if (cVar6 == '\0') {
LAB_005e6892:
        bVar13 = (*(uint *)(in_ECX + 0x46c) & 0x4000000) == 0;
      }
      else {
        if (*(int *)(in_ECX + 0x14) == 0) {
          iVar7 = in_ECX + 4;
        }
        else {
          iVar7 = *(int *)(in_ECX + 0x14) + 0x30;
        }
        if (fStack_20 < *(float *)(iVar7 + 8) - 0.2) goto LAB_005e6892;
        bVar13 = !bVar13;
      }
      if ((bVar13) || (FUN_00706ba0(in_ECX), *(int *)(in_ECX + 0x134) != 0)) goto LAB_005e6908;
    }
    if (((*(uint *)(in_ECX + 0x46c) & 0x100) == 0) || (bVar5)) {
      FUN_00707b40();
    }
  }
LAB_005e6908:
  if (*(short *)(in_ECX + 0x22) == 0) {
    FUN_005df560(*(undefined4 *)(in_ECX + 0x18));
    *(uint *)(in_ECX + 0x1c) = *(uint *)(in_ECX + 0x1c) | 0x800000;
  }
  uVar10 = FUN_00734a40(*(undefined4 *)(in_ECX + 0x18));
  bVar4 = false;
  bVar5 = false;
  fStack_68 = 1.0;
  if ((*(int *)(in_ECX + 0x598) == 0) || (*(int *)(in_ECX + 0x598) == 1)) {
    if (*(int *)(in_ECX + 0x14) == 0) {
      puVar11 = (undefined4 *)(in_ECX + 4);
    }
    else {
      puVar11 = (undefined4 *)(*(int *)(in_ECX + 0x14) + 0x30);
    }
    cVar6 = FUN_0072c950(*puVar11,puVar11[1],puVar11[2],&fStack_68,&fStack_68);
    if ((cVar6 != '\0') && (cVar6 = FUN_0072ddc0(), cVar6 == '\0')) {
      bVar5 = true;
    }
  }
  if (((*(int *)(in_ECX + 0x530) == 0x32) &&
      (piVar2 = *(int **)(in_ECX + 0x58c), piVar2 != (int *)0x0)) &&
     ((piVar2[0x164] == 9 ||
      ((piVar2[0x164] == 0 && (cVar6 = (**(code **)(*piVar2 + 0x9c))(), cVar6 != '\0')))))) {
    bVar4 = true;
  }
  if (((*(int *)(in_ECX + 0x480) == 0) ||
      ((iVar7 = **(int **)(*(int *)(in_ECX + 0x480) + 4), iVar8 = FUN_0053cf30(&DAT_0086c344),
       iVar7 != iVar8 &&
       (iVar7 = **(int **)(*(int *)(in_ECX + 0x480) + 4), iVar8 = FUN_0053cf30(&DAT_008590cc),
       iVar7 != iVar8)))) && ((bVar5 || (bVar4)))) {
    fStack_6c = 0.0;
    if (bVar4) {
      iVar7 = *(int *)(in_ECX + 0x58c);
      iVar8 = *(int *)(iVar7 + 0x14);
      fStack_6c = *(float *)(iVar7 + 0x44) * *(float *)(iVar8 + 0x10) +
                  *(float *)(iVar7 + 0x48) * *(float *)(iVar8 + 0x14) +
                  *(float *)(iVar7 + 0x4c) * *(float *)(iVar8 + 0x18);
    }
    if ((bVar5) && (fStack_6c < ABS(fStack_68 - 1.0))) {
      fStack_6c = ABS(fStack_68 - 1.0);
    }
    fStack_5c = _DAT_008d1378 * fStack_6c + 1.0;
    fStack_64 = 1.0 - _DAT_008d1378 * fStack_6c;
    iVar7 = _rand();
    fStack_4c = (fStack_5c - fStack_64) * (float)iVar7 * 3.051851e-05 + fStack_64;
    fStack_60 = _DAT_008d1378 * fStack_6c + 1.0;
    fStack_64 = 1.0 - _DAT_008d1378 * fStack_6c;
    fStack_5c = (float)_rand();
    fStack_48 = (fStack_60 - fStack_64) * (float)(int)fStack_5c * 3.051851e-05 + fStack_64;
    fStack_60 = _DAT_008d1378 * fStack_6c + 1.0;
    fStack_64 = 1.0 - _DAT_008d1378 * fStack_6c;
    fStack_5c = (float)_rand();
    fStack_44 = (fStack_60 - fStack_64) * (float)(int)fStack_5c * 3.051851e-05 + fStack_64;
    iVar7 = FUN_007c51a0(uVar10,4);
    iVar8 = FUN_007c5120(uVar10);
    FUN_007f22c0(iVar8 + iVar7 * 0x40,&fStack_4c,1);
    fStack_60 = _DAT_008d137c * fStack_6c + 1.0;
    fStack_64 = 1.0 - _DAT_008d137c * fStack_6c;
    fStack_5c = (float)_rand();
    fStack_4c = (fStack_60 - fStack_64) * (float)(int)fStack_5c * 3.051851e-05 + fStack_64;
    fStack_60 = _DAT_008d137c * fStack_6c + 1.0;
    fStack_64 = 1.0 - _DAT_008d137c * fStack_6c;
    fStack_5c = (float)_rand();
    fStack_48 = (fStack_60 - fStack_64) * (float)(int)fStack_5c * 3.051851e-05 + fStack_64;
    fStack_60 = _DAT_008d137c * fStack_6c + 1.0;
    fStack_64 = 1.0 - _DAT_008d137c * fStack_6c;
    fStack_5c = (float)_rand();
    fStack_44 = (fStack_60 - fStack_64) * (float)(int)fStack_5c * 3.051851e-05 + fStack_64;
    iVar7 = FUN_007c51a0(uVar10,0x1f);
    iVar8 = FUN_007c5120(uVar10);
    FUN_007f22c0(iVar8 + iVar7 * 0x40,&fStack_4c,1);
    iVar7 = FUN_007c51a0(uVar10,0x15);
    iVar8 = FUN_007c5120(uVar10);
    FUN_007f22c0(iVar8 + iVar7 * 0x40,&fStack_4c,1);
    if ((bVar4) || (iVar7 = FUN_00601110(), iVar7 == 0)) {
      iVar7 = FUN_007c51a0(uVar10,3);
      iVar8 = FUN_007c5120(uVar10);
      FUN_007f22c0(iVar8 + iVar7 * 0x40,&fStack_4c,1);
    }
    fStack_60 = _DAT_008d1380 * fStack_6c + 1.0;
    fStack_64 = 1.0 - _DAT_008d1380 * fStack_6c;
    fStack_5c = (float)_rand();
    fStack_4c = (fStack_60 - fStack_64) * (float)(int)fStack_5c * 3.051851e-05 + fStack_64;
    fStack_60 = _DAT_008d1380 * fStack_6c + 1.0;
    fStack_64 = 1.0 - _DAT_008d1380 * fStack_6c;
    fStack_5c = (float)_rand();
    fStack_48 = (fStack_60 - fStack_64) * (float)(int)fStack_5c * 3.051851e-05 + fStack_64;
    fStack_60 = _DAT_008d1380 * fStack_6c + 1.0;
    fStack_64 = 1.0 - _DAT_008d1380 * fStack_6c;
    fStack_5c = (float)_rand();
    fStack_44 = (fStack_60 - fStack_64) * (float)(int)fStack_5c * 3.051851e-05 + fStack_64;
    iVar7 = FUN_007c51a0(uVar10,0x20);
    iVar8 = FUN_007c5120(uVar10);
    FUN_007f22c0(iVar8 + iVar7 * 0x40,&fStack_4c,1);
    iVar7 = FUN_007c51a0(uVar10,0x16);
    iVar8 = FUN_007c5120(uVar10);
    FUN_007f22c0(iVar8 + iVar7 * 0x40,&fStack_4c,1);
  }
  if (((char)((uint)*(undefined4 *)(in_ECX + 0x46c) >> 8) < '\0') &&
     (*(char *)(in_ECX + 0x754) == '\x02')) {
    iVar7 = FUN_007c51a0(uVar10,5);
    iVar8 = FUN_007c5120(uVar10);
    fStack_40 = 0.0;
    fStack_3c = 0.0;
    fStack_38 = 0.0;
    FUN_007f22c0(iVar8 + iVar7 * 0x40,&fStack_40,1);
    iVar7 = FUN_007c51a0(uVar10,8);
    iVar8 = FUN_007c5120(uVar10);
    FUN_007f22c0(iVar8 + iVar7 * 0x40,&fStack_40,1);
    iVar7 = FUN_007c51a0(uVar10,6);
    iVar8 = FUN_007c5120(uVar10);
    FUN_007f22c0(iVar8 + iVar7 * 0x40,&fStack_40,1);
    iVar7 = FUN_007c51a0(uVar10,7);
    iVar8 = FUN_007c5120(uVar10);
    FUN_007f22c0(iVar8 + iVar7 * 0x40,&fStack_40,1);
  }
  uStack_58 = 0;
  uStack_54 = 0;
  uStack_50 = 0x3f800000;
  if (0.0 < *(float *)(in_ECX + 0x758)) {
    fVar14 = (float10)fsin((float10)*(float *)(in_ECX + 0x758));
    fVar12 = (float)-(fVar14 * (float10)_DAT_008d21f0);
    *(float *)(in_ECX + 0x758) =
         *(float *)(in_ECX + 0x758) - DAT_00b7cb5c * *(float *)(in_ECX + 0x75c);
    fStack_5c = fVar12;
    if ((*(int *)(in_ECX + 0x598) != 0) && (*(int *)(in_ECX + 0x598) != 1)) {
      iVar7 = FUN_007c51a0(uVar10,0x12e);
      iVar8 = FUN_007c5120(uVar10);
      FUN_007f1fd0(iVar8 + iVar7 * 0x40,&uStack_58,fVar12,1);
      iVar7 = FUN_007c51a0(uVar10,0x12d);
      iVar8 = FUN_007c5120(uVar10);
      FUN_007f1fd0(iVar8 + iVar7 * 0x40,&uStack_58,fVar12,1);
    }
    iVar7 = FUN_007c51a0(uVar10,0xc9);
    iVar8 = FUN_007c5120(uVar10);
    FUN_007f1fd0(iVar8 + iVar7 * 0x40,&uStack_58,fVar12,1);
  }
  if (0.0 < DAT_00c81340) {
    fStack_64 = -DAT_00c81340;
    fStack_60 = DAT_00c81340;
    iVar7 = _rand();
    fStack_5c = ((fStack_60 - fStack_64) * (float)iVar7 * 3.051851e-05 + fStack_64) * 0.0025;
    iVar7 = FUN_007c51a0(uVar10,0x2a);
    iVar8 = FUN_007c5120(uVar10);
    fVar12 = fStack_5c;
    FUN_007f1fd0(iVar8 + iVar7 * 0x40,&uStack_58,fStack_5c,2);
    iVar7 = FUN_007c51a0(uVar10,0x34);
    iVar8 = FUN_007c5120(uVar10);
    FUN_007f1fd0(iVar8 + iVar7 * 0x40,&uStack_58,fVar12,2);
    iVar7 = FUN_007c51a0(uVar10,0x21);
    iVar8 = FUN_007c5120(uVar10);
    FUN_007f1fd0(iVar8 + iVar7 * 0x40,&uStack_58,fVar12,2);
    iVar7 = FUN_007c51a0(uVar10,0x17);
    iVar8 = FUN_007c5120(uVar10);
    FUN_007f1fd0(iVar8 + iVar7 * 0x40,&uStack_58,fVar12,2);
    iVar7 = FUN_007c51a0(uVar10,0x20);
    iVar8 = FUN_007c5120(uVar10);
    FUN_007f1fd0(iVar8 + iVar7 * 0x40,&uStack_58,fVar12,2);
    iVar7 = FUN_007c51a0(uVar10,0x16);
    iVar8 = FUN_007c5120(uVar10);
    FUN_007f1fd0(iVar8 + iVar7 * 0x40,&uStack_58,fVar12,2);
    iVar7 = FUN_007c51a0(uVar10,0x2b);
    iVar8 = FUN_007c5120(uVar10);
    FUN_007f1fd0(iVar8 + iVar7 * 0x40,&uStack_58,fVar12,2);
    iVar7 = FUN_007c51a0(uVar10,0x35);
    iVar8 = FUN_007c5120(uVar10);
    FUN_007f1fd0(iVar8 + iVar7 * 0x40,&uStack_58,fVar12,2);
    iVar7 = FUN_007c51a0(uVar10,0x22);
    iVar8 = FUN_007c5120(uVar10);
    FUN_007f1fd0(iVar8 + iVar7 * 0x40,&uStack_58,fVar12,2);
    iVar7 = FUN_007c51a0(uVar10,0x18);
    iVar8 = FUN_007c5120(uVar10);
    FUN_007f1fd0(iVar8 + iVar7 * 0x40,&uStack_58,fVar12,2);
    iVar7 = FUN_007c51a0(uVar10,5);
    iVar8 = FUN_007c5120(uVar10);
    FUN_007f1fd0(iVar8 + iVar7 * 0x40,&uStack_58,fVar12,2);
  }
  if (((((char)((uint)*(undefined4 *)(in_ECX + 0x46c) >> 8) < '\0') &&
       (*(char *)(in_ECX + 0x754) == '\x02')) && (*(int *)(in_ECX + 0x530) != 0x37)) &&
     (((*(byte *)(in_ECX + 0x478) & 0x20) == 0 && (3 < ((byte)DAT_00b7cb4c & 7))))) {
    uVar10 = FUN_00734a40(*(undefined4 *)(in_ECX + 0x18));
    iVar7 = FUN_007c51a0(uVar10,5);
    iVar8 = FUN_007c5120(uVar10);
    iVar8 = iVar8 + iVar7 * 0x40;
    fStack_34 = *(float *)(iVar8 + 0x30);
    fStack_30 = *(float *)(iVar8 + 0x34);
    fStack_2c = *(float *)(iVar8 + 0x38);
    FUN_0040fe90(&fStack_28,0x3f19999a,*(int *)(in_ECX + 0x14) + 0x20);
    FUN_0049eb00(&fStack_34,&fStack_28,0x10,*(undefined4 *)(in_ECX + 300));
  }
  if (((DAT_00c81324 <= 0.3) || (_DAT_00b6f180 <= 15.0)) ||
     (((*(uint *)(in_ECX + 0x46c) & 0x100) != 0 || (DAT_00b72914 != 0)))) goto LAB_005e74f3;
  if (*(int *)(in_ECX + 0x14) == 0) {
    iVar7 = in_ECX + 4;
  }
  else {
    iVar7 = *(int *)(in_ECX + 0x14) + 0x30;
  }
  if ((900.0 <= *(float *)(iVar7 + 8)) || (cVar6 = FUN_0072ddb0(), cVar6 != '\0'))
  goto LAB_005e74f3;
  iVar7 = *(int *)(in_ECX + 0x14) + 0x30;
  if (*(int *)(in_ECX + 0x14) == 0) {
    iVar7 = in_ECX + 4;
  }
  if (DAT_00b6f03c == 0) {
    puVar11 = &DAT_00b6f02c;
  }
  else {
    puVar11 = (undefined4 *)(DAT_00b6f03c + 0x30);
  }
  FUN_0040fe60(&fStack_28,puVar11,iVar7);
  fVar14 = (float10)FUN_004082c0();
  if ((float10)25.0 <= fVar14) goto LAB_005e74f3;
  iVar7 = (&DAT_00a9b0c8)[*(short *)(in_ECX + 0x22)];
  FUN_004c7170(*(undefined4 *)(in_ECX + 0x18));
  iVar7 = *(int *)(iVar7 + 0x34);
  bVar4 = true;
  pfVar9 = (float *)FUN_0056e090(0xffffffff);
  fStack_4c = *pfVar9;
  fStack_48 = pfVar9[1];
  fStack_44 = pfVar9[2];
  fVar12 = fStack_4c;
  if (fStack_4c < 0.0) {
    fVar12 = -fStack_4c;
  }
  if (0.05 < fVar12) {
LAB_005e73b3:
    bVar4 = false;
  }
  else {
    fVar12 = fStack_48;
    if (fStack_48 < 0.0) {
      fVar12 = -fStack_48;
    }
    if ((((0.05 < fVar12) || (iVar8 = *(int *)(in_ECX + 0x530), iVar8 == 0x2a)) || (iVar8 == 0x36))
       || (((iVar8 == 0x37 || (iVar8 == 0x10)) ||
           ((iVar8 == 0x11 ||
            ((cVar6 = FUN_005f02c0(0x3e99999a), cVar6 == '\0' ||
             (iVar8 = FUN_004d68b0(*(undefined4 *)(in_ECX + 0x18),10), iVar8 != 0))))))))
    goto LAB_005e73b3;
  }
  psVar3 = *(short **)(iVar7 + 0x2c);
  fVar12 = (float)(int)*psVar3;
  if ((bVar4) && (0 < (int)fVar12)) {
    iVar7 = 0;
    fStack_64 = fVar12;
    do {
      iVar8 = *(int *)(psVar3 + 4);
      bVar1 = *(byte *)(iVar8 + 0x11 + iVar7);
      pfVar9 = (float *)(iVar8 + iVar7);
      if ((4 < bVar1) && ((bVar1 < 7 || (bVar1 == 9)))) {
        FUN_004ab290(0x3f800000,0x3f800000,0x3f800000,0x3eb33333,0x3c23d70a,0,0x3cf5c28f);
        fStack_40 = *pfVar9;
        fStack_3c = pfVar9[1];
        fStack_38 = pfVar9[2];
        fVar14 = (float10)FUN_0041bd90(0xbda3d70a,0x3da3d70a);
        fStack_40 = (float)(fVar14 + (float10)fStack_40);
        fVar14 = (float10)FUN_0041bd90(0xbda3d70a,0x3da3d70a);
        fStack_3c = (float)(fVar14 + (float10)fStack_3c);
        fStack_38 = pfVar9[3] * 0.75 + fStack_38;
        fStack_34 = fStack_4c * 50.0;
        fStack_30 = fStack_48 * 50.0;
        fStack_2c = fStack_44 * 50.0;
        fStack_28 = fStack_34;
        fStack_24 = fStack_30;
        fStack_20 = fStack_2c;
        FUN_004aa440(&fStack_40,&fStack_28,0,auStack_1c,0xbf800000,0x3f99999a,0x3f19999a,0);
      }
      iVar7 = iVar7 + 0x14;
      fStack_64 = (float)((int)fStack_64 + -1);
    } while (fStack_64 != 0.0);
  }
LAB_005e74f3:
  iVar7 = *(int *)(in_ECX + 0x480);
  if (((iVar7 != 0) && ('\0' < *(char *)(iVar7 + 0x8c))) && (*(byte *)(iVar7 + 0x8e) < 0x1e)) {
    FUN_004ab290(0x3f800000,0x3f800000,0x3f800000,0x3e4ccccd,0x3e19999a,0,0x3dcccccd);
    if (*(int *)(in_ECX + 0x14) == 0) {
      pfVar9 = (float *)(in_ECX + 4);
    }
    else {
      pfVar9 = (float *)(*(int *)(in_ECX + 0x14) + 0x30);
    }
    fStack_40 = *pfVar9;
    fStack_3c = pfVar9[1];
    fStack_38 = pfVar9[2];
    fStack_5c = (float)_rand();
    fStack_40 = ((float)(int)fStack_5c * 3.051851e-05 * 0.6 + fStack_40) - 0.3;
    fStack_5c = (float)_rand();
    fStack_3c = ((float)(int)fStack_5c * 3.051851e-05 * 0.6 + fStack_3c) - 0.3;
    iVar7 = _rand();
    fStack_28 = 0.0;
    fStack_24 = 0.0;
    fStack_20 = 0.0;
    fStack_38 = ((float)iVar7 * 3.051851e-05 * 1.0 + fStack_38) - 0.8;
    fStack_5c = (float)(int)*(char *)(*(int *)(in_ECX + 0x480) + 0x8c);
    fStack_10 = (float)(int)fStack_5c * fStack_10 * 0.01;
    FUN_004aa440(&fStack_40,&fStack_28,0,auStack_1c,0xbf800000,0x3f99999a,0x3f19999a,0);
  }
  if (((*(uint *)(in_ECX + 0x46c) & 0x100) != 0) && (*(int *)(in_ECX + 0x58c) != 0)) {
    *(undefined4 *)(in_ECX + 300) = *(undefined4 *)(*(int *)(in_ECX + 0x58c) + 300);
  }
  return;
}

