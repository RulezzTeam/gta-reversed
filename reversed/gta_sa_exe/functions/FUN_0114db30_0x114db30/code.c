/*
 * Decompiled function
 * Entry address: 0x114db30
 * Signature: undefined FUN_0114db30(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_011356d0 @ 0x11356d0 | (global)
 * CALLEE: FUN_01169bb0 @ 0x1169bb0 | (global)
 * TYPE: int | int
 * TYPE: byte * | byte
 * TYPE: uint * | uint
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 | undefined1
 */

/* WARNING: Removing unreachable block (ram,0x01153a31) */
/* WARNING: Removing unreachable block (ram,0x011534c6) */
/* WARNING: Removing unreachable block (ram,0x01152ef2) */
/* WARNING: Removing unreachable block (ram,0x0115291e) */
/* WARNING: Removing unreachable block (ram,0x01152349) */
/* WARNING: Removing unreachable block (ram,0x01151d75) */
/* WARNING: Removing unreachable block (ram,0x011517a1) */
/* WARNING: Removing unreachable block (ram,0x011511cc) */
/* WARNING: Removing unreachable block (ram,0x01150bf8) */
/* WARNING: Removing unreachable block (ram,0x011506a4) */
/* WARNING: Removing unreachable block (ram,0x01150439) */
/* WARNING: Removing unreachable block (ram,0x0114fead) */
/* WARNING: Removing unreachable block (ram,0x0114f920) */
/* WARNING: Removing unreachable block (ram,0x0114f394) */
/* WARNING: Removing unreachable block (ram,0x0114ee08) */
/* WARNING: Removing unreachable block (ram,0x0114e8b1) */
/* WARNING: Removing unreachable block (ram,0x0114e475) */
/* WARNING: Removing unreachable block (ram,0x0114e039) */
/* WARNING: Removing unreachable block (ram,0x0114db76) */
/* WARNING: Removing unreachable block (ram,0x01150823) */
/* WARNING: Removing unreachable block (ram,0x0114db95) */
/* WARNING: Removing unreachable block (ram,0x0114dd0b) */
/* WARNING: Removing unreachable block (ram,0x0114e148) */
/* WARNING: Removing unreachable block (ram,0x0114e585) */
/* WARNING: Removing unreachable block (ram,0x0114e9de) */
/* WARNING: Removing unreachable block (ram,0x0114ef6b) */
/* WARNING: Removing unreachable block (ram,0x0114f4f8) */
/* WARNING: Removing unreachable block (ram,0x0114fa83) */
/* WARNING: Removing unreachable block (ram,0x01150010) */
/* WARNING: Removing unreachable block (ram,0x01150685) */
/* WARNING: Removing unreachable block (ram,0x011507fe) */
/* WARNING: Removing unreachable block (ram,0x01150d6e) */
/* WARNING: Removing unreachable block (ram,0x01151341) */
/* WARNING: Removing unreachable block (ram,0x01151916) */
/* WARNING: Removing unreachable block (ram,0x01151eeb) */
/* WARNING: Removing unreachable block (ram,0x011524be) */
/* WARNING: Removing unreachable block (ram,0x01152a93) */
/* WARNING: Removing unreachable block (ram,0x01153068) */
/* WARNING: Removing unreachable block (ram,0x0115363b) */
/* WARNING: Removing unreachable block (ram,0x01153a0c) */
/* WARNING: Heritage AFTER dead removal. Example location: s0xfffffff5 : 0x0114dcb4 */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined4 FUN_0114db30(int param_1,undefined4 *param_2,uint param_3,byte *param_4,uint *param_5)

{
  undefined1 uVar1;
  byte bVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  byte *pbStack_24c;
  int iStack_248;
  byte *pbStack_244;
  int iStack_240;
  byte *pbStack_23c;
  byte *pbStack_238;
  byte *pbStack_150;
  int iStack_14c;
  uint *puStack_148;
  int iStack_144;
  byte *pbStack_140;
  byte *pbStack_13c;
  uint uStack_138;
  uint uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  byte *pbStack_128;
  int iStack_124;
  byte *pbStack_120;
  int iStack_11c;
  byte *pbStack_118;
  byte *pbStack_114;
  undefined4 *puStack_110;
  undefined1 uStack_109;
  undefined4 *puStack_108;
  undefined1 uStack_101;
  uint uStack_fc;
  uint uStack_f8;
  uint uStack_f4;
  uint uStack_ec;
  uint uStack_e4;
  uint uStack_e0;
  uint uStack_dc;
  uint uStack_d4;
  uint uStack_cc;
  uint uStack_c8;
  uint uStack_c4;
  uint uStack_bc;
  uint uStack_b4;
  uint uStack_b0;
  uint uStack_ac;
  uint uStack_a4;
  uint uStack_9c;
  uint uStack_98;
  uint uStack_94;
  uint uStack_8c;
  uint uStack_84;
  uint uStack_80;
  uint uStack_7c;
  uint uStack_74;
  uint uStack_6c;
  uint uStack_68;
  uint uStack_64;
  uint uStack_5c;
  uint uStack_54;
  uint uStack_50;
  uint uStack_4c;
  uint uStack_44;
  undefined4 *puStack_40;
  undefined1 uStack_39;
  undefined4 *puStack_38;
  undefined1 uStack_31;
  uint uStack_30;
  byte *pbStack_2c;
  int iStack_28;
  uint *puStack_24;
  int iStack_20;
  byte *pbStack_1c;
  byte *pbStack_18;
  uint uStack_14;
  uint uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  if (*param_5 < param_3) {
    uVar4 = 3;
  }
  else {
    FUN_011356d0();
    if (param_1 == 1) {
      *(undefined4 *)param_4 = *param_2;
      *(undefined4 *)(param_4 + 4) = param_2[1];
      uStack_14 = 0;
      uStack_10 = 0;
      pbStack_2c = param_4;
      for (iStack_28 = 0; iStack_28 < 0x10; iStack_28 = iStack_28 + 2) {
        puStack_24 = &uStack_14;
        pbStack_18 = &DAT_0149eef8 + ((int)(uint)*pbStack_2c >> 4) * 8 + iStack_28 * 0x80;
        pbStack_1c = &DAT_0149eef8 + (*pbStack_2c & 0xf) * 8 + (iStack_28 + 1) * 0x80;
        for (iStack_20 = 8; iStack_20 != 0; iStack_20 = iStack_20 + -1) {
          *(byte *)puStack_24 = (byte)*puStack_24 | *pbStack_18 | *pbStack_1c;
          pbStack_1c = pbStack_1c + 1;
          pbStack_18 = pbStack_18 + 1;
          puStack_24 = (uint *)((int)puStack_24 + 1);
        }
        pbStack_2c = pbStack_2c + 1;
      }
      uStack_c = uStack_14;
      uVar5 = uStack_c;
      uStack_8 = uStack_10;
      uVar3 = uStack_8;
      puStack_38 = &uStack_c;
      uStack_c._3_1_ = (byte)(uStack_14 >> 0x18);
      bVar2 = uStack_c._3_1_;
      uStack_c._0_1_ = (byte)uStack_14;
                    /* WARNING: Ignoring partial resolution of indirect */
      uStack_c._3_1_ = (byte)uStack_c;
      uStack_c = uVar5;
      uVar5 = uStack_c;
      uStack_c = uVar5;
                    /* WARNING: Ignoring partial resolution of indirect */
      uStack_c._0_1_ = bVar2;
      uVar6 = uStack_c;
      uStack_c._2_1_ = SUB41(uVar5,2);
      uVar1 = uStack_c._2_1_;
      uStack_31 = uStack_c._2_1_;
      uStack_c._1_1_ = SUB41(uVar5,1);
                    /* WARNING: Ignoring partial resolution of indirect */
      uStack_c._2_1_ = uStack_c._1_1_;
      uStack_c = uVar6;
                    /* WARNING: Ignoring partial resolution of indirect */
      uStack_c._1_1_ = uVar1;
      puStack_40 = &uStack_8;
      uStack_8._3_1_ = (undefined1)(uStack_10 >> 0x18);
      uVar1 = uStack_8._3_1_;
      uStack_8._0_1_ = (undefined1)uStack_10;
                    /* WARNING: Ignoring partial resolution of indirect */
      uStack_8._3_1_ = (undefined1)uStack_8;
      uStack_8 = uVar3;
      uVar5 = uStack_8;
      uStack_8 = uVar5;
                    /* WARNING: Ignoring partial resolution of indirect */
      uStack_8._0_1_ = uVar1;
      uVar6 = uStack_8;
      uStack_8._2_1_ = SUB41(uVar5,2);
      uVar1 = uStack_8._2_1_;
      uStack_39 = uStack_8._2_1_;
      uStack_8._1_1_ = SUB41(uVar5,1);
                    /* WARNING: Ignoring partial resolution of indirect */
      uStack_8._2_1_ = uStack_8._1_1_;
      uStack_8 = uVar6;
                    /* WARNING: Ignoring partial resolution of indirect */
      uStack_8._1_1_ = uVar1;
      uVar5 = uStack_8 >> 1 | -(uint)((uStack_8 & 1) != 0) & 0x80000000;
      uStack_4c = uStack_8 << 1 | (uint)((uStack_8 & 0x80000000) != 0);
      uStack_44 = (uint)(&PTR_LAB_008081fd_3_0149e6f8)[uVar5 >> 0x1a ^ 0x24] |
                  *(uint *)(&DAT_0149e7f8 + ((uVar5 >> 0x16 ^ 0x15) & 0x3f) * 4) |
                  *(uint *)(&DAT_0149e8f8 + ((uVar5 >> 0x12 ^ 0x3e) & 0x3f) * 4) |
                  *(uint *)(&DAT_0149e9f8 + ((uVar5 >> 0xe ^ 0x34) & 0x3f) * 4) |
                  *(uint *)(&DAT_0149eaf8 + ((uVar5 >> 10 ^ 0x32) & 0x3f) * 4) |
                  *(uint *)(&DAT_0149ebf8 + ((uVar5 >> 6 ^ 0x2b) & 0x3f) * 4) |
                  *(uint *)(&DAT_0149ecf8 + ((uVar5 >> 2 ^ 0x39) & 0x3f) * 4) |
                  *(uint *)(&DAT_0149edf8 + ((uStack_4c ^ 0x12) & 0x3f) * 4);
      uStack_30 = uStack_c ^ uStack_44;
      uVar5 = uStack_30 >> 1 | -(uint)((uStack_30 & 1) != 0) & 0x80000000;
      uStack_54 = uStack_30 << 1 | (uint)((uStack_30 & 0x80000000) != 0);
      uStack_50 = (uint)(&PTR_LAB_008081fd_3_0149e6f8)[uVar5 >> 0x1a ^ 0x1d] |
                  *(uint *)(&DAT_0149e7f8 + ((uVar5 >> 0x16 ^ 0x2e) & 0x3f) * 4) |
                  *(uint *)(&DAT_0149e8f8 + ((uVar5 >> 0x12 ^ 0x30) & 0x3f) * 4) |
                  *(uint *)(&DAT_0149e9f8 + ((uVar5 >> 0xe ^ 10) & 0x3f) * 4) |
                  *(uint *)(&DAT_0149eaf8 + ((uVar5 >> 10 ^ 0x36) & 0x3f) * 4) |
                  *(uint *)(&DAT_0149ebf8 + ((uVar5 >> 6 ^ 0x19) & 0x3f) * 4) |
                  *(uint *)(&DAT_0149ecf8 + ((uVar5 >> 2 ^ 6) & 0x3f) * 4) |
                  *(uint *)(&DAT_0149edf8 + ((uStack_54 ^ 0x3b) & 0x3f) * 4);
      uStack_8 = uStack_8 ^ uStack_50;
      uVar5 = uStack_8 >> 1 | -(uint)((uStack_8 & 1) != 0) & 0x80000000;
      uStack_64 = uStack_8 << 1 | (uint)((uStack_8 & 0x80000000) != 0);
      uStack_5c = (uint)(&PTR_LAB_008081fd_3_0149e6f8)[uVar5 >> 0x1a ^ 0x1a] |
                  *(uint *)(&DAT_0149e7f8 + ((uVar5 >> 0x16 ^ 0x2a) & 0x3f) * 4) |
                  *(uint *)(&DAT_0149e8f8 + ((uVar5 >> 0x12 ^ 0x34) & 0x3f) * 4) |
                  *(uint *)(&DAT_0149e9f8 + ((uVar5 >> 0xe ^ 0x36) & 0x3f) * 4) |
                  *(uint *)(&DAT_0149eaf8 + ((uVar5 >> 10 ^ 0x21) & 0x3f) * 4) |
                  *(uint *)(&DAT_0149ebf8 + ((uVar5 >> 6 ^ 0x35) & 0x3f) * 4) |
                  *(uint *)(&DAT_0149ecf8 + ((uVar5 >> 2 ^ 0x38) & 0x3f) * 4) |
                  *(uint *)(&DAT_0149edf8 + ((uStack_64 ^ 0x2d) & 0x3f) * 4);
      uStack_30 = uStack_30 ^ uStack_5c;
      uVar5 = uStack_30 >> 1 | -(uint)((uStack_30 & 1) != 0) & 0x80000000;
      uStack_6c = uStack_30 << 1 | (uint)((uStack_30 & 0x80000000) != 0);
      uStack_68 = (uint)(&PTR_LAB_008081fd_3_0149e6f8)[uVar5 >> 0x1a ^ 0x3b] |
                  *(uint *)(&DAT_0149e7f8 + ((uVar5 >> 0x16 ^ 10) & 0x3f) * 4) |
                  *(uint *)(&DAT_0149e8f8 + ((uVar5 >> 0x12 ^ 0x30) & 0x3f) * 4) |
                  *(uint *)(&DAT_0149e9f8 + ((uVar5 >> 0xe ^ 0x1f) & 0x3f) * 4) |
                  *(uint *)(&DAT_0149eaf8 + ((uVar5 >> 10 ^ 0x16) & 0x3f) * 4) |
                  *(uint *)(&DAT_0149ebf8 + ((uVar5 >> 6 ^ 0x23) & 0x3f) * 4) |
                  *(uint *)(&DAT_0149ecf8 + ((uVar5 >> 2 ^ 0x2f) & 0x3f) * 4) |
                  *(uint *)(&DAT_0149edf8 + ((uStack_6c ^ 0x34) & 0x3f) * 4);
      uStack_8 = uStack_8 ^ uStack_68;
      uVar5 = uStack_8 >> 1 | -(uint)((uStack_8 & 1) != 0) & 0x80000000;
      uStack_7c = uStack_8 << 1 | (uint)((uStack_8 & 0x80000000) != 0);
      uStack_74 = (uint)(&PTR_LAB_008081fd_3_0149e6f8)[uVar5 >> 0x1a ^ 0x19] |
                  *(uint *)(&DAT_0149e7f8 + ((uVar5 >> 0x16 ^ 0x3a) & 0x3f) * 4) |
                  *(uint *)(&DAT_0149e8f8 + ((uVar5 >> 0x12 ^ 0x18) & 0x3f) * 4) |
                  *(uint *)(&DAT_0149e9f8 + ((uVar5 >> 0xe ^ 0x3a) & 0x3f) * 4) |
                  *(uint *)(&DAT_0149eaf8 + ((uVar5 >> 10 ^ 0x2c) & 0x3f) * 4) |
                  *(uint *)(&DAT_0149ebf8 + ((uVar5 >> 6 ^ 0x1c) & 0x3f) * 4) |
                  *(uint *)(&DAT_0149ecf8 + ((uVar5 >> 2 ^ 0x26) & 0x3f) * 4) |
                  *(uint *)(&DAT_0149edf8 + ((uStack_7c ^ 0x3d) & 0x3f) * 4);
      uStack_30 = uStack_30 ^ uStack_74;
      uVar5 = uStack_30 >> 1 | -(uint)((uStack_30 & 1) != 0) & 0x80000000;
      uStack_84 = uStack_30 << 1 | (uint)((uStack_30 & 0x80000000) != 0);
      uStack_80 = (uint)(&PTR_LAB_008081fd_3_0149e6f8)[uVar5 >> 0x1a ^ 0x3b] |
                  *(uint *)(&DAT_0149e7f8 + ((uVar5 >> 0x16 ^ 0x29) & 0x3f) * 4) |
                  *(uint *)(&DAT_0149e8f8 + ((uVar5 >> 0x12 ^ 0x32) & 0x3f) * 4) |
                  *(uint *)(&DAT_0149e9f8 + ((uVar5 >> 0xe ^ 0x32) & 0x3f) * 4) |
                  *(uint *)(&DAT_0149eaf8 + ((uVar5 >> 10 ^ 0x10) & 0x3f) * 4) |
                  *(uint *)(&DAT_0149ebf8 + ((uVar5 >> 6 ^ 0x33) & 0x3f) * 4) |
                  *(uint *)(&DAT_0149ecf8 + ((uVar5 >> 2 ^ 0x3a) & 0x3f) * 4) |
                  *(uint *)(&DAT_0149edf8 + ((uStack_84 ^ 0x13) & 0x3f) * 4);
      uStack_8 = uStack_8 ^ uStack_80;
      uVar5 = uStack_8 >> 1 | -(uint)((uStack_8 & 1) != 0) & 0x80000000;
      uStack_94 = uStack_8 << 1 | (uint)((uStack_8 & 0x80000000) != 0);
      uStack_8c = (uint)(&PTR_LAB_008081fd_3_0149e6f8)[uVar5 >> 0x1a ^ 0x3f] |
                  *(uint *)(&DAT_0149e7f8 + ((uVar5 >> 0x16 ^ 0x2a) & 0x3f) * 4) |
                  *(uint *)(&DAT_0149e8f8 + ((uVar5 >> 0x12 ^ 0x29) & 0x3f) * 4) |
                  *(uint *)(&DAT_0149e9f8 + ((uVar5 >> 0xe ^ 0x1a) & 0x3f) * 4) |
                  *(uint *)(&DAT_0149eaf8 + ((uVar5 >> 10 ^ 0x3f) & 0x3f) * 4) |
                  *(uint *)(&DAT_0149ebf8 + ((uVar5 >> 6 ^ 0x32) & 0x3f) * 4) |
                  *(uint *)(&DAT_0149ecf8 + ((uVar5 >> 2 ^ 4) & 0x3f) * 4) |
                  *(uint *)(&DAT_0149edf8 + ((uStack_94 ^ 0x3d) & 0x3f) * 4);
      uStack_30 = uStack_30 ^ uStack_8c;
      uVar5 = uStack_30 >> 1 | -(uint)((uStack_30 & 1) != 0) & 0x80000000;
      uStack_9c = uStack_30 << 1 | (uint)((uStack_30 & 0x80000000) != 0);
      uStack_98 = (uint)(&PTR_LAB_008081fd_3_0149e6f8)[uVar5 >> 0x1a ^ 0xb] |
                  *(uint *)(&DAT_0149e7f8 + ((uVar5 >> 0x16 ^ 0x2f) & 0x3f) * 4) |
                  *(uint *)(&DAT_0149e8f8 + ((uVar5 >> 0x12 ^ 0x18) & 0x3f) * 4) |
                  *(uint *)(&DAT_0149e9f8 + ((uVar5 >> 0xe ^ 0x1a) & 0x3f) * 4) |
                  *(uint *)(&DAT_0149eaf8 + ((uVar5 >> 10 ^ 8) & 0x3f) * 4) |
                  *(uint *)(&DAT_0149ebf8 + ((uVar5 >> 6 ^ 0x35) & 0x3f) * 4) |
                  *(uint *)(&DAT_0149ecf8 + ((uVar5 >> 2 ^ 0x2f) & 0x3f) * 4) |
                  *(uint *)(&DAT_0149edf8 + ((uStack_9c ^ 0xe) & 0x3f) * 4);
      uStack_8 = uStack_8 ^ uStack_98;
      uVar5 = uStack_8 >> 1 | -(uint)((uStack_8 & 1) != 0) & 0x80000000;
      uStack_ac = uStack_8 << 1 | (uint)((uStack_8 & 0x80000000) != 0);
      uStack_a4 = (uint)(&PTR_LAB_008081fd_3_0149e6f8)[uVar5 >> 0x1a ^ 0x2d] |
                  *(uint *)(&DAT_0149e7f8 + ((uVar5 >> 0x16 ^ 0x17) & 0x3f) * 4) |
                  *(uint *)(&DAT_0149e8f8 + ((uVar5 >> 0x12 ^ 0xf) & 0x3f) * 4) |
                  *(uint *)(&DAT_0149e9f8 + ((uVar5 >> 0xe ^ 5) & 0x3f) * 4) |
                  *(uint *)(&DAT_0149eaf8 + ((uVar5 >> 10 ^ 0x17) & 0x3f) * 4) |
                  *(uint *)(&DAT_0149ebf8 + ((uVar5 >> 6 ^ 0x22) & 0x3f) * 4) |
                  *(uint *)(&DAT_0149ecf8 + ((uVar5 >> 2 ^ 0x3f) & 0x3f) * 4) |
                  *(uint *)(&DAT_0149edf8 + ((uStack_ac ^ 2) & 0x3f) * 4);
      uStack_30 = uStack_30 ^ uStack_a4;
      uVar5 = uStack_30 >> 1 | -(uint)((uStack_30 & 1) != 0) & 0x80000000;
      uStack_b4 = uStack_30 << 1 | (uint)((uStack_30 & 0x80000000) != 0);
      uStack_b0 = (uint)(&PTR_LAB_008081fd_3_0149e6f8)[uVar5 >> 0x1a ^ 4] |
                  *(uint *)(&DAT_0149e7f8 + ((uVar5 >> 0x16 ^ 0x35) & 0x3f) * 4) |
                  *(uint *)(&DAT_0149e8f8 + ((uVar5 >> 0x12 ^ 0x1f) & 0x3f) * 4) |
                  *(uint *)(&DAT_0149e9f8 + ((uVar5 >> 0xe ^ 0x31) & 0x3f) * 4) |
                  *(uint *)(&DAT_0149eaf8 + ((uVar5 >> 10 ^ 0x2f) & 0x3f) * 4) |
                  *(uint *)(&DAT_0149ebf8 + ((uVar5 >> 6 ^ 0xe) & 0x3f) * 4) |
                  *(uint *)(&DAT_0149ecf8 + ((uVar5 >> 2 ^ 5) & 0x3f) * 4) |
                  *(uint *)(&DAT_0149edf8 + ((uStack_b4 ^ 0x1d) & 0x3f) * 4);
      uStack_8 = uStack_8 ^ uStack_b0;
      uVar5 = uStack_8 >> 1 | -(uint)((uStack_8 & 1) != 0) & 0x80000000;
      uStack_c4 = uStack_8 << 1 | (uint)((uStack_8 & 0x80000000) != 0);
      uStack_bc = (uint)(&PTR_LAB_008081fd_3_0149e6f8)[uVar5 >> 0x1a ^ 0x37] |
                  *(uint *)(&DAT_0149e7f8 + ((uVar5 >> 0x16 ^ 0x15) & 0x3f) * 4) |
                  *(uint *)(&DAT_0149e8f8 + ((uVar5 >> 0x12 ^ 7) & 0x3f) * 4) |
                  *(uint *)(&DAT_0149e9f8 + ((uVar5 >> 0xe ^ 0x35) & 0x3f) * 4) |
                  *(uint *)(&DAT_0149eaf8 + ((uVar5 >> 10 ^ 0x18) & 0x3f) * 4) |
                  *(uint *)(&DAT_0149ebf8 + ((uVar5 >> 6 ^ 0x3f) & 0x3f) * 4) |
                  *(uint *)(&DAT_0149ecf8 + ((uVar5 >> 2 ^ 0x1b) & 0x3f) * 4) |
                  *(uint *)(&DAT_0149edf8 + ((uStack_c4 ^ 2) & 0x3f) * 4);
      uStack_30 = uStack_30 ^ uStack_bc;
      uVar5 = uStack_30 >> 1 | -(uint)((uStack_30 & 1) != 0) & 0x80000000;
      uStack_cc = uStack_30 << 1 | (uint)((uStack_30 & 0x80000000) != 0);
      uStack_c8 = (uint)(&PTR_LAB_008081fd_3_0149e6f8)[uVar5 >> 0x1a ^ 0x25] |
                  *(uint *)(&DAT_0149e7f8 + ((uVar5 >> 0x16 ^ 0x3c) & 0x3f) * 4) |
                  *(uint *)(&DAT_0149e8f8 + ((uVar5 >> 0x12 ^ 0xf) & 0x3f) * 4) |
                  *(uint *)(&DAT_0149e9f8 + ((uVar5 >> 0xe ^ 0xd) & 0x3f) * 4) |
                  *(uint *)(&DAT_0149eaf8 + ((uVar5 >> 10 ^ 0x3f) & 0x3f) * 4) |
                  *(uint *)(&DAT_0149ebf8 + ((uVar5 >> 6 ^ 10) & 0x3f) * 4) |
                  *(uint *)(&DAT_0149ecf8 + ((uVar5 >> 2 ^ 0x14) & 0x3f) * 4) |
                  *(uint *)(&DAT_0149edf8 + ((uStack_cc ^ 0x2b) & 0x3f) * 4);
      uStack_8 = uStack_8 ^ uStack_c8;
      uVar5 = uStack_8 >> 1 | -(uint)((uStack_8 & 1) != 0) & 0x80000000;
      uStack_dc = uStack_8 << 1 | (uint)((uStack_8 & 0x80000000) != 0);
      uStack_d4 = (uint)(&PTR_LAB_008081fd_3_0149e6f8)[uVar5 >> 0x1a ^ 6] |
                  *(uint *)(&DAT_0149e7f8 + ((uVar5 >> 0x16 ^ 0x35) & 0x3f) * 4) |
                  *(uint *)(&DAT_0149e8f8 + ((uVar5 >> 0x12 ^ 0xe) & 0x3f) * 4) |
                  *(uint *)(&DAT_0149e9f8 + ((uVar5 >> 0xe ^ 0x27) & 0x3f) * 4) |
                  *(uint *)(&DAT_0149eaf8 + ((uVar5 >> 10 ^ 0x2b) & 0x3f) * 4) |
                  *(uint *)(&DAT_0149ebf8 + ((uVar5 >> 6 ^ 0x25) & 0x3f) * 4) |
                  *(uint *)(&DAT_0149ecf8 + ((uVar5 >> 2 ^ 0x39) & 0x3f) * 4) |
                  *(uint *)(&DAT_0149edf8 + ((uStack_dc ^ 0xe) & 0x3f) * 4);
      uStack_30 = uStack_30 ^ uStack_d4;
      uVar5 = uStack_30 >> 1 | -(uint)((uStack_30 & 1) != 0) & 0x80000000;
      uStack_e4 = uStack_30 << 1 | (uint)((uStack_30 & 0x80000000) != 0);
      uStack_e0 = (uint)(&PTR_LAB_008081fd_3_0149e6f8)[uVar5 >> 0x1a ^ 0x2e] |
                  *(uint *)(&DAT_0149e7f8 + ((uVar5 >> 0x16 ^ 0x11) & 0x3f) * 4) |
                  *(uint *)(&DAT_0149e8f8 + ((uVar5 >> 0x12 ^ 0x27) & 0x3f) * 4) |
                  *(uint *)(&DAT_0149e9f8 + ((uVar5 >> 0xe ^ 0x2d) & 0x3f) * 4) |
                  *(uint *)(&DAT_0149eaf8 + ((uVar5 >> 10 ^ 0x17) & 0x3f) * 4) |
                  *(uint *)(&DAT_0149ebf8 + ((uVar5 >> 6 ^ 0xf) & 0x3f) * 4) |
                  *(uint *)(&DAT_0149ecf8 + ((uVar5 >> 2 ^ 0xf) & 0x3f) * 4) |
                  *(uint *)(&DAT_0149edf8 + ((uStack_e4 ^ 0x32) & 0x3f) * 4);
      uStack_8 = uStack_8 ^ uStack_e0;
      uVar5 = uStack_8 >> 1 | -(uint)((uStack_8 & 1) != 0) & 0x80000000;
      uStack_f4 = uStack_8 << 1 | (uint)((uStack_8 & 0x80000000) != 0);
      uStack_ec = (uint)(&PTR_LAB_008081fd_3_0149e6f8)[uVar5 >> 0x1a ^ 0x24] |
                  *(uint *)(&DAT_0149e7f8 + ((uVar5 >> 0x16 ^ 0x16) & 0x3f) * 4) |
                  *(uint *)(&DAT_0149e8f8 + ((uVar5 >> 0x12 ^ 0xb) & 0x3f) * 4) |
                  *(uint *)(&DAT_0149e9f8 + ((uVar5 >> 0xe ^ 0x2d) & 0x3f) * 4) |
                  *(uint *)(&DAT_0149eaf8 + ((uVar5 >> 10 ^ 0x2d) & 0x3f) * 4) |
                  *(uint *)(&DAT_0149ebf8 + ((uVar5 >> 6 ^ 0x1c) & 0x3f) * 4) |
                  *(uint *)(&DAT_0149ecf8 + ((uVar5 >> 2 ^ 0x31) & 0x3f) * 4) |
                  *(uint *)(&DAT_0149edf8 + ((uStack_f4 ^ 0x29) & 0x3f) * 4);
      uStack_30 = uStack_30 ^ uStack_ec;
      uVar5 = uStack_30 >> 1 | -(uint)((uStack_30 & 1) != 0) & 0x80000000;
      uStack_fc = uStack_30 << 1 | (uint)((uStack_30 & 0x80000000) != 0);
      uStack_f8 = (uint)(&PTR_LAB_008081fd_3_0149e6f8)[uVar5 >> 0x1a ^ 0x1f] |
                  *(uint *)(&DAT_0149e7f8 + ((uVar5 >> 0x16 ^ 10) & 0x3f) * 4) |
                  *(uint *)(&DAT_0149e8f8 + ((uVar5 >> 0x12 ^ 0x33) & 0x3f) * 4) |
                  *(uint *)(&DAT_0149e9f8 + ((uVar5 >> 0xe ^ 0x1e) & 0x3f) * 4) |
                  *(uint *)(&DAT_0149eaf8 + ((uVar5 >> 10 ^ 0x18) & 0x3f) * 4) |
                  *(uint *)(&DAT_0149ebf8 + ((uVar5 >> 6 ^ 0x35) & 0x3f) * 4) |
                  *(uint *)(&DAT_0149ecf8 + ((uVar5 >> 2 ^ 0x3b) & 0x3f) * 4) |
                  *(uint *)(&DAT_0149edf8 + ((uStack_fc ^ 0x1c) & 0x3f) * 4);
      uStack_8 = uStack_8 ^ uStack_f8;
      puStack_108 = &uStack_c;
      uStack_c._3_1_ = (byte)(uStack_8 >> 0x18);
      bVar2 = uStack_c._3_1_;
      uStack_c._0_1_ = (byte)uStack_8;
                    /* WARNING: Ignoring partial resolution of indirect */
      uStack_c._3_1_ = (byte)uStack_c;
      uStack_c = uStack_8;
      uVar5 = uStack_c;
      uStack_c = uVar5;
                    /* WARNING: Ignoring partial resolution of indirect */
      uStack_c._0_1_ = bVar2;
      uVar6 = uStack_c;
      uStack_c._2_1_ = SUB41(uVar5,2);
      uVar1 = uStack_c._2_1_;
      uStack_101 = uStack_c._2_1_;
      uStack_c._1_1_ = SUB41(uVar5,1);
                    /* WARNING: Ignoring partial resolution of indirect */
      uStack_c._2_1_ = uStack_c._1_1_;
      uStack_c = uVar6;
                    /* WARNING: Ignoring partial resolution of indirect */
      uStack_c._1_1_ = uVar1;
      puStack_110 = &uStack_8;
      uStack_8._3_1_ = (undefined1)(uStack_30 >> 0x18);
      uVar1 = uStack_8._3_1_;
      uStack_8._0_1_ = (undefined1)uStack_30;
      uVar5 = uStack_30;
                    /* WARNING: Ignoring partial resolution of indirect */
      uStack_8._3_1_ = (undefined1)uStack_8;
      uStack_8 = uVar5;
      uVar5 = uStack_8;
      uStack_8 = uVar5;
                    /* WARNING: Ignoring partial resolution of indirect */
      uStack_8._0_1_ = uVar1;
      uVar6 = uStack_8;
      uStack_8._2_1_ = SUB41(uVar5,2);
      uVar1 = uStack_8._2_1_;
      uStack_109 = uStack_8._2_1_;
      uStack_8._1_1_ = SUB41(uVar5,1);
                    /* WARNING: Ignoring partial resolution of indirect */
      uStack_8._2_1_ = uStack_8._1_1_;
      uStack_8 = uVar6;
                    /* WARNING: Ignoring partial resolution of indirect */
      uStack_8._1_1_ = uVar1;
      uStack_14 = uStack_c;
      uStack_10 = uStack_8;
      param_4[0] = 0;
      param_4[1] = 0;
      param_4[2] = 0;
      param_4[3] = 0;
      param_4[4] = 0;
      param_4[5] = 0;
      param_4[6] = 0;
      param_4[7] = 0;
      pbStack_128 = (byte *)&uStack_c;
      for (iStack_124 = 0; iStack_124 < 0x10; iStack_124 = iStack_124 + 2) {
        pbStack_120 = param_4;
        pbStack_114 = &DAT_0149f6f8 + ((int)(uint)*pbStack_128 >> 4) * 8 + iStack_124 * 0x80;
        pbStack_118 = &DAT_0149f6f8 + (*pbStack_128 & 0xf) * 8 + (iStack_124 + 1) * 0x80;
        for (iStack_11c = 8; iStack_11c != 0; iStack_11c = iStack_11c + -1) {
          *pbStack_120 = *pbStack_120 | *pbStack_114 | *pbStack_118;
          pbStack_118 = pbStack_118 + 1;
          pbStack_114 = pbStack_114 + 1;
          pbStack_120 = pbStack_120 + 1;
        }
        pbStack_128 = pbStack_128 + 1;
      }
    }
    else {
      *(undefined4 *)param_4 = *param_2;
      *(undefined4 *)(param_4 + 4) = param_2[1];
      uStack_138 = 0;
      uStack_134 = 0;
      pbStack_150 = param_4;
      for (iStack_14c = 0; iStack_14c < 0x10; iStack_14c = iStack_14c + 2) {
        puStack_148 = &uStack_138;
        pbStack_13c = &DAT_0149eef8 + ((int)(uint)*pbStack_150 >> 4) * 8 + iStack_14c * 0x80;
        pbStack_140 = &DAT_0149eef8 + (*pbStack_150 & 0xf) * 8 + (iStack_14c + 1) * 0x80;
        for (iStack_144 = 8; iStack_144 != 0; iStack_144 = iStack_144 + -1) {
          *(byte *)puStack_148 = (byte)*puStack_148 | *pbStack_13c | *pbStack_140;
          pbStack_140 = pbStack_140 + 1;
          pbStack_13c = pbStack_13c + 1;
          puStack_148 = (uint *)((int)puStack_148 + 1);
        }
        pbStack_150 = pbStack_150 + 1;
      }
      uStack_130 = uStack_138;
      uVar5 = uStack_130;
      uStack_12c = uStack_134;
      uVar6 = uStack_12c;
      uStack_130._3_1_ = (byte)(uStack_138 >> 0x18);
      bVar2 = uStack_130._3_1_;
      uStack_130._0_1_ = (byte)uStack_138;
                    /* WARNING: Ignoring partial resolution of indirect */
      uStack_130._3_1_ = (byte)uStack_130;
      uStack_130 = uVar5;
                    /* WARNING: Ignoring partial resolution of indirect */
      uStack_130._0_1_ = bVar2;
      uVar5 = uStack_130;
      uStack_130._2_1_ = (undefined1)(uStack_138 >> 0x10);
      uVar1 = uStack_130._2_1_;
      uStack_130._1_1_ = (undefined1)(uStack_138 >> 8);
                    /* WARNING: Ignoring partial resolution of indirect */
      uStack_130._2_1_ = uStack_130._1_1_;
      uStack_130 = uVar5;
                    /* WARNING: Ignoring partial resolution of indirect */
      uStack_130._1_1_ = uVar1;
      uStack_12c._3_1_ = (undefined1)(uStack_134 >> 0x18);
      uVar1 = uStack_12c._3_1_;
      uStack_12c._0_1_ = (undefined1)uStack_134;
                    /* WARNING: Ignoring partial resolution of indirect */
      uStack_12c._3_1_ = (undefined1)uStack_12c;
      uStack_12c = uVar6;
                    /* WARNING: Ignoring partial resolution of indirect */
      uStack_12c._0_1_ = uVar1;
      uVar5 = uStack_12c;
      uStack_12c._2_1_ = (undefined1)(uStack_134 >> 0x10);
      uVar1 = uStack_12c._2_1_;
      uStack_12c._1_1_ = (undefined1)(uStack_134 >> 8);
                    /* WARNING: Ignoring partial resolution of indirect */
      uStack_12c._2_1_ = uStack_12c._1_1_;
      uStack_12c = uVar5;
                    /* WARNING: Ignoring partial resolution of indirect */
      uStack_12c._1_1_ = uVar1;
      uVar5 = uStack_12c >> 1 | -(uint)((uStack_12c & 1) != 0) & 0x80000000;
      uVar6 = uStack_130 ^
              ((uint)(&PTR_LAB_008081fd_3_0149e6f8)[uVar5 >> 0x1a ^ 0x1f] |
               *(uint *)(&DAT_0149e7f8 + ((uVar5 >> 0x16 ^ 10) & 0x3f) * 4) |
               *(uint *)(&DAT_0149e8f8 + ((uVar5 >> 0x12 ^ 0x33) & 0x3f) * 4) |
               *(uint *)(&DAT_0149e9f8 + ((uVar5 >> 0xe ^ 0x1e) & 0x3f) * 4) |
               *(uint *)(&DAT_0149eaf8 + ((uVar5 >> 10 ^ 0x18) & 0x3f) * 4) |
               *(uint *)(&DAT_0149ebf8 + ((uVar5 >> 6 ^ 0x35) & 0x3f) * 4) |
               *(uint *)(&DAT_0149ecf8 + ((uVar5 >> 2 ^ 0x3b) & 0x3f) * 4) |
              *(uint *)(&DAT_0149edf8 +
                       (((uStack_12c << 1 | (uint)((uStack_12c & 0x80000000) != 0)) ^ 0x1c) & 0x3f)
                       * 4));
      uVar5 = uVar6 >> 1 | -(uint)((uVar6 & 1) != 0) & 0x80000000;
      uStack_12c = uStack_12c ^
                   ((uint)(&PTR_LAB_008081fd_3_0149e6f8)[uVar5 >> 0x1a ^ 0x24] |
                    *(uint *)(&DAT_0149e7f8 + ((uVar5 >> 0x16 ^ 0x16) & 0x3f) * 4) |
                    *(uint *)(&DAT_0149e8f8 + ((uVar5 >> 0x12 ^ 0xb) & 0x3f) * 4) |
                    *(uint *)(&DAT_0149e9f8 + ((uVar5 >> 0xe ^ 0x2d) & 0x3f) * 4) |
                    *(uint *)(&DAT_0149eaf8 + ((uVar5 >> 10 ^ 0x2d) & 0x3f) * 4) |
                    *(uint *)(&DAT_0149ebf8 + ((uVar5 >> 6 ^ 0x1c) & 0x3f) * 4) |
                    *(uint *)(&DAT_0149ecf8 + ((uVar5 >> 2 ^ 0x31) & 0x3f) * 4) |
                   *(uint *)(&DAT_0149edf8 +
                            (((uVar6 << 1 | (uint)((uVar6 & 0x80000000) != 0)) ^ 0x29) & 0x3f) * 4))
      ;
      uVar5 = uStack_12c >> 1 | -(uint)((uStack_12c & 1) != 0) & 0x80000000;
      uVar6 = uVar6 ^ ((uint)(&PTR_LAB_008081fd_3_0149e6f8)[uVar5 >> 0x1a ^ 0x2e] |
                       *(uint *)(&DAT_0149e7f8 + ((uVar5 >> 0x16 ^ 0x11) & 0x3f) * 4) |
                       *(uint *)(&DAT_0149e8f8 + ((uVar5 >> 0x12 ^ 0x27) & 0x3f) * 4) |
                       *(uint *)(&DAT_0149e9f8 + ((uVar5 >> 0xe ^ 0x2d) & 0x3f) * 4) |
                       *(uint *)(&DAT_0149eaf8 + ((uVar5 >> 10 ^ 0x17) & 0x3f) * 4) |
                       *(uint *)(&DAT_0149ebf8 + ((uVar5 >> 6 ^ 0xf) & 0x3f) * 4) |
                       *(uint *)(&DAT_0149ecf8 + ((uVar5 >> 2 ^ 0xf) & 0x3f) * 4) |
                      *(uint *)(&DAT_0149edf8 +
                               (((uStack_12c << 1 | (uint)((uStack_12c & 0x80000000) != 0)) ^ 0x32)
                               & 0x3f) * 4));
      uVar5 = uVar6 >> 1 | -(uint)((uVar6 & 1) != 0) & 0x80000000;
      uStack_12c = uStack_12c ^
                   ((uint)(&PTR_LAB_008081fd_3_0149e6f8)[uVar5 >> 0x1a ^ 6] |
                    *(uint *)(&DAT_0149e7f8 + ((uVar5 >> 0x16 ^ 0x35) & 0x3f) * 4) |
                    *(uint *)(&DAT_0149e8f8 + ((uVar5 >> 0x12 ^ 0xe) & 0x3f) * 4) |
                    *(uint *)(&DAT_0149e9f8 + ((uVar5 >> 0xe ^ 0x27) & 0x3f) * 4) |
                    *(uint *)(&DAT_0149eaf8 + ((uVar5 >> 10 ^ 0x2b) & 0x3f) * 4) |
                    *(uint *)(&DAT_0149ebf8 + ((uVar5 >> 6 ^ 0x25) & 0x3f) * 4) |
                    *(uint *)(&DAT_0149ecf8 + ((uVar5 >> 2 ^ 0x39) & 0x3f) * 4) |
                   *(uint *)(&DAT_0149edf8 +
                            (((uVar6 << 1 | (uint)((uVar6 & 0x80000000) != 0)) ^ 0xe) & 0x3f) * 4));
      uVar5 = uStack_12c >> 1 | -(uint)((uStack_12c & 1) != 0) & 0x80000000;
      uVar6 = uVar6 ^ ((uint)(&PTR_LAB_008081fd_3_0149e6f8)[uVar5 >> 0x1a ^ 0x25] |
                       *(uint *)(&DAT_0149e7f8 + ((uVar5 >> 0x16 ^ 0x3c) & 0x3f) * 4) |
                       *(uint *)(&DAT_0149e8f8 + ((uVar5 >> 0x12 ^ 0xf) & 0x3f) * 4) |
                       *(uint *)(&DAT_0149e9f8 + ((uVar5 >> 0xe ^ 0xd) & 0x3f) * 4) |
                       *(uint *)(&DAT_0149eaf8 + ((uVar5 >> 10 ^ 0x3f) & 0x3f) * 4) |
                       *(uint *)(&DAT_0149ebf8 + ((uVar5 >> 6 ^ 10) & 0x3f) * 4) |
                       *(uint *)(&DAT_0149ecf8 + ((uVar5 >> 2 ^ 0x14) & 0x3f) * 4) |
                      *(uint *)(&DAT_0149edf8 +
                               (((uStack_12c << 1 | (uint)((uStack_12c & 0x80000000) != 0)) ^ 0x2b)
                               & 0x3f) * 4));
      uVar5 = uVar6 >> 1 | -(uint)((uVar6 & 1) != 0) & 0x80000000;
      uStack_12c = uStack_12c ^
                   ((uint)(&PTR_LAB_008081fd_3_0149e6f8)[uVar5 >> 0x1a ^ 0x37] |
                    *(uint *)(&DAT_0149e7f8 + ((uVar5 >> 0x16 ^ 0x15) & 0x3f) * 4) |
                    *(uint *)(&DAT_0149e8f8 + ((uVar5 >> 0x12 ^ 7) & 0x3f) * 4) |
                    *(uint *)(&DAT_0149e9f8 + ((uVar5 >> 0xe ^ 0x35) & 0x3f) * 4) |
                    *(uint *)(&DAT_0149eaf8 + ((uVar5 >> 10 ^ 0x18) & 0x3f) * 4) |
                    *(uint *)(&DAT_0149ebf8 + ((uVar5 >> 6 ^ 0x3f) & 0x3f) * 4) |
                    *(uint *)(&DAT_0149ecf8 + ((uVar5 >> 2 ^ 0x1b) & 0x3f) * 4) |
                   *(uint *)(&DAT_0149edf8 +
                            (((uVar6 << 1 | (uint)((uVar6 & 0x80000000) != 0)) ^ 2) & 0x3f) * 4));
      uVar5 = uStack_12c >> 1 | -(uint)((uStack_12c & 1) != 0) & 0x80000000;
      uVar6 = uVar6 ^ ((uint)(&PTR_LAB_008081fd_3_0149e6f8)[uVar5 >> 0x1a ^ 4] |
                       *(uint *)(&DAT_0149e7f8 + ((uVar5 >> 0x16 ^ 0x35) & 0x3f) * 4) |
                       *(uint *)(&DAT_0149e8f8 + ((uVar5 >> 0x12 ^ 0x1f) & 0x3f) * 4) |
                       *(uint *)(&DAT_0149e9f8 + ((uVar5 >> 0xe ^ 0x31) & 0x3f) * 4) |
                       *(uint *)(&DAT_0149eaf8 + ((uVar5 >> 10 ^ 0x2f) & 0x3f) * 4) |
                       *(uint *)(&DAT_0149ebf8 + ((uVar5 >> 6 ^ 0xe) & 0x3f) * 4) |
                       *(uint *)(&DAT_0149ecf8 + ((uVar5 >> 2 ^ 5) & 0x3f) * 4) |
                      *(uint *)(&DAT_0149edf8 +
                               (((uStack_12c << 1 | (uint)((uStack_12c & 0x80000000) != 0)) ^ 0x1d)
                               & 0x3f) * 4));
      uVar5 = uVar6 >> 1 | -(uint)((uVar6 & 1) != 0) & 0x80000000;
      uStack_12c = uStack_12c ^
                   ((uint)(&PTR_LAB_008081fd_3_0149e6f8)[uVar5 >> 0x1a ^ 0x2d] |
                    *(uint *)(&DAT_0149e7f8 + ((uVar5 >> 0x16 ^ 0x17) & 0x3f) * 4) |
                    *(uint *)(&DAT_0149e8f8 + ((uVar5 >> 0x12 ^ 0xf) & 0x3f) * 4) |
                    *(uint *)(&DAT_0149e9f8 + ((uVar5 >> 0xe ^ 5) & 0x3f) * 4) |
                    *(uint *)(&DAT_0149eaf8 + ((uVar5 >> 10 ^ 0x17) & 0x3f) * 4) |
                    *(uint *)(&DAT_0149ebf8 + ((uVar5 >> 6 ^ 0x22) & 0x3f) * 4) |
                    *(uint *)(&DAT_0149ecf8 + ((uVar5 >> 2 ^ 0x3f) & 0x3f) * 4) |
                   *(uint *)(&DAT_0149edf8 +
                            (((uVar6 << 1 | (uint)((uVar6 & 0x80000000) != 0)) ^ 2) & 0x3f) * 4));
      uVar5 = uStack_12c >> 1 | -(uint)((uStack_12c & 1) != 0) & 0x80000000;
      uVar6 = uVar6 ^ ((uint)(&PTR_LAB_008081fd_3_0149e6f8)[uVar5 >> 0x1a ^ 0xb] |
                       *(uint *)(&DAT_0149e7f8 + ((uVar5 >> 0x16 ^ 0x2f) & 0x3f) * 4) |
                       *(uint *)(&DAT_0149e8f8 + ((uVar5 >> 0x12 ^ 0x18) & 0x3f) * 4) |
                       *(uint *)(&DAT_0149e9f8 + ((uVar5 >> 0xe ^ 0x1a) & 0x3f) * 4) |
                       *(uint *)(&DAT_0149eaf8 + ((uVar5 >> 10 ^ 8) & 0x3f) * 4) |
                       *(uint *)(&DAT_0149ebf8 + ((uVar5 >> 6 ^ 0x35) & 0x3f) * 4) |
                       *(uint *)(&DAT_0149ecf8 + ((uVar5 >> 2 ^ 0x2f) & 0x3f) * 4) |
                      *(uint *)(&DAT_0149edf8 +
                               (((uStack_12c << 1 | (uint)((uStack_12c & 0x80000000) != 0)) ^ 0xe) &
                               0x3f) * 4));
      uVar5 = uVar6 >> 1 | -(uint)((uVar6 & 1) != 0) & 0x80000000;
      uStack_12c = uStack_12c ^
                   ((uint)(&PTR_LAB_008081fd_3_0149e6f8)[uVar5 >> 0x1a ^ 0x3f] |
                    *(uint *)(&DAT_0149e7f8 + ((uVar5 >> 0x16 ^ 0x2a) & 0x3f) * 4) |
                    *(uint *)(&DAT_0149e8f8 + ((uVar5 >> 0x12 ^ 0x29) & 0x3f) * 4) |
                    *(uint *)(&DAT_0149e9f8 + ((uVar5 >> 0xe ^ 0x1a) & 0x3f) * 4) |
                    *(uint *)(&DAT_0149eaf8 + ((uVar5 >> 10 ^ 0x3f) & 0x3f) * 4) |
                    *(uint *)(&DAT_0149ebf8 + ((uVar5 >> 6 ^ 0x32) & 0x3f) * 4) |
                    *(uint *)(&DAT_0149ecf8 + ((uVar5 >> 2 ^ 4) & 0x3f) * 4) |
                   *(uint *)(&DAT_0149edf8 +
                            (((uVar6 << 1 | (uint)((uVar6 & 0x80000000) != 0)) ^ 0x3d) & 0x3f) * 4))
      ;
      uVar5 = uStack_12c >> 1 | -(uint)((uStack_12c & 1) != 0) & 0x80000000;
      uVar6 = uVar6 ^ ((uint)(&PTR_LAB_008081fd_3_0149e6f8)[uVar5 >> 0x1a ^ 0x3b] |
                       *(uint *)(&DAT_0149e7f8 + ((uVar5 >> 0x16 ^ 0x29) & 0x3f) * 4) |
                       *(uint *)(&DAT_0149e8f8 + ((uVar5 >> 0x12 ^ 0x32) & 0x3f) * 4) |
                       *(uint *)(&DAT_0149e9f8 + ((uVar5 >> 0xe ^ 0x32) & 0x3f) * 4) |
                       *(uint *)(&DAT_0149eaf8 + ((uVar5 >> 10 ^ 0x10) & 0x3f) * 4) |
                       *(uint *)(&DAT_0149ebf8 + ((uVar5 >> 6 ^ 0x33) & 0x3f) * 4) |
                       *(uint *)(&DAT_0149ecf8 + ((uVar5 >> 2 ^ 0x3a) & 0x3f) * 4) |
                      *(uint *)(&DAT_0149edf8 +
                               (((uStack_12c << 1 | (uint)((uStack_12c & 0x80000000) != 0)) ^ 0x13)
                               & 0x3f) * 4));
      uVar5 = uVar6 >> 1 | -(uint)((uVar6 & 1) != 0) & 0x80000000;
      uStack_12c = uStack_12c ^
                   ((uint)(&PTR_LAB_008081fd_3_0149e6f8)[uVar5 >> 0x1a ^ 0x19] |
                    *(uint *)(&DAT_0149e7f8 + ((uVar5 >> 0x16 ^ 0x3a) & 0x3f) * 4) |
                    *(uint *)(&DAT_0149e8f8 + ((uVar5 >> 0x12 ^ 0x18) & 0x3f) * 4) |
                    *(uint *)(&DAT_0149e9f8 + ((uVar5 >> 0xe ^ 0x3a) & 0x3f) * 4) |
                    *(uint *)(&DAT_0149eaf8 + ((uVar5 >> 10 ^ 0x2c) & 0x3f) * 4) |
                    *(uint *)(&DAT_0149ebf8 + ((uVar5 >> 6 ^ 0x1c) & 0x3f) * 4) |
                    *(uint *)(&DAT_0149ecf8 + ((uVar5 >> 2 ^ 0x26) & 0x3f) * 4) |
                   *(uint *)(&DAT_0149edf8 +
                            (((uVar6 << 1 | (uint)((uVar6 & 0x80000000) != 0)) ^ 0x3d) & 0x3f) * 4))
      ;
      uVar5 = uStack_12c >> 1 | -(uint)((uStack_12c & 1) != 0) & 0x80000000;
      uVar6 = uVar6 ^ ((uint)(&PTR_LAB_008081fd_3_0149e6f8)[uVar5 >> 0x1a ^ 0x3b] |
                       *(uint *)(&DAT_0149e7f8 + ((uVar5 >> 0x16 ^ 10) & 0x3f) * 4) |
                       *(uint *)(&DAT_0149e8f8 + ((uVar5 >> 0x12 ^ 0x30) & 0x3f) * 4) |
                       *(uint *)(&DAT_0149e9f8 + ((uVar5 >> 0xe ^ 0x1f) & 0x3f) * 4) |
                       *(uint *)(&DAT_0149eaf8 + ((uVar5 >> 10 ^ 0x16) & 0x3f) * 4) |
                       *(uint *)(&DAT_0149ebf8 + ((uVar5 >> 6 ^ 0x23) & 0x3f) * 4) |
                       *(uint *)(&DAT_0149ecf8 + ((uVar5 >> 2 ^ 0x2f) & 0x3f) * 4) |
                      *(uint *)(&DAT_0149edf8 +
                               (((uStack_12c << 1 | (uint)((uStack_12c & 0x80000000) != 0)) ^ 0x34)
                               & 0x3f) * 4));
      uVar5 = uVar6 >> 1 | -(uint)((uVar6 & 1) != 0) & 0x80000000;
      uStack_12c = uStack_12c ^
                   ((uint)(&PTR_LAB_008081fd_3_0149e6f8)[uVar5 >> 0x1a ^ 0x1a] |
                    *(uint *)(&DAT_0149e7f8 + ((uVar5 >> 0x16 ^ 0x2a) & 0x3f) * 4) |
                    *(uint *)(&DAT_0149e8f8 + ((uVar5 >> 0x12 ^ 0x34) & 0x3f) * 4) |
                    *(uint *)(&DAT_0149e9f8 + ((uVar5 >> 0xe ^ 0x36) & 0x3f) * 4) |
                    *(uint *)(&DAT_0149eaf8 + ((uVar5 >> 10 ^ 0x21) & 0x3f) * 4) |
                    *(uint *)(&DAT_0149ebf8 + ((uVar5 >> 6 ^ 0x35) & 0x3f) * 4) |
                    *(uint *)(&DAT_0149ecf8 + ((uVar5 >> 2 ^ 0x38) & 0x3f) * 4) |
                   *(uint *)(&DAT_0149edf8 +
                            (((uVar6 << 1 | (uint)((uVar6 & 0x80000000) != 0)) ^ 0x2d) & 0x3f) * 4))
      ;
      uVar5 = uStack_12c >> 1 | -(uint)((uStack_12c & 1) != 0) & 0x80000000;
      uVar6 = uVar6 ^ ((uint)(&PTR_LAB_008081fd_3_0149e6f8)[uVar5 >> 0x1a ^ 0x1d] |
                       *(uint *)(&DAT_0149e7f8 + ((uVar5 >> 0x16 ^ 0x2e) & 0x3f) * 4) |
                       *(uint *)(&DAT_0149e8f8 + ((uVar5 >> 0x12 ^ 0x30) & 0x3f) * 4) |
                       *(uint *)(&DAT_0149e9f8 + ((uVar5 >> 0xe ^ 10) & 0x3f) * 4) |
                       *(uint *)(&DAT_0149eaf8 + ((uVar5 >> 10 ^ 0x36) & 0x3f) * 4) |
                       *(uint *)(&DAT_0149ebf8 + ((uVar5 >> 6 ^ 0x19) & 0x3f) * 4) |
                       *(uint *)(&DAT_0149ecf8 + ((uVar5 >> 2 ^ 6) & 0x3f) * 4) |
                      *(uint *)(&DAT_0149edf8 +
                               (((uStack_12c << 1 | (uint)((uStack_12c & 0x80000000) != 0)) ^ 0x3b)
                               & 0x3f) * 4));
      uVar5 = uVar6 >> 1 | -(uint)((uVar6 & 1) != 0) & 0x80000000;
      uStack_12c = uStack_12c ^
                   ((uint)(&PTR_LAB_008081fd_3_0149e6f8)[uVar5 >> 0x1a ^ 0x24] |
                    *(uint *)(&DAT_0149e7f8 + ((uVar5 >> 0x16 ^ 0x15) & 0x3f) * 4) |
                    *(uint *)(&DAT_0149e8f8 + ((uVar5 >> 0x12 ^ 0x3e) & 0x3f) * 4) |
                    *(uint *)(&DAT_0149e9f8 + ((uVar5 >> 0xe ^ 0x34) & 0x3f) * 4) |
                    *(uint *)(&DAT_0149eaf8 + ((uVar5 >> 10 ^ 0x32) & 0x3f) * 4) |
                    *(uint *)(&DAT_0149ebf8 + ((uVar5 >> 6 ^ 0x2b) & 0x3f) * 4) |
                    *(uint *)(&DAT_0149ecf8 + ((uVar5 >> 2 ^ 0x39) & 0x3f) * 4) |
                   *(uint *)(&DAT_0149edf8 +
                            (((uVar6 << 1 | (uint)((uVar6 & 0x80000000) != 0)) ^ 0x12) & 0x3f) * 4))
      ;
      uStack_130._3_1_ = (byte)(uStack_12c >> 0x18);
      bVar2 = uStack_130._3_1_;
      uStack_130._0_1_ = (byte)uStack_12c;
      uVar5 = uStack_12c;
                    /* WARNING: Ignoring partial resolution of indirect */
      uStack_130._3_1_ = (byte)uStack_130;
      uStack_130 = uVar5;
                    /* WARNING: Ignoring partial resolution of indirect */
      uStack_130._0_1_ = bVar2;
      uVar5 = uStack_130;
      uStack_130._2_1_ = (undefined1)(uStack_12c >> 0x10);
      uVar1 = uStack_130._2_1_;
      uStack_130._1_1_ = (undefined1)(uStack_12c >> 8);
                    /* WARNING: Ignoring partial resolution of indirect */
      uStack_130._2_1_ = uStack_130._1_1_;
      uStack_130 = uVar5;
                    /* WARNING: Ignoring partial resolution of indirect */
      uStack_130._1_1_ = uVar1;
      uStack_12c._3_1_ = (undefined1)(uVar6 >> 0x18);
      uVar1 = uStack_12c._3_1_;
      uStack_12c._0_1_ = (undefined1)uVar6;
      uVar5 = uVar6;
                    /* WARNING: Ignoring partial resolution of indirect */
      uStack_12c._3_1_ = (undefined1)uStack_12c;
      uStack_12c = uVar5;
                    /* WARNING: Ignoring partial resolution of indirect */
      uStack_12c._0_1_ = uVar1;
      uVar5 = uStack_12c;
      uStack_12c._2_1_ = (undefined1)(uVar6 >> 0x10);
      uVar1 = uStack_12c._2_1_;
      uStack_12c._1_1_ = (undefined1)(uVar6 >> 8);
                    /* WARNING: Ignoring partial resolution of indirect */
      uStack_12c._2_1_ = uStack_12c._1_1_;
      uStack_12c = uVar5;
                    /* WARNING: Ignoring partial resolution of indirect */
      uStack_12c._1_1_ = uVar1;
      uStack_138 = uStack_130;
      uStack_134 = uStack_12c;
      param_4[0] = 0;
      param_4[1] = 0;
      param_4[2] = 0;
      param_4[3] = 0;
      param_4[4] = 0;
      param_4[5] = 0;
      param_4[6] = 0;
      param_4[7] = 0;
      pbStack_24c = (byte *)&uStack_130;
      for (iStack_248 = 0; iStack_248 < 0x10; iStack_248 = iStack_248 + 2) {
        pbStack_244 = param_4;
        pbStack_238 = &DAT_0149f6f8 + ((int)(uint)*pbStack_24c >> 4) * 8 + iStack_248 * 0x80;
        pbStack_23c = &DAT_0149f6f8 + (*pbStack_24c & 0xf) * 8 + (iStack_248 + 1) * 0x80;
        for (iStack_240 = 8; iStack_240 != 0; iStack_240 = iStack_240 + -1) {
          *pbStack_244 = *pbStack_244 | *pbStack_238 | *pbStack_23c;
          pbStack_23c = pbStack_23c + 1;
          pbStack_238 = pbStack_238 + 1;
          pbStack_244 = pbStack_244 + 1;
        }
        pbStack_24c = pbStack_24c + 1;
      }
    }
    *param_5 = param_3;
    FUN_01169bb0();
    uVar4 = 0;
  }
  return uVar4;
}

