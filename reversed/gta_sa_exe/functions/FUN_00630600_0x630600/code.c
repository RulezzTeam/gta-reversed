/*
 * Decompiled function
 * Entry address: 0x630600
 * Signature: undefined FUN_00630600(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0064f110 @ 0x64f110 | (global)
 * CALLEE: FUN_004d4610 @ 0x4d4610 | (global)
 * CALLEE: FUN_005e4500 @ 0x5e4500 | (global)
 * CALLEE: FUN_0056e210 @ 0x56e210 | (global)
 * CALLEE: FUN_00743c60 @ 0x743c60 | (global)
 * CALLEE: FUN_005e3990 @ 0x5e3990 | (global)
 * CALLEE: FUN_005df8f0 @ 0x5df8f0 | (global)
 * CALLEE: FUN_005f0250 @ 0x5f0250 | (global)
 * CALLEE: FUN_004591d0 @ 0x4591d0 | (global)
 * CALLEE: thunk_FUN_01564140 @ 0x4590f0 | (global)
 * CALLEE: FUN_004adea0 @ 0x4adea0 | (global)
 * CALLEE: FUN_004aba50 @ 0x4aba50 | (global)
 * CALLEE: FUN_004ab420 @ 0x4ab420 | (global)
 * CALLEE: FUN_0056cf20 @ 0x56cf20 | (global)
 * CALLEE: FUN_0056ce80 @ 0x56ce80 | (global)
 * CALLEE: FUN_004adf70 @ 0x4adf70 | (global)
 * CALLEE: FUN_00821e70 @ 0x821e70 | (global)
 * CALLEE: FUN_006b4200 @ 0x6b4200 | (global)
 * CALLEE: FUN_0056d230 @ 0x56d230 | (global)
 * CALLEE: FUN_006e8580 @ 0x6e8580 | (global)
 * CALLEE: thunk_FUN_00401efa @ 0x70ba00 | (global)
 * CALLEE: FUN_00706f60 @ 0x706f60 | (global)
 * TYPE: bool | bool
 * TYPE: byte | byte
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 * | undefined1
 * TYPE: void * | void
 * TYPE: float10 | float10
 * TYPE: uint | uint
 * TYPE: char | char
 */

uint FUN_00630600(int param_1)

{
  int iVar1;
  float fVar2;
  byte bVar3;
  bool bVar4;
  bool bVar5;
  char cVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  float *pfVar10;
  undefined4 *puVar11;
  uint in_ECX;
  float *pfVar12;
  int *piVar13;
  float10 fVar14;
  undefined4 uVar15;
  undefined1 *puVar16;
  undefined4 uVar17;
  float fStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined1 auStack_2c [32];
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00840468;
  pvStack_c = ExceptionList;
  bVar4 = false;
  bVar5 = false;
  ExceptionList = &pvStack_c;
  if ((*(byte *)(in_ECX + 0xc) & 1) != 0) {
    ExceptionList = &pvStack_c;
    if ((*(uint *)(param_1 + 0x46c) & 0x100) != 0) {
      ExceptionList = &pvStack_c;
      iVar7 = FUN_0064f110(*(undefined4 *)(param_1 + 0x58c),param_1);
      if ((iVar7 == 10) || (iVar7 == 0xb)) {
        uVar17 = *(undefined4 *)(param_1 + 0x18);
        uVar15 = 0xbb;
      }
      else {
        uVar17 = *(undefined4 *)(param_1 + 0x18);
        uVar15 = 0xbc;
      }
      FUN_004d4610(uVar17,0,uVar15,0x40800000);
    }
    FUN_005e4500(0x37);
    *(byte *)(in_ECX + 0xc) = *(byte *)(in_ECX + 0xc) & 0xfe;
    if (((*(byte *)(param_1 + 0x46c) & 1) != 0) || ((*(uint *)(param_1 + 0x46c) >> 1 & 1) != 0)) {
      bVar5 = true;
    }
    iVar7 = FUN_0056e210(0);
    if ((*(int *)(iVar7 + 0x71c) == param_1) ||
       ((iVar7 = FUN_0056e210(1), iVar7 != 0 &&
        (iVar7 = FUN_0056e210(1), *(int *)(iVar7 + 0x71c) == param_1)))) {
      bVar4 = true;
    }
    if ((((*(byte *)(in_ECX + 0xc) & 2) == 0) && (*(int *)(param_1 + 0x568) == 0)) && (!bVar4)) {
      *(uint *)(param_1 + 0x1c) = *(uint *)(param_1 + 0x1c) & 0xfffffffe;
    }
    *(undefined4 *)(param_1 + 0x540) = 0;
    iVar7 = FUN_00743c60(*(undefined4 *)(*(char *)(param_1 + 0x718) * 0x1c + 0x5a0 + param_1),1);
    FUN_005e3990(*(undefined4 *)(iVar7 + 0xc));
    *(undefined1 *)(param_1 + 0x718) = 0;
    cVar6 = FUN_005df8f0();
    if (cVar6 == '\0') {
      FUN_005f0250(0,0xc47a0000);
      FUN_004591d0();
      thunk_FUN_01564140();
    }
    FUN_004adea0(param_1,*(byte *)(in_ECX + 0xc) >> 1 & 1,*(undefined4 *)(in_ECX + 8));
    puVar16 = auStack_2c;
    uVar17 = 0;
    uStack_4 = 0;
    FUN_004aba50(puVar16,0);
    FUN_004ab420(puVar16,uVar17);
    iVar7 = param_1;
    FUN_0056cf20(param_1);
    FUN_0056ce80(iVar7);
    uStack_4 = 0xffffffff;
    FUN_004adf70();
  }
  bVar3 = *(byte *)(in_ECX + 0xc);
  if ((((bVar3 & 1) == 0) && ((bVar3 & 2) != 0)) && ((*(byte *)(param_1 + 0x46c) & 1) != 0)) {
    *(uint *)(param_1 + 0x1c) = *(uint *)(param_1 + 0x1c) & 0xfffffffe;
    *(byte *)(in_ECX + 0xc) = *(byte *)(in_ECX + 0xc) & 0xfd;
    iVar7 = FUN_004d4610(*(undefined4 *)(param_1 + 0x18),0,0x27,0x41000000);
    *(byte *)(iVar7 + 0x2e) = *(byte *)(iVar7 + 0x2e) & 0xf7;
  }
  else if (((((*(byte *)(param_1 + 0x1c) & 1) == 0) || ((bVar3 & 2) != 0)) ||
           (((*(byte *)(param_1 + 0x46c) & 1) == 0 ||
            ((*(int *)(param_1 + 0x568) != 0 ||
             (iVar7 = FUN_0056e210(0), *(int *)(iVar7 + 0x71c) == param_1)))))) ||
          (((iVar7 = FUN_0056e210(1), iVar7 != 0 &&
            (iVar7 = FUN_0056e210(1), *(int *)(iVar7 + 0x71c) == param_1)) || (bVar4)))) {
    if (!bVar5) goto LAB_00630932;
  }
  else {
    *(uint *)(param_1 + 0x1c) = *(uint *)(param_1 + 0x1c) & 0xfffffffe;
  }
  iVar7 = *(int *)(param_1 + 0x14);
  fStack_3c = *(float *)(param_1 + 0x578) * *(float *)(iVar7 + 0x10) +
              *(float *)(param_1 + 0x57c) * *(float *)(iVar7 + 0x14) +
              *(float *)(param_1 + 0x580) * *(float *)(iVar7 + 0x18);
  fVar14 = (float10)FUN_00821e70();
  *(float *)(param_1 + 0x520) = (float)fVar14;
  fVar14 = (float10)FUN_00821e70();
  *(float *)(param_1 + 0x518) = (float)fVar14;
LAB_00630932:
  FUN_006b4200();
  uVar8 = FUN_0056d230();
  if (((char)uVar8 != '\0') && ((*(byte *)(in_ECX + 0xc) & 2) == 0)) {
    uVar9 = DAT_00b7cb84 - *(int *)(in_ECX + 8);
    if (uVar9 < 2000) {
      fVar2 = 0.0;
    }
    else if (uVar9 < 0x1b59) {
      fVar2 = (float)(int)(uVar9 - 2000);
      if ((int)(uVar9 - 2000) < 0) {
        fVar2 = fVar2 + 4.2949673e+09;
      }
      fVar2 = fVar2 * 0.00015;
    }
    else {
      fVar2 = 0.75000006;
    }
    piVar13 = (int *)(*(int *)(param_1 + 0x47c) + 0x138);
    fStack_3c = 2.8026e-45;
    do {
      iVar7 = piVar13[-2];
      if (iVar7 != 0) {
        pfVar12 = (float *)(*(int *)(param_1 + 0x14) + 0x30);
        if (*(int *)(param_1 + 0x14) == 0) {
          pfVar12 = (float *)(param_1 + 4);
        }
        if (*(int *)(iVar7 + 0x14) == 0) {
          pfVar10 = (float *)(iVar7 + 4);
        }
        else {
          pfVar10 = (float *)(*(int *)(iVar7 + 0x14) + 0x30);
        }
        if ((*pfVar10 - *pfVar12) * (*pfVar10 - *pfVar12) +
            (pfVar10[1] - pfVar12[1]) * (pfVar10[1] - pfVar12[1]) +
            (pfVar10[2] - pfVar12[2]) * (pfVar10[2] - pfVar12[2]) < fVar2 * fVar2) {
          *(undefined4 *)(iVar7 + 0x750) = 200;
          *(uint *)(iVar7 + 0x46c) = *(uint *)(iVar7 + 0x46c) | 0x10000000;
        }
      }
      iVar7 = piVar13[-1];
      if (iVar7 != 0) {
        pfVar12 = (float *)(*(int *)(param_1 + 0x14) + 0x30);
        if (*(int *)(param_1 + 0x14) == 0) {
          pfVar12 = (float *)(param_1 + 4);
        }
        if (*(int *)(iVar7 + 0x14) == 0) {
          pfVar10 = (float *)(iVar7 + 4);
        }
        else {
          pfVar10 = (float *)(*(int *)(iVar7 + 0x14) + 0x30);
        }
        if ((*pfVar10 - *pfVar12) * (*pfVar10 - *pfVar12) +
            (pfVar10[1] - pfVar12[1]) * (pfVar10[1] - pfVar12[1]) +
            (pfVar10[2] - pfVar12[2]) * (pfVar10[2] - pfVar12[2]) < fVar2 * fVar2) {
          *(undefined4 *)(iVar7 + 0x750) = 200;
          *(uint *)(iVar7 + 0x46c) = *(uint *)(iVar7 + 0x46c) | 0x10000000;
        }
      }
      iVar7 = *piVar13;
      if (iVar7 != 0) {
        pfVar12 = (float *)(*(int *)(param_1 + 0x14) + 0x30);
        if (*(int *)(param_1 + 0x14) == 0) {
          pfVar12 = (float *)(param_1 + 4);
        }
        if (*(int *)(iVar7 + 0x14) == 0) {
          pfVar10 = (float *)(iVar7 + 4);
        }
        else {
          pfVar10 = (float *)(*(int *)(iVar7 + 0x14) + 0x30);
        }
        if ((*pfVar10 - *pfVar12) * (*pfVar10 - *pfVar12) +
            (pfVar10[1] - pfVar12[1]) * (pfVar10[1] - pfVar12[1]) +
            (pfVar10[2] - pfVar12[2]) * (pfVar10[2] - pfVar12[2]) < fVar2 * fVar2) {
          *(undefined4 *)(iVar7 + 0x750) = 200;
          *(uint *)(iVar7 + 0x46c) = *(uint *)(iVar7 + 0x46c) | 0x10000000;
        }
      }
      iVar7 = piVar13[1];
      if (iVar7 != 0) {
        pfVar12 = (float *)(*(int *)(param_1 + 0x14) + 0x30);
        if (*(int *)(param_1 + 0x14) == 0) {
          pfVar12 = (float *)(param_1 + 4);
        }
        if (*(int *)(iVar7 + 0x14) == 0) {
          pfVar10 = (float *)(iVar7 + 4);
        }
        else {
          pfVar10 = (float *)(*(int *)(iVar7 + 0x14) + 0x30);
        }
        if ((*pfVar10 - *pfVar12) * (*pfVar10 - *pfVar12) +
            (pfVar10[1] - pfVar12[1]) * (pfVar10[1] - pfVar12[1]) +
            (pfVar10[2] - pfVar12[2]) * (pfVar10[2] - pfVar12[2]) < fVar2 * fVar2) {
          *(undefined4 *)(iVar7 + 0x750) = 200;
          *(uint *)(iVar7 + 0x46c) = *(uint *)(iVar7 + 0x46c) | 0x10000000;
        }
      }
      iVar7 = piVar13[2];
      if (iVar7 != 0) {
        pfVar12 = (float *)(*(int *)(param_1 + 0x14) + 0x30);
        if (*(int *)(param_1 + 0x14) == 0) {
          pfVar12 = (float *)(param_1 + 4);
        }
        if (*(int *)(iVar7 + 0x14) == 0) {
          pfVar10 = (float *)(iVar7 + 4);
        }
        else {
          pfVar10 = (float *)(*(int *)(iVar7 + 0x14) + 0x30);
        }
        if ((*pfVar10 - *pfVar12) * (*pfVar10 - *pfVar12) +
            (pfVar10[1] - pfVar12[1]) * (pfVar10[1] - pfVar12[1]) +
            (pfVar10[2] - pfVar12[2]) * (pfVar10[2] - pfVar12[2]) < fVar2 * fVar2) {
          *(undefined4 *)(iVar7 + 0x750) = 200;
          *(uint *)(iVar7 + 0x46c) = *(uint *)(iVar7 + 0x46c) | 0x10000000;
        }
      }
      iVar7 = piVar13[3];
      if (iVar7 != 0) {
        pfVar12 = (float *)(*(int *)(param_1 + 0x14) + 0x30);
        if (*(int *)(param_1 + 0x14) == 0) {
          pfVar12 = (float *)(param_1 + 4);
        }
        if (*(int *)(iVar7 + 0x14) == 0) {
          pfVar10 = (float *)(iVar7 + 4);
        }
        else {
          pfVar10 = (float *)(*(int *)(iVar7 + 0x14) + 0x30);
        }
        if ((*pfVar10 - *pfVar12) * (*pfVar10 - *pfVar12) +
            (pfVar10[1] - pfVar12[1]) * (pfVar10[1] - pfVar12[1]) +
            (pfVar10[2] - pfVar12[2]) * (pfVar10[2] - pfVar12[2]) < fVar2 * fVar2) {
          *(undefined4 *)(iVar7 + 0x750) = 200;
          *(uint *)(iVar7 + 0x46c) = *(uint *)(iVar7 + 0x46c) | 0x10000000;
        }
      }
      iVar7 = piVar13[4];
      if (iVar7 != 0) {
        pfVar12 = (float *)(*(int *)(param_1 + 0x14) + 0x30);
        if (*(int *)(param_1 + 0x14) == 0) {
          pfVar12 = (float *)(param_1 + 4);
        }
        if (*(int *)(iVar7 + 0x14) == 0) {
          pfVar10 = (float *)(iVar7 + 4);
        }
        else {
          pfVar10 = (float *)(*(int *)(iVar7 + 0x14) + 0x30);
        }
        if ((*pfVar10 - *pfVar12) * (*pfVar10 - *pfVar12) +
            (pfVar10[1] - pfVar12[1]) * (pfVar10[1] - pfVar12[1]) +
            (pfVar10[2] - pfVar12[2]) * (pfVar10[2] - pfVar12[2]) < fVar2 * fVar2) {
          *(undefined4 *)(iVar7 + 0x750) = 200;
          *(uint *)(iVar7 + 0x46c) = *(uint *)(iVar7 + 0x46c) | 0x10000000;
        }
      }
      iVar7 = piVar13[5];
      if (iVar7 != 0) {
        pfVar12 = (float *)(*(int *)(param_1 + 0x14) + 0x30);
        if (*(int *)(param_1 + 0x14) == 0) {
          pfVar12 = (float *)(param_1 + 4);
        }
        if (*(int *)(iVar7 + 0x14) == 0) {
          pfVar10 = (float *)(iVar7 + 4);
        }
        else {
          pfVar10 = (float *)(*(int *)(iVar7 + 0x14) + 0x30);
        }
        if ((*pfVar10 - *pfVar12) * (*pfVar10 - *pfVar12) +
            (pfVar10[1] - pfVar12[1]) * (pfVar10[1] - pfVar12[1]) +
            (pfVar10[2] - pfVar12[2]) * (pfVar10[2] - pfVar12[2]) < fVar2 * fVar2) {
          *(undefined4 *)(iVar7 + 0x750) = 200;
          *(uint *)(iVar7 + 0x46c) = *(uint *)(iVar7 + 0x46c) | 0x10000000;
        }
      }
      piVar13 = piVar13 + 8;
      fStack_3c = (float)((int)fStack_3c + -1);
    } while (fStack_3c != 0.0);
    uVar8 = uVar9;
    if ((2000 < uVar9) && (uVar8 = in_ECX, (*(byte *)(in_ECX + 0xc) & 4) == 0)) {
      iVar7 = *(int *)(param_1 + 0x14);
      puVar11 = (undefined4 *)(iVar7 + 0x30);
      if (iVar7 == 0) {
        puVar11 = (undefined4 *)(param_1 + 4);
      }
      uStack_38 = *puVar11;
      uStack_34 = puVar11[1];
      uStack_30 = puVar11[2];
      uVar9 = uVar9 - 2000;
      uVar8 = DAT_00b7cb84 - DAT_00b7cb78;
      if (uVar9 <= (uint)(DAT_00b7cb84 - DAT_00b7cb78)) {
        iVar1 = iVar7 + 0x30;
        puVar11 = (undefined4 *)(iVar7 + 0x30);
        if (iVar7 == 0) {
          iVar1 = param_1 + 4;
          iVar7 = param_1 + 4;
          puVar11 = (undefined4 *)(param_1 + 4);
        }
        else {
          iVar7 = iVar7 + 0x30;
        }
        uVar8 = FUN_006e8580(*puVar11,*(undefined4 *)(iVar7 + 4),*(undefined4 *)(iVar1 + 8),
                             &fStack_3c,0,0);
        if ((char)uVar8 != '\0') {
          if (*(int *)(param_1 + 0x14) == 0) {
            iVar7 = param_1 + 4;
          }
          else {
            iVar7 = *(int *)(param_1 + 0x14) + 0x30;
          }
          fVar2 = *(float *)(iVar7 + 8);
          uVar8 = CONCAT22((short)((uint)iVar7 >> 0x10),
                           (ushort)(fVar2 < fStack_3c) << 8 |
                           (ushort)(NAN(fVar2) || NAN(fStack_3c)) << 10 |
                           (ushort)(fVar2 == fStack_3c) << 0xe);
          if (fVar2 < fStack_3c != (fVar2 == fStack_3c)) {
            *(byte *)(in_ECX + 0xc) = *(byte *)(in_ECX + 0xc) | 4;
            uVar8 = in_ECX;
          }
        }
      }
      if (((*(byte *)(in_ECX + 0xc) & 4) == 0) && (uVar8 = FUN_0056d230(), (char)uVar8 != '\0')) {
        if (uVar9 < 5000) {
          fVar2 = (float)(int)uVar9;
          if ((int)uVar9 < 0) {
            fVar2 = fVar2 + 4.2949673e+09;
          }
          uVar8 = thunk_FUN_00401efa(in_ECX + 0x11,1,DAT_00c40400,&uStack_38,fVar2 * 0.00015,0,0,
                                     fVar2 * -0.00015,0xff,200,0,0,0x40800000,0x3f800000,0x42200000,
                                     0,0);
        }
        else {
          uVar17 = FUN_00706f60(1,DAT_00c40400,&uStack_38,0x3f400001,0,0,0xbf400001,0xff,200,0,0,
                                0x40800000,40000,0x3f800000);
          uVar8 = CONCAT31((int3)((uint)uVar17 >> 8),*(byte *)(in_ECX + 0xc));
          *(byte *)(in_ECX + 0xc) = *(byte *)(in_ECX + 0xc) | 4;
        }
      }
    }
  }
  if ((*(byte *)(in_ECX + 0xc) & 2) == 0) {
    *(uint *)(param_1 + 0x528) = *(uint *)(param_1 + 0x528) | 8;
    uVar8 = 0;
    *(undefined4 *)(param_1 + 0x44) = 0;
    *(undefined4 *)(param_1 + 0x48) = 0;
    *(undefined4 *)(param_1 + 0x4c) = 0;
  }
  else {
    *(uint *)(param_1 + 0x46c) = *(uint *)(param_1 + 0x46c) & 0xfffffffc;
  }
  ExceptionList = pvStack_c;
  return uVar8 & 0xffffff00;
}

