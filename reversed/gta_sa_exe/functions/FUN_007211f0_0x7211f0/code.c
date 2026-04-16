/*
 * Decompiled function
 * Entry address: 0x7211f0
 * Signature: undefined FUN_007211f0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_007f10b0 @ 0x7f10b0 | (global)
 * CALLEE: FUN_007f0e30 @ 0x7f0e30 | (global)
 * CALLEE: FUN_0059c050 @ 0x59c050 | (global)
 * CALLEE: FUN_0059bbb0 @ 0x59bbb0 | (global)
 * CALLEE: FUN_0059bd10 @ 0x59bd10 | (global)
 * CALLEE: FUN_0059ae70 @ 0x59ae70 | (global)
 * CALLEE: FUN_0059c730 @ 0x59c730 | (global)
 * CALLEE: FUN_0059c910 @ 0x59c910 | (global)
 * CALLEE: FUN_0059be30 @ 0x59be30 | (global)
 * CALLEE: FUN_0059bbc0 @ 0x59bbc0 | (global)
 * CALLEE: FUN_0059acd0 @ 0x59acd0 | (global)
 * CALLEE: FUN_007f0910 @ 0x7f0910 | (global)
 * CALLEE: FUN_00749b70 @ 0x749b70 | (global)
 * CALLEE: FUN_00749b20 @ 0x749b20 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: float | float
 * TYPE: float[4] | float[4
 * TYPE: undefined1 * | undefined1
 * TYPE: int | int
 * TYPE: void * | void
 * TYPE: bool | bool
 */

/* WARNING: Type propagation algorithm not settling */

void FUN_007211f0(void)

{
  float fVar1;
  int iVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  float *pfVar11;
  float fStack_180;
  float fStack_17c;
  float fStack_178;
  undefined4 uStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  float afStack_154 [4];
  float afStack_144 [16];
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  float fStack_dc;
  float fStack_d8;
  float fStack_d4;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined1 auStack_b4 [12];
  undefined1 auStack_a8 [76];
  undefined4 uStack_5c;
  undefined1 auStack_54 [72];
  void *pvStack_c;
  undefined1 *puStack_8;
  int iStack_4;
  
  iStack_4 = 0xffffffff;
  puStack_8 = &LAB_00848ca9;
  pvStack_c = ExceptionList;
  bVar3 = false;
  bVar5 = false;
  pfVar11 = (float *)&DAT_00c802fc;
  ExceptionList = &pvStack_c;
  do {
    if (*(char *)(pfVar11 + -5) != '\0') {
      bVar4 = !bVar3;
      bVar3 = bVar5;
      if (bVar4) {
        (**(code **)(DAT_00c97b24 + 0x24))(0x14,&DAT_00c4028c);
        (**(code **)(DAT_00c97b24 + 0x24))(6,&DAT_00c40290);
        (**(code **)(DAT_00c97b24 + 0x24))(8,&DAT_00c40294);
        (**(code **)(DAT_00c97b24 + 0x24))(0xc,&DAT_00c4029c);
        (**(code **)(DAT_00c97b24 + 0x20))(0x14,1);
        (**(code **)(DAT_00c97b24 + 0x20))(6,1);
        (**(code **)(DAT_00c97b24 + 0x20))(8,0);
        (**(code **)(DAT_00c97b24 + 0x20))(0xc,0);
        bVar3 = true;
      }
      iVar6 = DAT_00c7c6f0;
      afStack_154[1] = pfVar11[-4];
      afStack_154[2] = pfVar11[-3];
      afStack_154[3] = pfVar11[-2];
      iVar2 = *(int *)(DAT_00c7c6f0 + 4);
      FUN_007f10b0(iVar2);
      FUN_007f0e30(iVar2,afStack_154 + 1,0);
      fStack_180 = *pfVar11;
      fStack_17c = pfVar11[1];
      fStack_178 = pfVar11[2];
      FUN_0059c050(iVar2 + 0x10,0);
      iStack_4 = 0;
      FUN_0059bbb0();
      uStack_104 = 0;
      uStack_100 = 0;
      iStack_4._0_1_ = 1;
      FUN_0059bd10(uStack_5c,0);
      uStack_bc = 0;
      uStack_b8 = 0;
      iStack_4 = CONCAT31(iStack_4._1_3_,2);
      FUN_0059ae70();
      if (((fStack_180 != 0.0) || (fStack_17c != 0.0)) || (fStack_178 != 1.0)) {
        uStack_15c = 0;
        uStack_158 = 0;
        afStack_154[0] = 1.0;
        puVar7 = (undefined4 *)FUN_0059c730(auStack_a8,&uStack_15c,&fStack_180);
        uStack_174 = *puVar7;
        uStack_170 = puVar7[1];
        uStack_16c = puVar7[2];
        FUN_0059c910();
        puVar7 = (undefined4 *)FUN_0059c730(auStack_b4,&fStack_180,&uStack_174);
        uStack_168 = *puVar7;
        uStack_164 = puVar7[1];
        uStack_160 = puVar7[2];
        FUN_0059c910();
        uStack_fc = uStack_174;
        uStack_ec = uStack_168;
        fStack_dc = fStack_180;
        uStack_f8 = uStack_170;
        uStack_e8 = uStack_164;
        fStack_d8 = fStack_17c;
        uStack_f4 = uStack_16c;
        uStack_e4 = uStack_160;
        fStack_d4 = fStack_178;
      }
      uVar8 = FUN_0059be30(auStack_54,afStack_154 + 4,&uStack_fc);
      iStack_4._0_1_ = 3;
      FUN_0059bbc0(uVar8);
      iStack_4._0_1_ = 2;
      FUN_0059acd0();
      fVar1 = pfVar11[-1];
      iVar10 = 0;
      do {
        iVar9 = iVar10 + 4;
        afStack_154[iVar9] = fVar1 * afStack_154[iVar9];
        afStack_154[iVar10 + 5] = fVar1 * afStack_154[iVar10 + 5];
        afStack_154[iVar10 + 6] = fVar1 * afStack_154[iVar10 + 6];
        iVar10 = iVar9;
      } while (iVar9 < 0xc);
      FUN_0059bbb0();
      FUN_007f0910(iVar2);
      DAT_00c7c620._0_1_ = 0;
      DAT_00c7c620._1_1_ = 0;
      DAT_00c7c620._2_1_ = 0;
      DAT_00c7c620._3_1_ = 0xff;
      FUN_00749b70(iVar6,&LAB_007210d0,0);
      FUN_00749b20(iVar6);
      iVar10 = 0;
      do {
        iVar9 = iVar10 + 4;
        afStack_154[iVar9] = afStack_154[iVar10 + 4] * 0.8;
        afStack_154[iVar10 + 5] = afStack_154[iVar10 + 5] * 0.8;
        afStack_154[iVar10 + 6] = afStack_154[iVar10 + 6] * 0.8;
        iVar10 = iVar9;
      } while (iVar9 < 0xc);
      FUN_0059bbb0();
      FUN_007f0910(iVar2);
      DAT_00c7c620._0_1_ = *(undefined1 *)(pfVar11 + 3);
      DAT_00c7c620._1_1_ = *(undefined1 *)(pfVar11 + 4);
      DAT_00c7c620._2_1_ = *(undefined1 *)(pfVar11 + 5);
      DAT_00c7c620._3_1_ = *(undefined1 *)(pfVar11 + 6);
      FUN_00749b70(iVar6,&LAB_007210d0,0);
      FUN_00749b20(iVar6);
      *(undefined1 *)(pfVar11 + -5) = 0;
      iStack_4._0_1_ = 1;
      FUN_0059acd0();
      iStack_4 = (uint)iStack_4._1_3_ << 8;
      FUN_0059acd0();
      iStack_4 = 0xffffffff;
      FUN_0059acd0();
      bVar5 = bVar3;
    }
    pfVar11 = pfVar11 + 0xc;
  } while ((int)pfVar11 < 0xc803ec);
  if (bVar3) {
    (**(code **)(DAT_00c97b24 + 0x20))(0x14,DAT_00c4028c);
    (**(code **)(DAT_00c97b24 + 0x20))(6,DAT_00c40290);
    (**(code **)(DAT_00c97b24 + 0x20))(8,DAT_00c40294);
    (**(code **)(DAT_00c97b24 + 0x20))(0xc,DAT_00c4029c);
  }
  ExceptionList = pvStack_c;
  return;
}

