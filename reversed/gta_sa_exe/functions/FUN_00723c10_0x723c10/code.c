/*
 * Decompiled function
 * Entry address: 0x723c10
 * Signature: undefined FUN_00723c10(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_0059c910 @ 0x59c910 | (global)
 * CALLEE: FUN_0059c730 @ 0x59c730 | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: FUN_007ef450 @ 0x7ef450 | (global)
 * CALLEE: FUN_007ef550 @ 0x7ef550 | (global)
 * CALLEE: FUN_007ef520 @ 0x7ef520 | (global)
 * TYPE: float | float
 * TYPE: undefined4 | undefined4
 * TYPE: uint | uint
 * TYPE: float10 | float10
 * TYPE: int | int
 * TYPE: undefined2 | undefined2
 */

void FUN_00723c10(void)

{
  float *pfVar1;
  int iVar2;
  float *pfVar3;
  float10 extraout_ST0;
  float10 fVar4;
  float10 fVar5;
  float fStack_14c;
  float fStack_148;
  float fStack_144;
  float fStack_140;
  uint uStack_13c;
  float fStack_138;
  float fStack_134;
  float fStack_12c;
  float fStack_128;
  undefined2 uStack_120;
  undefined2 uStack_11e;
  undefined2 uStack_11c;
  undefined2 uStack_11a;
  undefined2 uStack_118;
  undefined2 uStack_116;
  undefined2 uStack_114;
  undefined2 uStack_112;
  undefined2 uStack_110;
  undefined2 uStack_10e;
  undefined2 uStack_10c;
  undefined2 uStack_10a;
  float fStack_108;
  float fStack_104;
  float fStack_100;
  float fStack_fc;
  float fStack_f8;
  float fStack_f4;
  float fStack_f0;
  float fStack_dc;
  float fStack_d8;
  float fStack_d4;
  float fStack_d0;
  undefined4 uStack_c0;
  float fStack_b4;
  float fStack_b0;
  float fStack_ac;
  undefined4 uStack_9c;
  float fStack_90;
  float fStack_8c;
  float fStack_88;
  undefined4 uStack_78;
  float fStack_6c;
  float fStack_68;
  float fStack_64;
  uint uStack_54;
  float fStack_48;
  float fStack_44;
  float fStack_40;
  undefined4 uStack_30;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  undefined4 uStack_c;
  
  uStack_112 = 2;
  uStack_10c = 2;
  uStack_120 = 4;
  uStack_11e = 1;
  uStack_11c = 3;
  uStack_11a = 1;
  uStack_118 = 0;
  uStack_116 = 3;
  uStack_114 = 0;
  uStack_110 = 3;
  uStack_10e = 3;
  uStack_10a = 5;
  (**(code **)(DAT_00c97b24 + 0x20))(8,0);
  (**(code **)(DAT_00c97b24 + 0x20))(10,5);
  (**(code **)(DAT_00c97b24 + 0x20))(0xb,6);
  (**(code **)(DAT_00c97b24 + 0x20))(0x14,1);
  (**(code **)(DAT_00c97b24 + 0x20))(0xc,1);
  (**(code **)(DAT_00c97b24 + 0x20))(1,0);
  pfVar3 = (float *)&DAT_00c7c750;
  do {
    if (*(char *)(pfVar3 + 4) != '\0') {
      if (DAT_00b6f03c == 0) {
        pfVar1 = (float *)&DAT_00b6f02c;
      }
      else {
        pfVar1 = (float *)(DAT_00b6f03c + 0x30);
      }
      fStack_100 = *pfVar3 - pfVar1[2];
      fStack_104 = pfVar3[-1] - pfVar1[1];
      fStack_108 = pfVar3[-2] - *pfVar1;
      FUN_0059c910();
      fStack_14c = pfVar3[1] - pfVar3[-2];
      fStack_148 = pfVar3[2] - pfVar3[-1];
      fStack_144 = pfVar3[3] - *pfVar3;
      fStack_140 = SQRT(fStack_14c * fStack_14c + fStack_148 * fStack_148 + fStack_144 * fStack_144)
      ;
      FUN_0059c910();
      FUN_0059c730(&fStack_fc,&fStack_108,&fStack_14c);
      FUN_0059c910();
      uStack_13c = (uint)*(byte *)(pfVar3 + 8);
      uStack_c0 = 0xffff80;
      uStack_9c = 0xffff80;
      uStack_78 = 0xffff80;
      iVar2 = FUN_00821b40();
      fVar4 = extraout_ST0 * (float10)pfVar3[7];
      uStack_54 = iVar2 << 0x18 | 0xffff80;
      fStack_6c = pfVar3[1];
      uStack_30 = 0xffff80;
      fStack_138 = (float)((float10)fStack_fc * fVar4);
      uStack_c = 0xffff80;
      fStack_134 = (float)((float10)fStack_f8 * fVar4);
      fVar4 = fVar4 * (float10)fStack_f4;
      fStack_dc = fStack_144 * fStack_140;
      fStack_f0 = (float)((float10)fStack_14c * (float10)fStack_140 * extraout_ST0);
      fStack_12c = pfVar3[1] - fStack_f0;
      fStack_128 = (float)((float10)pfVar3[2] -
                          (float10)fStack_148 * (float10)fStack_140 * extraout_ST0);
      fVar5 = (float10)pfVar3[3] - (float10)fStack_dc * extraout_ST0;
      fStack_d0 = (float)fVar5;
      fStack_b4 = fStack_138 + fStack_12c;
      fStack_b0 = fStack_134 + fStack_128;
      fStack_ac = (float)(fVar4 + fVar5);
      fStack_90 = fStack_12c - fStack_138;
      fStack_8c = fStack_128 - fStack_134;
      fStack_88 = (float)(fVar5 - fVar4);
      fStack_68 = pfVar3[2];
      fStack_48 = fStack_138 + pfVar3[1];
      fStack_64 = pfVar3[3];
      fStack_44 = fStack_134 + pfVar3[2];
      fStack_40 = (float)(fVar4 + (float10)pfVar3[3]);
      fStack_24 = pfVar3[1] - fStack_138;
      fStack_20 = pfVar3[2] - fStack_134;
      fStack_1c = (float)((float10)pfVar3[3] - fVar4);
      fStack_d8 = fStack_12c;
      fStack_d4 = fStack_128;
      iVar2 = FUN_007ef450(&fStack_d8,6,0,0x10);
      if (iVar2 != 0) {
        FUN_007ef550(3,&uStack_120,0xc);
        FUN_007ef520();
      }
    }
    pfVar3 = pfVar3 + 0xb;
  } while ((int)pfVar3 < 0xc7ca10);
  (**(code **)(DAT_00c97b24 + 0x20))(8,1);
  (**(code **)(DAT_00c97b24 + 0x20))(10,5);
  (**(code **)(DAT_00c97b24 + 0x20))(0xb,6);
  (**(code **)(DAT_00c97b24 + 0x20))(0x14,2);
  return;
}

