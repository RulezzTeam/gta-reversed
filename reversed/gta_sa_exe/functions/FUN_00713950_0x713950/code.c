/*
 * Decompiled function
 * Entry address: 0x713950
 * Signature: undefined FUN_00713950(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0053c4a0 @ 0x53c4a0 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: thunk_FUN_0040a196 @ 0x70cfb0 | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: FUN_0070ce30 @ 0x70ce30 | (global)
 * CALLEE: FUN_0070d000 @ 0x70d000 | (global)
 * CALLEE: _rand @ 0x821b1e | (global)
 * CALLEE: FUN_0070e4a0 @ 0x70e4a0 | (global)
 * CALLEE: FUN_0070cf20 @ 0x70cf20 | (global)
 * CALLEE: ? @ (const, 0x66, 4) | (global)
 * CALLEE: FUN_0070eab0 @ 0x70eab0 | (global)
 * CALLEE: FUN_0059c910 @ 0x59c910 | (global)
 * CALLEE: FUN_007ef450 @ 0x7ef450 | (global)
 * CALLEE: FUN_007ef550 @ 0x7ef550 | (global)
 * CALLEE: FUN_007ef520 @ 0x7ef520 | (global)
 * TYPE: float10 | float10
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: byte | byte
 * TYPE: undefined1 | undefined1
 * TYPE: float * | float
 * TYPE: undefined4 | undefined4
 * TYPE: char | char
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0xb6f03c | DAT_00b6f03c | read | type:— | value:../../data/globals/DAT_00b6f03c/code.c | xrefs:../../data/globals/DAT_00b6f03c/references.md
 * GLOBAL: 0xc3e000 | DAT_00c3e000 | read | type:— | value:../../data/globals/DAT_00c3e000/code.c | xrefs:../../data/globals/DAT_00c3e000/references.md
 * GLOBAL: 0xc3e008 | DAT_00c3e008 | read | type:— | value:../../data/globals/DAT_00c3e008/code.c | xrefs:../../data/globals/DAT_00c3e008/references.md
 * GLOBAL: 0xc6aa74 | DAT_00c6aa74 | read | type:— | value:../../data/globals/DAT_00c6aa74/code.c | xrefs:../../data/globals/DAT_00c6aa74/references.md
 * GLOBAL: 0xc6aa78 | DAT_00c6aa78 | read | type:— | value:../../data/globals/DAT_00c6aa78/code.c | xrefs:../../data/globals/DAT_00c6aa78/references.md
 */

/* WARNING: Removing unreachable block (ram,0x00714480) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00713950(void)

{
  float fVar1;
  float fVar2;
  float fVar3;
  char cVar4;
  undefined1 uVar5;
  int iVar6;
  undefined4 uVar7;
  float *pfVar8;
  uint uVar9;
  int iVar10;
  byte bVar11;
  uint uVar12;
  float10 extraout_ST0;
  float10 fVar13;
  float fStack_68;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  float fStack_58;
  float fStack_54;
  float fStack_50;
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
  float fStack_1c;
  float fStack_10;
  float fStack_4;
  
  cVar4 = FUN_0053c4a0();
  if (cVar4 == '\0') {
    return;
  }
  DAT_00c3e030 = 0;
  (**(code **)(DAT_00c97b24 + 0x20))(8,0);
  (**(code **)(DAT_00c97b24 + 0x20))(6,0);
  (**(code **)(DAT_00c97b24 + 0x20))(0xc,1);
  (**(code **)(DAT_00c97b24 + 0x20))(10,2);
  (**(code **)(DAT_00c97b24 + 0x20))(0xb,2);
  thunk_FUN_0040a196();
  bVar11 = DAT_00b70153;
  fStack_5c = (float)(uint)DAT_00b70150;
  iVar6 = FUN_00821b40();
  if (iVar6 < 0xdc) {
    fStack_60 = (float)(0xdc - iVar6);
    iVar6 = FUN_00821b40();
    fStack_60 = (float)iVar6;
    if (0 < iVar6) {
      if (DAT_00b6f03c == (float *)0x0) {
        pfVar8 = (float *)&DAT_00b6f02c;
      }
      else {
        pfVar8 = DAT_00b6f03c + 0xc;
      }
      fStack_3c = *pfVar8;
      fStack_38 = pfVar8[1] - 100.0;
      fStack_34 = pfVar8[2] + 15.0;
      cVar4 = FUN_0070ce30(&fStack_3c,&fStack_54,&fStack_64,&fStack_68,0,1);
      bVar11 = DAT_00b70153;
      if (cVar4 != '\0') {
        fStack_5c = (float)(uint)DAT_00b70154;
        fStack_58 = (float)(int)fStack_5c * 0.032258064;
        (**(code **)(DAT_00c97b24 + 0x20))(1,0);
        (**(code **)(DAT_00c97b24 + 0x20))(10,5);
        (**(code **)(DAT_00c97b24 + 0x20))(0xb,2);
        fVar1 = (float)DAT_008d4b60;
        if (DAT_008d4b60 < 0) {
          fVar1 = fVar1 + 4.2949673e+09;
        }
        fVar1 = fVar1 + fVar1 + 4.0;
        FUN_0070d000(fStack_54,fStack_50,DAT_00c3ef9c,fVar1 * fStack_64,fStack_68 * fVar1,0,0,0,0xff
                     ,1.0 / DAT_00c3ef9c,0xff,0,0);
        (**(code **)(DAT_00c97b24 + 0x20))(1,*DAT_00c6aa74);
        (**(code **)(DAT_00c97b24 + 0x20))(10,5);
        (**(code **)(DAT_00c97b24 + 0x20))(0xb,2);
        fVar1 = (float)DAT_008d4b60;
        if (DAT_008d4b60 < 0) {
          fVar1 = fVar1 + 4.2949673e+09;
        }
        fStack_5c = fVar1 + fVar1 + 4.0;
        fVar1 = fStack_68 * fStack_5c;
        fStack_5c = fStack_5c * fStack_64;
        FUN_0070d000((fStack_58 - 0.5) * fStack_5c * 5.4 + fStack_54,fVar1 * 0.70000005 + fStack_50,
                     DAT_00c3ef9c,fStack_5c * 1.7,fVar1 * 1.7,0,0,0,0,1.0 / DAT_00c3ef9c,0xff,0,0);
        (**(code **)(DAT_00c97b24 + 0x20))(10,7);
        (**(code **)(DAT_00c97b24 + 0x20))(0xb,2);
        (**(code **)(DAT_00c97b24 + 0x20))(8,0);
        (**(code **)(DAT_00c97b24 + 0x20))(1,*DAT_00c3e008);
        uVar7 = FUN_00821b40(0xff,1.0 / DAT_00c3ef9c,0xff,0,0);
        FUN_0070d000(fStack_54,fStack_50,DAT_00c3ef9c,(float)(extraout_ST0 * (float10)fStack_64),
                     (float)((float10)fStack_68 * extraout_ST0),iVar6,iVar6,uVar7);
        (**(code **)(DAT_00c97b24 + 0x20))(10,2);
        (**(code **)(DAT_00c97b24 + 0x20))(0xb,2);
        bVar11 = DAT_00b70153;
      }
    }
  }
  if ((0x15 < bVar11) || (bVar11 < 6)) {
    if ((bVar11 < 0x17) && (4 < bVar11)) {
      if (bVar11 == 0x16) {
        uVar9 = (uint)DAT_00b70152;
      }
      else {
        uVar9 = 0x3c - DAT_00b70152;
      }
      fStack_60 = (float)((int)(uVar9 * 0xff) / 0x3c);
      if (fStack_60 == 0.0) goto LAB_0071401e;
    }
    else {
      fStack_60 = 3.57331e-43;
    }
    fStack_60 = (float)FUN_00821b40();
    (**(code **)(DAT_00c97b24 + 0x20))(1,*DAT_00c3e000);
    iVar6 = 0;
    do {
      fStack_48 = 100.0;
      if (8 < iVar6) {
        fStack_48 = -100.0;
      }
      if (DAT_00b6f03c == (float *)0x0) {
        pfVar8 = (float *)&DAT_00b6f02c;
      }
      else {
        pfVar8 = DAT_00b6f03c + 0xc;
      }
      fStack_48 = fStack_48 + *pfVar8;
      iVar10 = iVar6 % 9;
      fStack_44 = pfVar8[1] - (float)(&DAT_008d55ec)[iVar10] * 90.0;
      fStack_40 = (float)(&DAT_008d5610)[iVar10] * 80.0 + pfVar8[2] + 10.0;
      cVar4 = FUN_0070ce30(&fStack_48,&fStack_54,&fStack_64,&fStack_68,0,1);
      if (cVar4 != '\0') {
        fStack_5c = 1.0 / fStack_4c;
        uVar9 = _rand();
        fStack_58 = (float)(uVar9 & 0x1f);
        uVar7 = FUN_00821b40();
        FUN_0070e4a0(fStack_54,fStack_50,fStack_4c,fStack_64 * (float)(&DAT_008d5634)[iVar10] * 0.8,
                     fStack_68 * (float)(&DAT_008d5634)[iVar10] * 0.8,uVar7,uVar7,uVar7,0xff,
                     fStack_5c,0xff);
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < 0xb);
    if (DAT_00b6f03c == (float *)0x0) {
      pfVar8 = (float *)&DAT_00b6f02c;
    }
    else {
      pfVar8 = DAT_00b6f03c + 0xc;
    }
    fStack_3c = *pfVar8 + 100.0;
    fStack_34 = pfVar8[2] + 10.0;
    fStack_38 = pfVar8[1] - 90.0;
    uVar9 = _rand();
    fStack_58 = (float)(uVar9 & 0x7f);
    uVar7 = FUN_00821b40();
    cVar4 = FUN_0070ce30(&fStack_3c,&fStack_54,&fStack_64,&fStack_68,0,1);
    if (cVar4 != '\0') {
      FUN_0070d000(fStack_54,fStack_50,fStack_4c,fStack_64 * 5.0,fStack_68 * 5.0,uVar7,uVar7,uVar7,
                   0xff,1.0 / fStack_4c,0xff,0,0);
    }
    FUN_0070cf20();
  }
LAB_0071401e:
  fStack_58 = (float)(uint)DAT_00b7c4fc;
  uVar5 = FUN_00821b40();
  fStack_58 = (float)(uint)DAT_00b7c4fe;
  fStack_5c = (float)CONCAT31(fStack_5c._1_3_,uVar5);
  uVar5 = FUN_00821b40();
  fStack_60 = (float)CONCAT31(fStack_60._1_3_,uVar5);
  fStack_58 = (float)(uint)DAT_00b7c500;
  uVar5 = FUN_00821b40();
  fStack_58 = (float)CONCAT31(fStack_58._1_3_,uVar5);
  (**(code **)(DAT_00c97b24 + 0x20))(1,*DAT_00c6aa78);
  fVar3 = fStack_58;
  fVar2 = fStack_5c;
  fVar1 = fStack_60;
  if (DAT_00b6f03c == (float *)0x0) {
    fVar13 = (float10)0.0;
  }
  else {
    fVar13 = SQRT((float10)DAT_00b6f03c[1] * (float10)DAT_00b6f03c[1] +
                  (float10)*DAT_00b6f03c * (float10)*DAT_00b6f03c);
    if (DAT_00b6f03c[10] < 0.0) {
      fVar13 = fVar13 * (float10)-1.0;
    }
    fVar13 = (float10)fpatan((float10)DAT_00b6f03c[2],fVar13);
  }
  DAT_00c6aa64 = (float)fVar13;
  iVar6 = 0;
  do {
    pfVar8 = DAT_00b6f03c + 0xc;
    if (DAT_00b6f03c == (float *)0x0) {
      pfVar8 = (float *)&DAT_00b6f02c;
    }
    fStack_3c = *(float *)((int)&DAT_008d5394 + iVar6) * 800.0 + *pfVar8;
    fStack_38 = *(float *)((int)&DAT_008d53c4 + iVar6) * 800.0 + pfVar8[1];
    fStack_34 = *(float *)((int)&DAT_008d53f4 + iVar6) * 60.0 + 40.0;
    cVar4 = FUN_0070ce30(&fStack_3c,&fStack_54,&fStack_64,&fStack_68,0,1);
    if (cVar4 != '\0') {
      FUN_0070eab0(fStack_54,fStack_50,fStack_4c,fStack_64 * 320.0,fStack_68 * 40.0,fVar2,fVar1,
                   fVar3,0xff,1.0 / fStack_4c,DAT_00c6aa64,0xff);
    }
    iVar6 = iVar6 + 4;
  } while (iVar6 < 0x30);
  FUN_0070cf20();
  if (_DAT_00c812e4 != 0.0) {
    (**(code **)(DAT_00c97b24 + 0x20))(1,*DAT_00c3e000);
    fStack_5c = 0.0;
    do {
      fVar1 = fStack_5c;
      if (DAT_00b6f03c == (float *)0x0) {
        pfVar8 = (float *)&DAT_00b6f02c;
      }
      else {
        pfVar8 = DAT_00b6f03c + 0xc;
      }
      fStack_3c = (float)(int)fStack_5c * 1.5 + *pfVar8;
      fStack_38 = pfVar8[1] + 100.0;
      fStack_34 = pfVar8[2] + 5.0;
      cVar4 = FUN_0070ce30(&fStack_3c,&fStack_54,&fStack_64,&fStack_68,0,1);
      if (cVar4 != '\0') {
        fStack_58 = (float)(uint)(byte)(&DAT_008d5380)[(int)fVar1];
        uVar7 = FUN_00821b40(0xff,1.0 / fStack_4c,0xff);
        fStack_58 = (float)(uint)(byte)(&DAT_008d5378)[(int)fVar1];
        uVar7 = FUN_00821b40(uVar7);
        fStack_58 = (float)(uint)(byte)(&DAT_008d5370)[(int)fVar1];
        uVar7 = FUN_00821b40(uVar7);
        FUN_0070e4a0(fStack_54,fStack_50,fStack_4c,fStack_64 + fStack_64,fStack_68 * 50.0,uVar7);
      }
      fStack_5c = (float)((int)fVar1 + 1);
    } while ((int)fStack_5c < 6);
    FUN_0070cf20();
  }
  (**(code **)(DAT_00c97b24 + 0x20))(10,5);
  (**(code **)(DAT_00c97b24 + 0x20))(0xb,6);
  if ((DAT_00b70153 < 5) &&
     (((((_DAT_00c81320 == 0 || (_DAT_00c81320 == 2)) || (_DAT_00c81320 == 0xd)) ||
       (((_DAT_00c81320 == 6 || (_DAT_00c81320 == 0xb)) || (_DAT_00c81320 == 0x11)))) &&
      (((_DAT_00c8131c == 0 || (_DAT_00c8131c == 2)) ||
       ((_DAT_00c8131c == 0xd ||
        (((_DAT_00c8131c == 6 || (_DAT_00c8131c == 0xb)) || (_DAT_00c8131c == 0x11)))))))))) {
    uVar12 = DAT_00b7cb84 & 0x1fff;
    uVar9 = DAT_00b7cb84 >> 0xd & 0x3f;
    if (uVar12 < 800) {
      if (DAT_00b6f03c == (float *)0x0) {
        pfVar8 = (float *)&DAT_00b6f02c;
      }
      else {
        pfVar8 = DAT_00b6f03c + 0xc;
      }
      fStack_48 = *pfVar8;
      fStack_44 = pfVar8[1];
      fStack_40 = pfVar8[2];
      fStack_3c = (float)(int)(uVar9 % 7 - 3) * 0.1;
      fStack_58 = (float)((DAT_00b7cb84 >> 0xd & 7) - 4);
      fStack_34 = 1.0;
      fStack_38 = (float)(int)fStack_58 * 0.1;
      FUN_0059c910();
      fStack_28 = 0.1;
      fStack_30 = (float)(int)(uVar9 % 9 - 5);
      fStack_58 = (float)(uVar9 % 10 - 5);
      fStack_2c = (float)(int)fStack_58;
      FUN_0059c910();
      fStack_58 = (float)(400 - uVar12);
      fStack_48 = fStack_30 * 1000.0 + fStack_48;
      fVar1 = fStack_2c * 1000.0 + fStack_44;
      fStack_40 = fStack_40 + fStack_28 * 1000.0;
      fVar2 = (float)(int)fStack_58 + (float)(int)fStack_58;
      fStack_60 = fVar2 + 50.0;
      DAT_00c4d958 = fStack_3c * fVar2 + fStack_48;
      DAT_00c4d95c = fStack_38 * fVar2 + fVar1;
      DAT_00c4d960 = fStack_34 * fVar2 + fStack_40;
      fStack_10 = fStack_34 * fStack_60;
      DAT_00c4d97c = fStack_3c * fStack_60 + fStack_48;
      DAT_00c4d980 = fStack_38 * fStack_60 + fVar1;
      DAT_00c4d970 = 0xe1ffffff;
      DAT_00c4d994 = 0xffffff;
      DAT_00c4d984 = fStack_10 + fStack_40;
      fStack_24 = DAT_00c4d97c;
      fStack_20 = DAT_00c4d980;
      fStack_1c = DAT_00c4d984;
      fStack_4 = DAT_00c4d960;
      iVar6 = FUN_007ef450(&DAT_00c4d958,2,0,0x18);
      if (iVar6 != 0) {
        FUN_007ef550(2,&DAT_008d579c,2);
        FUN_007ef520();
        return;
      }
    }
  }
  return;
}

