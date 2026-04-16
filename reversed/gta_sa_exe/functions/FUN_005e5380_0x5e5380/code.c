/*
 * Decompiled function
 * Entry address: 0x5e5380
 * Signature: undefined FUN_005e5380(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005e4280 @ 0x5e4280 | (global)
 * CALLEE: FUN_0056d230 @ 0x56d230 | (global)
 * CALLEE: FUN_00706f60 @ 0x706f60 | (global)
 * CALLEE: FUN_0055e890 @ 0x55e890 | (global)
 * CALLEE: FUN_0072ddb0 @ 0x72ddb0 | (global)
 * CALLEE: FUN_0072ddc0 @ 0x72ddc0 | (global)
 * CALLEE: FUN_005e3630 @ 0x5e3630 | (global)
 * CALLEE: FUN_005e37c0 @ 0x5e37c0 | (global)
 * CALLEE: FUN_006eb690 @ 0x6eb690 | (global)
 * CALLEE: FUN_0055e730 @ 0x55e730 | (global)
 * CALLEE: FUN_0041ccb0 @ 0x41ccb0 | (global)
 * CALLEE: FUN_004a1150 @ 0x4a1150 | (global)
 * CALLEE: FUN_004e2bb0 @ 0x4e2bb0 | (global)
 * TYPE: byte | byte
 * TYPE: float | float
 * TYPE: char | char
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: float[2] | float[2
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005e5380(float param_1,char param_2)

{
  byte bVar1;
  float fVar2;
  char cVar3;
  float *pfVar4;
  float *pfVar5;
  int in_ECX;
  undefined4 uVar6;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  float afStack_c [2];
  float fStack_4;
  
  if (((*(uint *)(in_ECX + 0x474) & 0x400) != 0) && ((*(uint *)(in_ECX + 0x1c) & 0x800000) == 0)) {
    if (param_1._0_1_ == '\0') {
      uVar6 = 0x35;
    }
    else {
      uVar6 = 0x2b;
    }
    FUN_005e4280(&fStack_30,uVar6,0);
    pfVar5 = *(float **)(in_ECX + 0x14);
    fStack_24 = pfVar5[4];
    fStack_20 = pfVar5[5];
    fStack_1c = pfVar5[6];
    fStack_18 = *pfVar5;
    fStack_4 = fStack_1c * 0.2;
    fStack_14 = pfVar5[1];
    fStack_10 = pfVar5[2];
    fStack_30 = fStack_24 * 0.2 + fStack_30;
    fStack_2c = fStack_2c + fStack_20 * 0.2;
    fStack_28 = fStack_4 + (fStack_28 - 0.1);
    if (((*(uint *)(in_ECX + 0x46c) & 0x10000000) != 0) && (cVar3 = FUN_0056d230(), cVar3 != '\0'))
    {
      FUN_00706f60(1,DAT_00c40400,&fStack_30,fStack_24 * 0.26,fStack_20 * 0.26,fStack_18 * 0.14,
                   fStack_14 * 0.14,0xff,200,0,0,0x40800000,3000,0x3f800000);
      if (*(uint *)(in_ECX + 0x750) < 0x15) {
        *(undefined4 *)(in_ECX + 0x750) = 0;
        *(uint *)(in_ECX + 0x46c) = *(uint *)(in_ECX + 0x46c) & 0xefffffff;
      }
      else {
        *(uint *)(in_ECX + 0x750) = *(uint *)(in_ECX + 0x750) - 0x14;
      }
    }
    cVar3 = FUN_0055e890(*(undefined1 *)(in_ECX + 0xba));
    if (cVar3 != '\0') {
      pfVar5 = (float *)(*(int *)(in_ECX + 0x14) + 0x30);
      if (*(int *)(in_ECX + 0x14) == 0) {
        pfVar5 = (float *)(in_ECX + 4);
      }
      if (DAT_00b6f03c == 0) {
        pfVar4 = (float *)&DAT_00b6f02c;
      }
      else {
        pfVar4 = (float *)(DAT_00b6f03c + 0x30);
      }
      if (SQRT((*pfVar4 - *pfVar5) * (*pfVar4 - *pfVar5) +
               (pfVar4[1] - pfVar5[1]) * (pfVar4[1] - pfVar5[1])) < 10.0) {
        if ((*(int *)(in_ECX + 0x598) == 0) || (*(int *)(in_ECX + 0x598) == 1)) {
          bVar1 = 1;
        }
        else {
          bVar1 = 0;
        }
        FUN_00706f60(1,DAT_00c403e4,&fStack_30,fStack_24 * -0.26,fStack_20 * -0.26,fStack_18 * -0.1,
                     fStack_14 * -0.1,0x78,0xfa,0xfa,0x32,0x40800000,(-(uint)bVar1 & 3000) + 2000,
                     0x3f800000);
      }
    }
    if ((((0.1 < DAT_00c81324) && (cVar3 = FUN_0072ddb0(), cVar3 == '\0')) &&
        (cVar3 = FUN_0072ddc0(), cVar3 == '\0')) && (DAT_00b72914 == 0)) {
      FUN_005e3630(0x3e19999a);
    }
    FUN_005e37c0(0);
    if (param_2 != '\0') {
      *(undefined4 *)(in_ECX + 0x758) = 0x40c90fdb;
      *(float *)(in_ECX + 0x75c) =
           (*(float *)(in_ECX + 0x554) * *(float *)(in_ECX + 0x554) +
           *(float *)(in_ECX + 0x550) * *(float *)(in_ECX + 0x550)) * 20.0 + 0.4;
    }
    if ((*(uint *)(in_ECX + 0x40) & 0x100) == 0) {
      cVar3 = FUN_0055e730(*(undefined1 *)(in_ECX + 0xba));
      if (cVar3 == '\0') {
        return;
      }
      fStack_1c = _DAT_008d21ec + fStack_28;
      fStack_24 = fStack_30;
      fStack_20 = fStack_2c;
      pfVar5 = (float *)FUN_0041ccb0(afStack_c);
      fStack_4 = _DAT_008d21e8 * pfVar5[2];
      fStack_24 = _DAT_008d21e8 * *pfVar5 + fStack_24;
      fStack_20 = fStack_20 + _DAT_008d21e8 * pfVar5[1];
      fStack_1c = fStack_4 + fStack_1c;
    }
    else {
      if (*(int *)(in_ECX + 0x14) == 0) {
        pfVar5 = (float *)(in_ECX + 4);
      }
      else {
        pfVar5 = (float *)(*(int *)(in_ECX + 0x14) + 0x30);
      }
      fStack_18 = *pfVar5;
      fStack_14 = pfVar5[1];
      fStack_10 = pfVar5[2];
      FUN_006eb690(fStack_18,fStack_14,fStack_10 + 1.5,&param_1,1,0);
      afStack_c[0] = DAT_00b7cb5c * *(float *)(in_ECX + 0x44);
      fVar2 = DAT_00b7cb5c * *(float *)(in_ECX + 0x48);
      fStack_1c = param_1;
      afStack_c[0] = afStack_c[0] + afStack_c[0];
      fStack_24 = afStack_c[0] + fStack_18;
      fStack_20 = fVar2 + fVar2 + fStack_14;
      if (fStack_10 - 0.4 <= param_1) {
        return;
      }
    }
    FUN_004a1150(&fStack_24);
    FUN_004e2bb0(0x36,0,0x3f800000,0,0x27,0,0);
  }
  return;
}

