/*
 * Decompiled function
 * Entry address: 0x725c00
 * Signature: undefined FUN_00725c00(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_006e8580 @ 0x6e8580 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_0070ce30 @ 0x70ce30 | (global)
 * CALLEE: FUN_0070d000 @ 0x70d000 | (global)
 * CALLEE: FUN_00725120 @ 0x725120 | (global)
 * CALLEE: FUN_00721140 @ 0x721140 | (global)
 * CALLEE: FUN_0056e010 @ 0x56e010 | (global)
 * TYPE: float * | float
 * TYPE: char | char
 * TYPE: short * | short
 * TYPE: bool | bool
 * TYPE: uint | uint
 * TYPE: undefined4 | undefined4
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0xc7c718 | DAT_00c7c718 | read | type:— | value:../../data/globals/DAT_00c7c718/code.c | xrefs:../../data/globals/DAT_00c7c718/references.md
 */

void FUN_00725c00(void)

{
  float fVar1;
  float fVar2;
  bool bVar3;
  short sVar4;
  uint uVar5;
  char cVar6;
  float *pfVar7;
  short *in_ECX;
  float fStack_54;
  uint uStack_50;
  float fStack_4c;
  float fStack_48;
  uint uStack_44;
  uint uStack_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  undefined4 uStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  float fStack_10;
  undefined1 auStack_c [12];
  
  switch(*in_ECX) {
  case 0:
  case 1:
  case 2:
    pfVar7 = (float *)(in_ECX + 8);
    uStack_50 = CONCAT31(uStack_50._1_3_,1);
    cVar6 = FUN_006e8580(*(undefined4 *)(in_ECX + 8),*(undefined4 *)(in_ECX + 10),
                         *(undefined4 *)(in_ECX + 0xc),&fStack_54,0,0);
    if ((cVar6 != '\0') && (*(float *)(in_ECX + 0xc) <= fStack_54)) {
      *(float *)(in_ECX + 0xc) = fStack_54;
      uStack_50 = uStack_50 & 0xffffff00;
    }
    uStack_40 = (uint)*(byte *)((int)in_ECX + 9);
    uStack_44 = (uint)*(byte *)(in_ECX + 5);
    sVar4 = in_ECX[4];
    fStack_3c = *pfVar7;
    fStack_38 = *(float *)(in_ECX + 10);
    bVar3 = false;
    fStack_34 = *(float *)(in_ECX + 0xc) + 3.0;
    if (*in_ECX == 1) {
      (**(code **)(DAT_00c97b24 + 0x20))(1,*DAT_00c7c718);
      (**(code **)(DAT_00c97b24 + 0x20))(8,0);
      (**(code **)(DAT_00c97b24 + 0x20))(6,1);
      (**(code **)(DAT_00c97b24 + 0x20))(0xc,1);
      (**(code **)(DAT_00c97b24 + 0x20))(2,1);
      cVar6 = FUN_0070ce30(&fStack_3c,&uStack_30,&fStack_48,&fStack_4c,0,1);
      if (cVar6 != '\0') {
        FUN_0070d000(uStack_30,fStack_2c,fStack_28,fStack_48 * *(float *)(in_ECX + 0x16) * 0.5,
                     fStack_4c * *(float *)(in_ECX + 0x16) * 0.5,(char)in_ECX[4],
                     *(undefined1 *)((int)in_ECX + 9),(char)in_ECX[5],0xff,1.0 / fStack_28,
                     *(undefined1 *)((int)in_ECX + 0xb),0,0);
      }
      (**(code **)(DAT_00c97b24 + 0x20))(1,0);
      (**(code **)(DAT_00c97b24 + 0x20))(8,1);
      (**(code **)(DAT_00c97b24 + 0x20))(6,1);
      (**(code **)(DAT_00c97b24 + 0x20))(0xc,0);
    }
    else {
      bVar3 = true;
    }
    FUN_00725120(*(undefined4 *)(in_ECX + 2),2,pfVar7,*(float *)(in_ECX + 0x16) * 1.5,(char)sVar4,
                 uStack_40,uStack_44,0x80,in_ECX[6],*(undefined4 *)(in_ECX + 0x14),1,0,0,0,uStack_50
                );
    if ((bVar3) && (*in_ECX == 0)) {
      FUN_00721140(*pfVar7,*(undefined4 *)(in_ECX + 10),*(undefined4 *)(in_ECX + 0xc),
                   *(float *)(in_ECX + 0x16) * 0.625,0xff,0x40,0x40,0xff,-*(float *)(in_ECX + 0xe),
                   -*(float *)(in_ECX + 0x10),-*(float *)(in_ECX + 0x12));
      return;
    }
    break;
  case 3:
    pfVar7 = (float *)FUN_0056e010(auStack_c,0xffffffff);
    fVar1 = *pfVar7 - *(float *)(in_ECX + 8);
    fVar1 = SQRT(fVar1 * fVar1 +
                 (pfVar7[1] - *(float *)(in_ECX + 10)) * (pfVar7[1] - *(float *)(in_ECX + 10)) +
                 (pfVar7[2] - *(float *)(in_ECX + 0xc)) * (pfVar7[2] - *(float *)(in_ECX + 0xc)));
    fVar2 = *(float *)(in_ECX + 0x16) + *(float *)(in_ECX + 0x16);
    if (fVar2 < fVar1 != (fVar2 == fVar1)) {
      FUN_00725120(*(undefined4 *)(in_ECX + 2),4,in_ECX + 8,*(undefined4 *)(in_ECX + 0x16),
                   (char)in_ECX[4],*(undefined1 *)((int)in_ECX + 9),(char)in_ECX[5],
                   *(undefined1 *)((int)in_ECX + 0xb),in_ECX[6],*(undefined4 *)(in_ECX + 0x14),
                   in_ECX[7],*(undefined4 *)(in_ECX + 0xe),*(undefined4 *)(in_ECX + 0x10),
                   *(undefined4 *)(in_ECX + 0x12),0);
      return;
    }
    break;
  case 6:
    uStack_50 = 1;
    do {
      uVar5 = uStack_50;
      fVar1 = (float)(int)uStack_50;
      fStack_54 = *(float *)(in_ECX + 0x1a);
      fStack_2c = fVar1 * *(float *)(in_ECX + 0x10);
      fStack_28 = fVar1 * *(float *)(in_ECX + 0x12);
      fStack_10 = fStack_28 * fStack_54;
      fStack_3c = fVar1 * *(float *)(in_ECX + 0xe) * fStack_54 + *(float *)(in_ECX + 8);
      fStack_38 = fStack_2c * fStack_54 + *(float *)(in_ECX + 10);
      fStack_34 = fStack_10 + *(float *)(in_ECX + 0xc);
      fStack_24 = fStack_3c;
      fStack_20 = fStack_38;
      fStack_1c = fStack_34;
      FUN_00725120(*(undefined4 *)(in_ECX + 2),4,&fStack_24,*(undefined4 *)(in_ECX + 0x16),
                   (char)in_ECX[4],*(undefined1 *)((int)in_ECX + 9),(char)in_ECX[5],
                   *(char *)((int)in_ECX + 0xb) + (char)uStack_50 * -0x10,in_ECX[6],
                   *(undefined4 *)(in_ECX + 0x14),in_ECX[7],*(undefined4 *)(in_ECX + 0xe),
                   *(undefined4 *)(in_ECX + 0x10),*(undefined4 *)(in_ECX + 0x12),0);
      uStack_50 = uVar5 + 1;
    } while ((int)uStack_50 < 4);
  case 4:
  case 5:
  case 7:
  case 8:
    FUN_00725120(*(undefined4 *)(in_ECX + 2),4,in_ECX + 8,*(undefined4 *)(in_ECX + 0x16),
                 (char)in_ECX[4],*(undefined1 *)((int)in_ECX + 9),(char)in_ECX[5],
                 *(undefined1 *)((int)in_ECX + 0xb),in_ECX[6],*(undefined4 *)(in_ECX + 0x14),
                 in_ECX[7],*(undefined4 *)(in_ECX + 0xe),*(undefined4 *)(in_ECX + 0x10),
                 *(undefined4 *)(in_ECX + 0x12),0);
  }
  return;
}

