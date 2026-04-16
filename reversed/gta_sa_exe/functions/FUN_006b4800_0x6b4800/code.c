/*
 * Decompiled function
 * Entry address: 0x6b4800
 * Signature: undefined FUN_006b4800(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00535300 @ 0x535300 | (global)
 * CALLEE: FUN_0056e0d0 @ 0x56e0d0 | (global)
 * CALLEE: FUN_0056e210 @ 0x56e210 | (global)
 * CALLEE: FUN_0056e090 @ 0x56e090 | (global)
 * CALLEE: FUN_004082c0 @ 0x4082c0 | (global)
 * CALLEE: FUN_0056e010 @ 0x56e010 | (global)
 * CALLEE: FUN_0040fe60 @ 0x40fe60 | (global)
 * CALLEE: FUN_006adff0 @ 0x6adff0 | (global)
 * CALLEE: FUN_0040fec0 @ 0x40fec0 | (global)
 * CALLEE: FUN_0040fe30 @ 0x40fe30 | (global)
 * CALLEE: FUN_0056ba00 @ 0x56ba00 | (global)
 * CALLEE: FUN_0041d350 @ 0x41d350 | (global)
 * CALLEE: FUN_0053fb70 @ 0x53fb70 | (global)
 * CALLEE: FUN_0053ffe0 @ 0x53ffe0 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: thunk_FUN_01562160 @ 0x45ae80 | (global)
 * CALLEE: FUN_006b45e0 @ 0x6b45e0 | (global)
 * CALLEE: FUN_00609560 @ 0x609560 | (global)
 * CALLEE: FUN_00571a90 @ 0x571a90 | (global)
 * CALLEE: FUN_00563fd0 @ 0x563fd0 | (global)
 * CALLEE: FUN_00741fd0 @ 0x741fd0 | (global)
 * CALLEE: FUN_0053fb80 @ 0x53fb80 | (global)
 * CALLEE: FUN_00559af0 @ 0x559af0 | (global)
 * CALLEE: FUN_00404330 @ 0x404330 | (global)
 * CALLEE: FUN_0053fbd0 @ 0x53fbd0 | (global)
 * CALLEE: FUN_00420800 @ 0x420800 | (global)
 * CALLEE: FUN_00540040 @ 0x540040 | (global)
 * CALLEE: FUN_0040fdb0 @ 0x40fdb0 | (global)
 * CALLEE: FUN_005403f0 @ 0x5403f0 | (global)
 * CALLEE: FUN_0040fe90 @ 0x40fe90 | (global)
 * CALLEE: FUN_00542a50 @ 0x542a50 | (global)
 * CALLEE: FUN_006a4af0 @ 0x6a4af0 | (global)
 * TYPE: float | float
 * TYPE: int * | int
 * TYPE: bool | bool
 * TYPE: uint * | uint
 * TYPE: char | char
 * TYPE: byte | byte
 * TYPE: short | short
 * TYPE: undefined4 | undefined4
 * TYPE: uint3 | uint3
 * TYPE: undefined1 * | undefined1
 * TYPE: float10 | float10
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_006b4800(uint *param_1)

{
  bool bVar1;
  byte bVar2;
  char cVar3;
  short sVar4;
  float fVar5;
  uint uVar6;
  int iVar7;
  int *piVar8;
  float *pfVar9;
  undefined4 uVar10;
  int iVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  uint3 uVar14;
  int *in_ECX;
  float10 fVar15;
  undefined1 *puVar16;
  int *piStack_a4;
  float fStack_a0;
  float fStack_9c;
  undefined1 auStack_98 [12];
  undefined1 auStack_8c [12];
  undefined1 auStack_80 [12];
  undefined1 auStack_74 [12];
  undefined1 auStack_68 [12];
  undefined1 auStack_5c [12];
  undefined1 auStack_50 [12];
  undefined1 auStack_44 [12];
  undefined1 auStack_38 [12];
  undefined1 auStack_2c [44];
  
  fVar5 = (float)FUN_00535300();
  *(byte *)((int)in_ECX + 0x3db) = *(byte *)((int)in_ECX + 0x3db) & 0xfc;
  if ((-1 < (char)in_ECX[0x109]) &&
     (uVar6 = (uint)(char)in_ECX[0x109], (&DAT_0097d6c0)[uVar6] == '\0'))
  goto switchD_006b4ba9_caseD_1;
  fStack_a0 = fVar5;
  iVar7 = FUN_0056e0d0(0xffffffff,0);
  if ((iVar7 == 0) || (piVar8 = (int *)FUN_0056e0d0(0xffffffff,0), in_ECX == piVar8)) {
LAB_006b4964:
    if ((*(short *)((int)in_ECX + 0x22) == 0x1b9) &&
       ((*(byte *)((int)in_ECX + 0x36) & 0xf8) != 0x40)) {
      *param_1 = *param_1 | 1;
    }
  }
  else {
    iVar7 = FUN_0056e210(0xffffffff);
    if (*(int **)(iVar7 + 0x480) == (int *)0x0) {
      iVar7 = 0;
    }
    else {
      iVar7 = **(int **)(iVar7 + 0x480);
    }
    if ((*(int *)(iVar7 + 0x2c) < 4) ||
       (((((cVar3 = *(char *)((int)in_ECX + 0x3ba), cVar3 != '\x02' && (cVar3 != '\x04')) &&
          (cVar3 != '\x03')) && (cVar3 != '\x05')) ||
        (pfVar9 = (float *)FUN_0056e090(0xffffffff),
        SQRT(pfVar9[2] * pfVar9[2] + pfVar9[1] * pfVar9[1] + *pfVar9 * *pfVar9) <= 0.3))))
    goto LAB_006b4964;
    *param_1 = *param_1 | 1;
    FUN_0056e090(0xffffffff);
    fVar15 = (float10)FUN_004082c0();
    if ((fVar15 <= (float10)0.4) || (fVar15 = (float10)FUN_004082c0(), (float10)0.3 <= fVar15)) {
      piVar8 = (int *)(in_ECX[5] + 0x30);
      if (in_ECX[5] == 0) {
        piVar8 = in_ECX + 1;
      }
      uVar10 = FUN_0056e010(auStack_98,0xffffffff);
      FUN_0040fe60(auStack_8c,piVar8,uVar10);
      fVar15 = (float10)FUN_004082c0();
      if ((float10)50.0 < fVar15) goto LAB_006b495f;
    }
    else {
LAB_006b495f:
      *param_1 = *param_1 | 2;
    }
  }
  if (((*param_1 & 1) == 0) && (DAT_0096914c == '\0')) {
    if ((*(byte *)((int)in_ECX + 0x36) & 0xf8) == 0x18) {
      uVar6 = in_ECX[0xe3];
      if ((uVar6 & 0x10000) != 0) {
        if (((*(char *)((int)in_ECX + 0x3ba) == '\0') ||
            (iVar7 = *(int *)((int)fVar5 + 0x2c), iVar7 == 0)) || (*(char *)(iVar7 + 6) < '\x01')) {
          iVar7 = in_ECX[0xe1];
          in_ECX[0x29] = *(int *)(iVar7 + 0x14);
          in_ECX[0x2a] = *(int *)(iVar7 + 0x18);
          in_ECX[0x2b] = *(int *)(iVar7 + 0x1c);
          uVar6 = uVar6 & 0xfffffff7;
        }
        else {
          uVar6 = uVar6 | 8;
          in_ECX[0x2a] = (int)((*(float *)(*(int *)(iVar7 + 0x10) + 0x24) +
                               *(float *)(*(int *)(iVar7 + 0x10) + 4)) * 0.5);
        }
        in_ECX[0xe3] = uVar6;
      }
      if ((*(byte *)(in_ECX + 0xe3) & 4) != 0) {
        fVar5 = (*(float *)((int)fVar5 + 8) - *(float *)(in_ECX[0xe1] + 0x1c)) * 0.4 +
                *(float *)(in_ECX[0xe1] + 0x1c);
        goto LAB_006b4a65;
      }
    }
    else {
      iVar7 = in_ECX[0xe1];
      in_ECX[0x29] = *(int *)(iVar7 + 0x14);
      in_ECX[0x2a] = *(int *)(iVar7 + 0x18);
      in_ECX[0x2b] = *(int *)(iVar7 + 0x1c);
    }
  }
  else {
    fVar5 = (float)in_ECX[0x21e] * 0.3 - (float)in_ECX[0x226];
LAB_006b4a65:
    in_ECX[0x2b] = (int)fVar5;
  }
  bVar2 = *(byte *)((int)in_ECX + 0x36) >> 3;
  if ((((bVar2 != 4) && (bVar2 != 5)) &&
      ((*(byte *)((int)in_ECX + 0x36) >> 3 != 0 && ((bVar2 != 8 && (bVar2 != 9)))))) &&
     ((*(byte *)(in_ECX + 0x10a) & 1) != 0)) {
    FUN_006adff0();
  }
  if ((((((*(byte *)(in_ECX + 0x10b) & 8) != 0) && ((*(byte *)(in_ECX + 0x10b) & 4) == 0)) &&
       ((char)in_ECX[0x129] != '\x02')) &&
      ((*(char *)((int)in_ECX + 0x3ba) == '\x01' &&
       (((uint)*(byte *)(in_ECX + 8) + DAT_00b7cb4c & 0xf) == 0)))) &&
     ((*(short *)((int)in_ECX + 0x22) != 0x1a4 && (*(short *)((int)in_ECX + 0x22) != 0x1b6)))) {
    iVar7 = in_ECX[5];
    piVar8 = (int *)(iVar7 + 0x30);
    if (iVar7 == 0) {
      piVar8 = in_ECX + 1;
    }
    uVar10 = FUN_0040fec0(auStack_8c,iVar7,0x40400000);
    uVar10 = FUN_0040fec0(auStack_74,iVar7 + 0x10,0x41200000,uVar10);
    uVar10 = FUN_0040fe30(auStack_80,piVar8,uVar10);
    FUN_0040fe30(auStack_98,uVar10);
    piStack_a4 = (int *)0x0;
    cVar3 = FUN_0056ba00(piVar8,auStack_98,auStack_2c,&piStack_a4,1,1,1,0,0,0,0,0);
    if ((cVar3 == '\0') || (piStack_a4 == in_ECX)) {
      FUN_0041d350();
    }
  }
  uVar6 = (uint)(*(byte *)((int)in_ECX + 0x36) >> 3);
  bVar1 = false;
  switch(uVar6) {
  case 0:
switchD_006b4ba9_caseD_0:
    uVar6 = 0;
    if (((in_ECX[0x118] == 0) || (uVar6 = *(uint *)(in_ECX[0x118] + 0x530), uVar6 == 0x3d)) ||
       ((uVar6 == 0x3a || (uVar6 == 0x3f)))) break;
    goto LAB_006b4c8d;
  case 2:
    thunk_FUN_00403c48();
    FUN_005485e0();
    FUN_00436540();
    *(undefined1 *)(in_ECX + 600) = 4;
    *(undefined1 *)((int)in_ECX + 0x962) = *(undefined1 *)((int)in_ECX + 0x961);
    *(undefined1 *)((int)in_ECX + 0x961) = 4;
    FUN_006d0530((float)in_ECX[0xf2] * 0.02,in_ECX + 0x12d);
    fVar15 = (float10)FUN_006d1230(0,in_ECX[5] + 0x10,in_ECX + 0x11,0x3eb33333);
    in_ECX[0x20a] = (int)(float)(fVar15 + (float10)(float)in_ECX[0x20a]);
    in_ECX[0x20b] = (int)(float)(fVar15 + (float10)(float)in_ECX[0x20b]);
    in_ECX[0x20c] = (int)(float)(fVar15 + (float10)(float)in_ECX[0x20c]);
    in_ECX[0x20d] = (int)(float)(fVar15 + (float10)(float)in_ECX[0x20d]);
    FUN_006a3820();
    iVar7 = in_ECX[0x145];
    if (iVar7 != 0) {
      iVar7 = iVar7 + -1;
      in_ECX[0x145] = iVar7;
    }
    *(byte *)((int)in_ECX + 0x42b) = *(byte *)((int)in_ECX + 0x42b) & 0xde;
    return CONCAT31((int3)((uint)iVar7 >> 8),1);
  case 3:
  case 0xc:
    thunk_FUN_00403c48();
    FUN_00437c20();
    FUN_0042fc40();
    uVar6 = FUN_006a3820();
    if ((*(byte *)((int)in_ECX + 0x42a) & 8) != 0) {
      uVar6 = CONCAT31((int3)(uVar6 >> 8),(char)in_ECX[0x10a]) | 0x20;
      in_ECX[0x127] = 0;
      in_ECX[0x128] = 0x3f800000;
      *(char *)(in_ECX + 0x10a) = (char)uVar6;
    }
    uVar6 = uVar6 & 0xffff0000;
    if ((((1.0 <= (float)in_ECX[0x1f5]) ||
         (uVar6 = FUN_0055e5c0(*(undefined1 *)((int)in_ECX + 0x747)), uVar6 != 4)) &&
        ((uVar6 = uVar6 & 0xffff0000, 1.0 <= (float)in_ECX[0x1f6] ||
         (uVar6 = FUN_0055e5c0(*(undefined1 *)((int)in_ECX + 0x773)), uVar6 != 4)))) &&
       ((uVar6 = uVar6 & 0xffff0000, 1.0 <= (float)in_ECX[0x1f7] ||
        (uVar6 = FUN_0055e5c0(*(undefined1 *)((int)in_ECX + 0x79f)), uVar6 != 4)))) {
      fVar5 = (float)in_ECX[0x1f8];
      uVar6 = CONCAT22((short)(uVar6 >> 0x10),
                       (ushort)(fVar5 < 1.0) << 8 | (ushort)NAN(fVar5) << 10 |
                       (ushort)(fVar5 == 1.0) << 0xe);
      if ((fVar5 >= 1.0) || (uVar6 = FUN_0055e5c0(*(undefined1 *)((int)in_ECX + 0x7cb)), uVar6 != 4)
         ) break;
    }
    sVar4 = *(short *)((int)in_ECX + 0x22);
    uVar6 = CONCAT22((short)(uVar6 >> 0x10),sVar4);
    if (((sVar4 != 0x1b9) && (sVar4 != 0x1ef)) && (sVar4 != 0x1a8)) {
      *(byte *)(in_ECX + 0x21a) = *(byte *)(in_ECX + 0x21a) | 0x40;
      if (0.0 < DAT_00c81308) {
        puVar13 = (undefined4 *)
                  FUN_0040fe90(auStack_5c,
                               -((1.0 - DAT_00c81308) * (float)in_ECX[0x23] * DAT_00b7cb5c * 0.005),
                               in_ECX + 0x11);
        uVar6 = FUN_005429f0(*puVar13,puVar13[1],puVar13[2]);
        return uVar6 & 0xffffff00;
      }
      puVar13 = (undefined4 *)
                FUN_0040fe90(auStack_44,-(DAT_00b7cb5c * (float)in_ECX[0x23] * 0.005),in_ECX + 0x11)
      ;
      uVar6 = FUN_005429f0(*puVar13,puVar13[1],puVar13[2]);
      return uVar6 & 0xffffff00;
    }
    break;
  case 4:
    if (in_ECX[0x23a] != 0) {
      *(byte *)(in_ECX + 0x10b) = *(byte *)(in_ECX + 0x10b) | 2;
    }
    if (in_ECX[0x23b] != 0) {
      *(byte *)(in_ECX + 0x10b) = *(byte *)(in_ECX + 0x10b) | 2;
    }
    if (in_ECX[0x23c] != 0) {
      *(byte *)(in_ECX + 0x10b) = *(byte *)(in_ECX + 0x10b) | 2;
    }
    if (in_ECX[0x23d] != 0) {
      *(byte *)(in_ECX + 0x10b) = *(byte *)(in_ECX + 0x10b) | 2;
    }
    uVar6 = in_ECX[0x165];
    if (uVar6 == 3) {
LAB_006b5508:
      in_ECX[0x128] = 0x3f800000;
    }
    else if (uVar6 == 4) {
      fVar5 = (float)in_ECX[0x13] * (float)in_ECX[0x13] +
              (float)in_ECX[0x12] * (float)in_ECX[0x12] + (float)in_ECX[0x11] * (float)in_ECX[0x11];
      uVar6 = (uint)(ushort)((ushort)(fVar5 < 0.1) << 8 | (ushort)NAN(fVar5) << 10 |
                            (ushort)(fVar5 == 0.1) << 0xe);
      if (fVar5 < 0.1) goto LAB_006b5508;
    }
    if ((*(byte *)(in_ECX + 0x10b) & 2) == 0) {
      fVar5 = (float)in_ECX[0x13] * (float)in_ECX[0x13] +
              (float)in_ECX[0x12] * (float)in_ECX[0x12] + (float)in_ECX[0x11] * (float)in_ECX[0x11];
      uVar6 = CONCAT22((short)(uVar6 >> 0x10),
                       (ushort)(fVar5 < 0.01) << 8 | (ushort)NAN(fVar5) << 10 |
                       (ushort)(fVar5 == 0.01) << 0xe);
      if (fVar5 < 0.01) {
        in_ECX[0x128] = 0x3e4ccccd;
      }
      else {
        in_ECX[0x128] = 0;
      }
    }
    else {
      in_ECX[0x128] = 0x3f000000;
    }
    uVar14 = (uint3)(uVar6 >> 8);
    uVar6 = CONCAT31(uVar14,(char)in_ECX[0x10a]) & 0xffffffdf;
    *(byte *)(in_ECX + 0x10a) = (byte)uVar6;
    in_ECX[0x125] = 0;
    in_ECX[0x127] = 0;
    if ((((short)in_ECX[0x117] == 0) || ((short)in_ECX[0x117] == -1)) ||
       ((*(byte *)((int)in_ECX + 0x36) & 0xf8) == 0x28)) {
      in_ECX[0x145] = 0;
    }
    if ((*(byte *)((int)in_ECX + 0x42a) & 8) != 0) {
      *(byte *)(in_ECX + 0x10a) = (byte)uVar6 | 0x20;
      in_ECX[0x127] = 0;
      in_ECX[0x128] = 0x3f800000;
      return (uint)uVar14 << 8;
    }
    break;
  case 5:
    in_ECX[0x128] = 0x3d4ccccd;
    *(byte *)(in_ECX + 0x10a) = *(byte *)(in_ECX + 0x10a) | 0x20;
    goto LAB_006b5688;
  case 8:
    FUN_0053fb70(0);
    sVar4 = FUN_0053ffe0();
    if ((sVar4 != 0) && (DAT_00c1cc00 == '\0')) {
      iVar7 = *in_ECX;
      uVar10 = FUN_0056e210(0xffffffff,0);
      (**(code **)(iVar7 + 0xa4))(uVar10);
      thunk_FUN_01562160(1);
    }
    if ((*(short *)((int)in_ECX + 0x22) == 0x1b9) && (DAT_00c1cc01 == '\0')) {
      FUN_0056e010(auStack_80,0xffffffff);
      sVar4 = FUN_006b45e0();
      if ((sVar4 != 0) || ((in_ECX[0x10] & 0x100U) != 0)) {
        thunk_FUN_01562160(1);
        iVar7 = *in_ECX;
        uVar10 = FUN_0056e210(0xffffffff,0);
        (**(code **)(iVar7 + 0xa4))(uVar10);
      }
    }
    if ((int *)(&DAT_00b7ce48)[(uint)DAT_00b7cd74 * 100] != in_ECX) goto switchD_006b4ba9_caseD_0;
    bVar1 = true;
LAB_006b4c8d:
    iVar7 = 0;
    if (in_ECX[0x118] != 0) {
      iVar7 = FUN_00609560();
    }
    FUN_00571a90();
    if (bVar1) {
      iVar11 = FUN_00563fd0();
      if (-1 < iVar11) {
LAB_006b4ccf:
        (**(code **)(*in_ECX + 0x60))(iVar11);
      }
    }
    else {
      iVar11 = *(int *)(in_ECX[0x118] + 0x598);
      if ((iVar11 == 0) || (iVar11 == 1)) goto LAB_006b4ccf;
    }
    if (((((*(byte *)((int)in_ECX + 0x36) & 0xf8) == 0) && (in_ECX[0x165] != 3)) &&
        ((sVar4 = *(short *)((int)in_ECX + 0x22), sVar4 == 0x21b || (in_ECX[0x165] != 4)))) &&
       ((sVar4 != 0x259 && (sVar4 != 0x1b0)))) {
      FUN_00741fd0();
    }
    if (((*(uint *)(&DAT_00b7ce98 + (uint)DAT_00b7cd74 * 400) < 0x1f5) || (in_ECX[0x165] == 3)) ||
       (in_ECX[0x165] == 4)) {
      in_ECX[0x2b] = *(int *)(in_ECX[0xe1] + 0x1c);
    }
    else {
      uVar6 = *(uint *)(&DAT_00b7ce98 + (uint)DAT_00b7cd74 * 400) - 500;
      if (999 < uVar6) {
        uVar6 = 1000;
      }
      fVar5 = (float)(int)uVar6;
      if ((int)uVar6 < 0) {
        fVar5 = fVar5 + 4.2949673e+09;
      }
      piStack_a4 = (int *)(fVar5 * 0.002);
      if ((*(float *)(in_ECX[5] + 0x28) <= -0.4) || (iVar7 == 0)) {
        in_ECX[0x2b] = (int)(*(float *)(in_ECX[0xe1] + 0x1c) -
                            _DAT_008d3138 * *(float *)((int)fStack_a0 + 0x14) * 0.5);
      }
      else {
        if (*(float *)(in_ECX[5] + 8) <= 0.0) {
          piStack_a4 = (int *)((float)piStack_a4 * -1.0);
        }
        sVar4 = FUN_0053fb80();
        fStack_9c = (float)(int)sVar4;
        in_ECX[0x2b] = (int)((float)(int)fStack_9c * 0.0078125 * *(float *)((int)fStack_a0 + 0x14) *
                             _DAT_008d3138 * (float)piStack_a4 + *(float *)(in_ECX[0xe1] + 0x1c));
      }
    }
    if ((((char)in_ECX[600] != '\0') || (iVar7 == 0)) ||
       ((iVar7 = in_ECX[0x165], iVar7 == 3 || (iVar7 == 4)))) goto LAB_006b51ae;
    fStack_a0 = 0.0007;
    if (iVar7 == 1) {
      fStack_a0 = 0.0025;
    }
    else {
      fVar15 = (float10)FUN_00559af0(0xe);
      fStack_a0 = (float)(fVar15 * (float10)fStack_a0);
    }
    fVar15 = (float10)FUN_00404330(0x3f800000,3000.0 / (float)in_ECX[0x24]);
    fStack_a0 = (float)(fVar15 * (float10)fStack_a0 * (float10)(float)in_ECX[0x24]);
    sVar4 = FUN_0053fb80();
    piStack_a4 = (int *)(int)sVar4;
    fStack_9c = (float)(int)piStack_a4 * 0.0078125;
    sVar4 = FUN_0053fbd0();
    piStack_a4 = (int *)((float)(int)sVar4 * 0.0078125);
    if (((DAT_00b6ec2e != '\0') && (ABS(fStack_9c) < 0.05)) && (ABS((float)piStack_a4) < 0.05)) {
      fVar15 = (float10)FUN_00420800(0xbfc00000,DAT_00b73424 * 0.02);
      fVar15 = (float10)FUN_00404330(0x3fc00000,(float)fVar15);
      fStack_9c = (float)fVar15;
      fVar15 = (float10)FUN_00420800(0xbfc00000,DAT_00b73428 * 0.02);
      fVar15 = (float10)FUN_00404330(0x3fc00000,(float)fVar15);
      piStack_a4 = (int *)(float)fVar15;
    }
    sVar4 = FUN_00540040();
    if (sVar4 == 0) {
      sVar4 = FUN_005403f0();
      if (sVar4 == 0) {
        iVar7 = in_ECX[5];
        fVar15 = (float10)FUN_0040fdb0(in_ECX + 0x14,iVar7 + 0x10);
        if (((fVar15 < (float10)0.02) && (fStack_9c < 0.0)) ||
           ((-(float10)0.02 < fVar15 && (0.0 < fStack_9c)))) {
          puVar13 = (undefined4 *)FUN_0040fe30(auStack_98,in_ECX + 0x29,iVar7 + 0x20);
          fVar5 = DAT_00b7cb5c * fStack_9c * fStack_a0;
          puVar16 = auStack_38;
          goto LAB_006b50ad;
        }
      }
    }
    else {
      iVar7 = in_ECX[5];
      fVar15 = (float10)FUN_0040fdb0(in_ECX + 0x14,iVar7 + 0x20);
      if (((fVar15 < (float10)0.02) && (fStack_9c < 0.0)) ||
         ((-(float10)0.02 < fVar15 && (0.0 < fStack_9c)))) {
        puVar13 = (undefined4 *)FUN_0040fe30(auStack_74,in_ECX + 0x29,iVar7 + 0x10);
        fVar5 = DAT_00b7cb5c * fStack_9c * fStack_a0;
        puVar16 = auStack_8c;
LAB_006b50ad:
        puVar12 = (undefined4 *)FUN_0040fe90(puVar16,fVar5,iVar7);
        FUN_00542a50(*puVar12,puVar12[1],puVar12[2],*puVar13,puVar13[1],puVar13[2]);
      }
    }
    sVar4 = FUN_005403f0();
    if (sVar4 == 0) {
      iVar7 = in_ECX[5];
      fVar15 = (float10)FUN_0040fdb0(in_ECX + 0x14,iVar7);
      if (((fVar15 < (float10)0.02) && ((float)piStack_a4 < 0.0)) ||
         ((-(float10)0.02 < fVar15 && (0.0 < (float)piStack_a4)))) {
        puVar13 = (undefined4 *)FUN_0040fe30(auStack_50,in_ECX + 0x29,iVar7 + 0x10);
        puVar12 = (undefined4 *)
                  FUN_0040fe90(auStack_68,DAT_00b7cb5c * (float)piStack_a4 * fStack_a0,iVar7 + 0x20)
        ;
        FUN_00542a50(*puVar12,puVar12[1],puVar12[2],*puVar13,puVar13[1],puVar13[2]);
      }
    }
LAB_006b51ae:
    uVar6 = FUN_006a4af0(param_1);
    return uVar6 & 0xffffff00;
  case 9:
    fVar15 = (float10)FUN_00406da0();
    if ((fVar15 < (float10)0.01) ||
       (((in_ECX[0x118] != 0 && (cVar3 = FUN_005df8f0(), cVar3 != '\0')) &&
        ((*(int *)(in_ECX[0x118] + 0x530) == 0x3f ||
         (((iVar7 = FUN_00681740(0x337), iVar7 != 0 || (iVar7 = FUN_00681740(0x339), iVar7 != 0)) ||
          (iVar7 = FUN_00681740(0x329), iVar7 != 0)))))))) {
      bVar2 = *(byte *)(in_ECX + 0x10a) | 0x20;
      in_ECX[0x128] = 0x3f800000;
      in_ECX[0x127] = 0;
    }
    else {
      in_ECX[0x128] = 0;
      bVar2 = *(byte *)(in_ECX + 0x10a) & 0xdf;
    }
    *(byte *)(in_ECX + 0x10a) = bVar2;
LAB_006b5688:
    in_ECX[0x125] = 0;
    in_ECX[0x127] = 0;
    uVar6 = FUN_004f4ce0();
    if ((char)uVar6 == '\0') {
      in_ECX[0x145] = 0;
      return uVar6;
    }
    break;
  case 10:
    uVar6 = 0;
    in_ECX[0x128] = 0;
    *(byte *)(in_ECX + 0x10a) = *(byte *)(in_ECX + 0x10a) & 0xdf;
    in_ECX[0x125] = 0;
    in_ECX[0x127] = 0;
    if (in_ECX[0x131] == 0) {
      uVar6 = (**(code **)(*in_ECX + 0xf8))();
    }
  }
switchD_006b4ba9_caseD_1:
  return uVar6 & 0xffffff00;
}

