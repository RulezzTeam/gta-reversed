/*
 * Decompiled function
 * Entry address: 0x712330
 * Signature: undefined FUN_00712330(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00407180 @ 0x407180 | (global)
 * CALLEE: _rand @ 0x821b1e | (global)
 * CALLEE: FUN_0041bd90 @ 0x41bd90 | (global)
 * CALLEE: FUN_0059c910 @ 0x59c910 | (global)
 * CALLEE: ? @ (const, 0x66, 4) | (global)
 * CALLEE: ? @ (const, 0x69, 4) | (global)
 * CALLEE: ? @ (const, 0x63, 4) | (global)
 * CALLEE: FUN_006e8580 @ 0x6e8580 | (global)
 * CALLEE: FUN_00711ef0 @ 0x711ef0 | (global)
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: char | char
 * TYPE: undefined4 | undefined4
 * TYPE: float10 | float10
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float * FUN_00712330(void)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  char cVar5;
  float *pfVar6;
  int iVar7;
  uint uVar8;
  float *pfVar9;
  int iVar10;
  float10 fVar11;
  float10 fVar12;
  float fStack_54;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  undefined4 uStack_1c;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  
  if (DAT_00b6f03c == 0) {
    pfVar6 = (float *)&DAT_00b6f02c;
  }
  else {
    pfVar6 = (float *)(DAT_00b6f03c + 0x30);
  }
  fStack_3c = *pfVar6;
  fStack_38 = pfVar6[1];
  fStack_34 = pfVar6[2];
  if ((((DAT_00b72914 == 0) && ((int)DAT_00c6a8a4 < 6)) && (DAT_00b70153 < 0x16)) &&
     ((5 < DAT_00b70153 && ((DAT_00b7cb4c & 0x1ff) == 6)))) {
    iVar7 = FUN_00407180(1,7 - (int)DAT_00c6a8a4);
    if (30.0 <= _DAT_00b6f10c) {
      if (DAT_00c81314 == 4) {
        iVar10 = 1;
        if (3 - (int)DAT_00c6a8a4 <= iVar7) {
          iVar7 = 3 - (int)DAT_00c6a8a4;
        }
      }
      else {
        iVar10 = 2;
      }
    }
    else {
      iVar10 = 0;
    }
    if (0 < iVar7) {
      _rand();
      _rand();
      if (iVar10 == 0) {
        fVar11 = (float10)FUN_0041bd90(0x40800000,0x41500000);
        fStack_54 = 45.0;
      }
      else if (iVar10 == 1) {
        fVar11 = (float10)FUN_0041bd90(0x41700000,0x41c80000);
        fStack_54 = 80.0;
      }
      else {
        fVar11 = (float10)FUN_0041bd90(0x40000000,0x41200000);
        fStack_54 = 40.0;
      }
      fVar1 = (float)(fVar11 + (float10)fStack_34);
      if ((float10)5.0 < fVar11 + (float10)fStack_34) {
        uVar8 = _rand();
        if ((uVar8 & 1) == 0) {
          fStack_30 = DAT_00b6f9ac;
          fStack_2c = DAT_00b6f9b0;
          fStack_28 = 0.0;
          if (DAT_00b6f9ac == 0.0) {
            fStack_30 = 0.01;
          }
          FUN_0059c910();
          fVar3 = fStack_2c;
          fVar2 = fStack_30;
          uVar8 = _rand();
          fVar11 = (float10)fpatan((float10)fVar2,(float10)fVar3);
          fVar11 = fVar11 + (float10)(int)((uVar8 & 0xff) - 0x80) * (float10)0.00390625;
        }
        else {
          uVar8 = _rand();
          fVar11 = (float10)(uVar8 & 0xff) * (float10)0.02453125;
        }
        fVar12 = (float10)fsin(fVar11);
        fVar2 = (float)(fVar12 * (float10)fStack_54 + (float10)fStack_3c);
        fVar11 = (float10)fcos(fVar11);
        fVar3 = (float)(fVar11 * (float10)fStack_54 + (float10)fStack_38);
        fStack_18 = fVar2;
        fStack_14 = fVar3;
        fStack_10 = fVar1;
        cVar5 = FUN_006e8580(fVar2,fVar3,fVar1,&fStack_40,0,0);
        if ((cVar5 == '\0') || (fStack_40 + 4.0 < fVar1)) {
          fStack_2c = fStack_38;
          fStack_28 = fStack_34;
          fStack_30 = fStack_3c;
          fStack_20 = DAT_00b6f9b0;
          fStack_24 = DAT_00b6f9ac;
          uStack_1c = 0;
          FUN_0059c910();
          fStack_30 = fStack_24 * 8.0 + fStack_3c;
          fStack_2c = fStack_2c + fStack_20 * 8.0;
          fStack_28 = fVar1;
          FUN_00711ef0(fVar2,fVar3,fStack_10,fStack_30,fStack_2c,fVar1,iVar7,iVar10,1);
        }
      }
    }
  }
  pfVar6 = (float *)((ulonglong)DAT_00b7cb4c / 6);
  uVar8 = DAT_00b7cb4c % 6;
  if ((&DAT_00c6a8ef)[uVar8 * 0x44] == '\x01') {
    fVar1 = ((float)(&DAT_00c6a8b4)[uVar8 * 0x11] - fStack_38) *
            ((float)(&DAT_00c6a8b4)[uVar8 * 0x11] - fStack_38) +
            ((float)(&DAT_00c6a8b0)[uVar8 * 0x11] - fStack_3c) *
            ((float)(&DAT_00c6a8b0)[uVar8 * 0x11] - fStack_3c);
    fVar2 = (float)(&DAT_00c6a8e4)[uVar8 * 0x11] * (float)(&DAT_00c6a8e4)[uVar8 * 0x11];
    pfVar6 = (float *)CONCAT22((short)((ulonglong)DAT_00b7cb4c / 6 >> 0x10),
                               (ushort)(fVar2 < fVar1) << 8 |
                               (ushort)(NAN(fVar2) || NAN(fVar1)) << 10 |
                               (ushort)(fVar2 == fVar1) << 0xe);
    if (fVar2 < fVar1) {
      pfVar6 = (float *)((int)DAT_00c6a8a4 + -1);
      (&DAT_00c6a8ef)[uVar8 * 0x44] = 0;
      DAT_00c6a8a4 = pfVar6;
    }
  }
  fVar1 = DAT_00b7cb84;
  pfVar9 = (float *)&DAT_00c6a8c4;
  do {
    if (((*(char *)((int)pfVar9 + 0x2b) == '\x01') &&
        (pfVar6 = (float *)(*(byte *)(pfVar9 + 9) - 1), pfVar6 == (float *)0x0)) &&
       ((uint)pfVar9[5] < (uint)fVar1)) {
      if (*(char *)(pfVar9 + 0xb) != '\0') {
        fVar2 = pfVar9[1];
        fVar11 = (float10)fsin((float10)DAT_00b7cb5c * (float10)0.002);
        fVar12 = (float10)fcos((float10)DAT_00b7cb5c * (float10)0.002);
        pfVar9[1] = (float)(fVar11 * (float10)pfVar9[2] + fVar12 * (float10)fVar2);
        pfVar9[2] = (float)(fVar12 * (float10)pfVar9[2] - fVar11 * (float10)fVar2);
      }
      fVar2 = DAT_00b7cb5c * 0.02;
      fVar3 = fVar2 * 0.5;
      if (1.0 < fVar3) {
        fVar3 = 1.0;
      }
      pfVar6 = pfVar9 + -2;
      fVar4 = 1.0 - fVar3;
      *pfVar6 = fVar4 * *pfVar6 + pfVar9[1] * fVar3;
      pfVar9[-1] = fVar4 * pfVar9[-1] + pfVar9[2] * fVar3;
      *pfVar9 = fVar4 * *pfVar9 + pfVar9[3] * fVar3;
      pfVar9[-5] = fVar2 * *pfVar6 + pfVar9[-5];
      pfVar9[-4] = fVar2 * pfVar9[-1] + pfVar9[-4];
      pfVar9[-3] = fVar2 * *pfVar9 + pfVar9[-3];
      fVar11 = (float10)fpatan((float10)pfVar9[1],(float10)pfVar9[2]);
      pfVar9[4] = (float)fVar11;
    }
    pfVar9 = pfVar9 + 0x11;
  } while ((int)pfVar9 < 0xc6aa5c);
  return pfVar6;
}

