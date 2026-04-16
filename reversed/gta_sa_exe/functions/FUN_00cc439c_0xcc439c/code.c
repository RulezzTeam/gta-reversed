/*
 * Decompiled function
 * Entry address: 0xcc439c
 * Signature: undefined FUN_00cc439c(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ 0x171cc8f7 | (global)
 * CALLEE: ? @ 0x171cc90f | (global)
 * CALLEE: ? @ 0x171cc997 | (global)
 * TYPE: byte * | byte
 * TYPE: undefined4 * | undefined4
 * TYPE: uint * | uint
 * TYPE: undefined1 | undefined1
 * TYPE: undefined2 | undefined2
 * TYPE: int | int
 * TYPE: bool | bool
 */

/* WARNING: Instruction at (ram,0x00cc717c) overlaps instruction at (ram,0x00cc7179)
    */
/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: Removing unreachable block (ram,0x00cc7085) */
/* WARNING: Removing unreachable block (ram,0x00cc6ed6) */
/* WARNING: Removing unreachable block (ram,0x00cc6b3d) */
/* WARNING: Removing unreachable block (ram,0x00cc65b0) */
/* WARNING: Removing unreachable block (ram,0x00cc6023) */
/* WARNING: Removing unreachable block (ram,0x00cc5aa4) */
/* WARNING: Removing unreachable block (ram,0x00cc5517) */
/* WARNING: Removing unreachable block (ram,0x00cc5014) */
/* WARNING: Removing unreachable block (ram,0x00cc4bd9) */
/* WARNING: Removing unreachable block (ram,0x00cc479c) */
/* WARNING: Removing unreachable block (ram,0x00cc43db) */
/* WARNING: Removing unreachable block (ram,0x00cc43fa) */
/* WARNING: Removing unreachable block (ram,0x00cc4690) */
/* WARNING: Removing unreachable block (ram,0x00cc4ac9) */
/* WARNING: Removing unreachable block (ram,0x00cc4f05) */
/* WARNING: Removing unreachable block (ram,0x00cc53b4) */
/* WARNING: Removing unreachable block (ram,0x00cc5940) */
/* WARNING: Removing unreachable block (ram,0x00cc5ec3) */
/* WARNING: Removing unreachable block (ram,0x00cc644d) */
/* WARNING: Removing unreachable block (ram,0x00cc69d9) */
/* WARNING: Removing unreachable block (ram,0x00cc6ef5) */
/* WARNING: Removing unreachable block (ram,0x00cc710d) */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined4 FUN_00cc439c(byte *param_1,undefined4 *param_2)

{
  uint *puVar1;
  undefined4 uVar2;
  undefined1 uVar3;
  uint uVar4;
  uint uVar5;
  byte *pbVar6;
  uint uVar7;
  uint extraout_ECX;
  uint extraout_ECX_00;
  int *piVar8;
  uint *puVar9;
  uint *puVar10;
  byte **ppbVar11;
  undefined1 *puVar12;
  uint *puVar13;
  uint unaff_ESI;
  uint unaff_EDI;
  undefined2 in_SS;
  undefined2 uVar14;
  bool bVar15;
  byte bVar16;
  byte bVar17;
  byte in_AF;
  byte bVar18;
  byte bVar19;
  byte in_TF;
  byte bVar20;
  byte in_IF;
  byte bVar21;
  bool bVar22;
  byte bVar23;
  byte bVar24;
  byte in_NT;
  byte bVar25;
  byte in_AC;
  byte bVar26;
  byte in_VIF;
  byte bVar27;
  byte in_VIP;
  byte bVar28;
  byte in_ID;
  byte bVar29;
  uint uVar30;
  undefined4 uStack_134;
  undefined2 uStack_130;
  ushort uStack_12e;
  byte *pbStack_12c;
  byte *pbStack_128;
  uint uStack_124;
  byte *pbStack_120;
  byte *pbStack_11c;
  byte *pbStack_118;
  byte *pbStack_114;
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
  
  bVar22 = false;
  ppbVar11 = &pbStack_128;
  *(undefined4 *)param_1 = *param_2;
  *(undefined4 *)(param_1 + 4) = param_2[1];
  uStack_14 = 0;
  uStack_10 = 0;
  pbStack_2c = param_1;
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
  uVar7 = uStack_c;
  uStack_8 = uStack_10;
  uVar30 = uStack_8;
  uStack_c._3_1_ = (byte)(uStack_14 >> 0x18);
  bVar16 = uStack_c._3_1_;
  uStack_c._0_1_ = (byte)uStack_14;
                    /* WARNING: Ignoring partial resolution of indirect */
  uStack_c._3_1_ = (byte)uStack_c;
  uStack_c = uVar7;
                    /* WARNING: Ignoring partial resolution of indirect */
  uStack_c._0_1_ = bVar16;
  uVar7 = uStack_c;
  uStack_c._2_1_ = (undefined1)(uStack_14 >> 0x10);
  uVar3 = uStack_c._2_1_;
  uStack_c._1_1_ = (undefined1)(uStack_14 >> 8);
                    /* WARNING: Ignoring partial resolution of indirect */
  uStack_c._2_1_ = uStack_c._1_1_;
  uStack_c = uVar7;
                    /* WARNING: Ignoring partial resolution of indirect */
  uStack_c._1_1_ = uVar3;
  uStack_8._3_1_ = (undefined1)(uStack_10 >> 0x18);
  uVar3 = uStack_8._3_1_;
  uStack_8._0_1_ = (undefined1)uStack_10;
                    /* WARNING: Ignoring partial resolution of indirect */
  uStack_8._3_1_ = (undefined1)uStack_8;
  uStack_8 = uVar30;
                    /* WARNING: Ignoring partial resolution of indirect */
  uStack_8._0_1_ = uVar3;
  uVar7 = uStack_8;
  uStack_8._2_1_ = (undefined1)(uStack_10 >> 0x10);
  uVar3 = uStack_8._2_1_;
  uStack_8._1_1_ = (undefined1)(uStack_10 >> 8);
                    /* WARNING: Ignoring partial resolution of indirect */
  uStack_8._2_1_ = uStack_8._1_1_;
  uStack_8 = uVar7;
                    /* WARNING: Ignoring partial resolution of indirect */
  uStack_8._1_1_ = uVar3;
  uVar7 = uStack_8 >> 1 | -(uint)((uStack_8 & 1) != 0) & 0x80000000;
  uVar4 = uStack_c ^
          ((uint)(&PTR_LAB_008081fd_3_0149e6f8)[uVar7 >> 0x1a] |
           *(uint *)(&DAT_0149e7f8 + ((uVar7 >> 0x16 ^ 0x21) & 0x3f) * 4) |
           *(uint *)(&DAT_0149e8f8 + ((uVar7 >> 0x12 ^ 0x23) & 0x3f) * 4) |
           *(uint *)(&DAT_0149e9f8 + ((uVar7 >> 0xe ^ 0x27) & 0x3f) * 4) |
           *(uint *)(&DAT_0149eaf8 + ((uVar7 >> 10 ^ 0x3e) & 0x3f) * 4) |
           *(uint *)(&DAT_0149ebf8 + ((uVar7 >> 6 ^ 0x22) & 0x3f) * 4) |
           *(uint *)(&DAT_0149ecf8 + ((uVar7 >> 2 ^ 0x1a) & 0x3f) * 4) |
          *(uint *)(&DAT_0149edf8 +
                   (((uStack_8 << 1 | (uint)((uStack_8 & 0x80000000) != 0)) ^ 3) & 0x3f) * 4));
  uVar7 = uVar4 >> 1 | -(uint)((uVar4 & 1) != 0) & 0x80000000;
  uVar5 = uStack_8 ^
          ((uint)(&PTR_LAB_008081fd_3_0149e6f8)[uVar7 >> 0x1a ^ 0x3c] |
           *(uint *)(&DAT_0149e7f8 + ((uVar7 >> 0x16 ^ 0x23) & 0x3f) * 4) |
           *(uint *)(&DAT_0149e8f8 + ((uVar7 >> 0x12 ^ 0x34) & 0x3f) * 4) |
           *(uint *)(&DAT_0149e9f8 + ((uVar7 >> 0xe ^ 8) & 0x3f) * 4) |
           *(uint *)(&DAT_0149eaf8 + ((uVar7 >> 10 ^ 8) & 0x3f) * 4) |
           *(uint *)(&DAT_0149ebf8 + ((uVar7 >> 6 ^ 0x33) & 0x3f) * 4) |
           *(uint *)(&DAT_0149ecf8 + ((uVar7 >> 2 ^ 0x2b) & 0x3f) * 4) |
          *(uint *)(&DAT_0149edf8 +
                   (((uVar4 << 1 | (uint)((uVar4 & 0x80000000) != 0)) ^ 0x19) & 0x3f) * 4));
  uVar7 = uVar5 >> 1 | -(uint)((uVar5 & 1) != 0) & 0x80000000;
  uVar4 = uVar4 ^ ((uint)(&PTR_LAB_008081fd_3_0149e6f8)[uVar7 >> 0x1a ^ 0xb] |
                   *(uint *)(&DAT_0149e7f8 + ((uVar7 >> 0x16 ^ 6) & 0x3f) * 4) |
                   *(uint *)(&DAT_0149e8f8 + ((uVar7 >> 0x12 ^ 0x3a) & 0x3f) * 4) |
                   *(uint *)(&DAT_0149e9f8 + ((uVar7 >> 0xe ^ 0x22) & 0x3f) * 4) |
                   *(uint *)(&DAT_0149eaf8 + ((uVar7 >> 10 ^ 0x35) & 0x3f) * 4) |
                   *(uint *)(&DAT_0149ebf8 + ((uVar7 >> 6 ^ 0x12) & 0x3f) * 4) |
                   *(uint *)(&DAT_0149ecf8 + ((uVar7 >> 2 ^ 0x22) & 0x3f) * 4) |
                  *(uint *)(&DAT_0149edf8 +
                           (((uVar5 << 1 | (uint)((uVar5 & 0x80000000) != 0)) ^ 0x3d) & 0x3f) * 4));
  uVar7 = uVar4 >> 1 | -(uint)((uVar4 & 1) != 0) & 0x80000000;
  uVar5 = uVar5 ^ ((uint)(&PTR_LAB_008081fd_3_0149e6f8)[uVar7 >> 0x1a ^ 0x20] |
                   *(uint *)(&DAT_0149e7f8 + ((uVar7 >> 0x16 ^ 0x3a) & 0x3f) * 4) |
                   *(uint *)(&DAT_0149e8f8 + ((uVar7 >> 0x12 ^ 0x21) & 0x3f) * 4) |
                   *(uint *)(&DAT_0149e9f8 + ((uVar7 >> 0xe ^ 0x1a) & 0x3f) * 4) |
                   *(uint *)(&DAT_0149eaf8 + ((uVar7 >> 10 ^ 0x14) & 0x3f) * 4) |
                   *(uint *)(&DAT_0149ebf8 + ((uVar7 >> 6 ^ 1) & 0x3f) * 4) |
                   *(uint *)(&DAT_0149ecf8 + ((uVar7 >> 2 ^ 0x2a) & 0x3f) * 4) |
                  *(uint *)(&DAT_0149edf8 +
                           (((uVar4 << 1 | (uint)((uVar4 & 0x80000000) != 0)) ^ 0x36) & 0x3f) * 4));
  uVar7 = uVar5 >> 1 | -(uint)((uVar5 & 1) != 0) & 0x80000000;
  uVar4 = uVar4 ^ ((uint)(&PTR_LAB_008081fd_3_0149e6f8)[uVar7 >> 0x1a ^ 0x13] |
                   *(uint *)(&DAT_0149e7f8 + ((uVar7 >> 0x16 ^ 9) & 0x3f) * 4) |
                   *(uint *)(&DAT_0149e8f8 + ((uVar7 >> 0x12 ^ 0x20) & 0x3f) * 4) |
                   *(uint *)(&DAT_0149e9f8 + ((uVar7 >> 0xe ^ 0x2d) & 0x3f) * 4) |
                   *(uint *)(&DAT_0149eaf8 + ((uVar7 >> 10 ^ 0x2c) & 0x3f) * 4) |
                   *(uint *)(&DAT_0149ebf8 + ((uVar7 >> 6 ^ 0x15) & 0x3f) * 4) |
                   *(uint *)(&DAT_0149ecf8 + ((uVar7 >> 2 ^ 0x2c) & 0x3f) * 4) |
                  *(uint *)(&DAT_0149edf8 +
                           (((uVar5 << 1 | (uint)((uVar5 & 0x80000000) != 0)) ^ 0x2c) & 0x3f) * 4));
  uVar7 = uVar4 >> 1 | -(uint)((uVar4 & 1) != 0) & 0x80000000;
  uVar5 = uVar5 ^ ((uint)(&PTR_LAB_008081fd_3_0149e6f8)[uVar7 >> 0x1a ^ 0x1a] |
                   *(uint *)(&DAT_0149e7f8 + ((uVar7 >> 0x16 ^ 0x20) & 0x3f) * 4) |
                   *(uint *)(&DAT_0149e8f8 + ((uVar7 >> 0x12 ^ 0x1c) & 0x3f) * 4) |
                   *(uint *)(&DAT_0149e9f8 + ((uVar7 >> 0xe ^ 0x18) & 0x3f) * 4) |
                   *(uint *)(&DAT_0149eaf8 + ((uVar7 >> 10 ^ 0x32) & 0x3f) * 4) |
                   *(uint *)(&DAT_0149ebf8 + ((uVar7 >> 6 ^ 0x33) & 0x3f) * 4) |
                   *(uint *)(&DAT_0149ecf8 + ((uVar7 >> 2 ^ 0xc) & 0x3f) * 4) |
                  *(uint *)(&DAT_0149edf8 +
                           (((uVar4 << 1 | (uint)((uVar4 & 0x80000000) != 0)) ^ 0x38) & 0x3f) * 4));
  uVar7 = uVar5 >> 1 | -(uint)((uVar5 & 1) != 0) & 0x80000000;
  uVar4 = uVar4 ^ ((uint)(&PTR_LAB_008081fd_3_0149e6f8)[uVar7 >> 0x1a ^ 0x27] |
                   *(uint *)(&DAT_0149e7f8 + ((uVar7 >> 0x16 ^ 0x26) & 0x3f) * 4) |
                   *(uint *)(&DAT_0149e8f8 + ((uVar7 >> 0x12 ^ 0x10) & 0x3f) * 4) |
                   *(uint *)(&DAT_0149e9f8 + ((uVar7 >> 0xe ^ 0xe) & 0x3f) * 4) |
                   *(uint *)(&DAT_0149eaf8 + ((uVar7 >> 10 ^ 0x30) & 0x3f) * 4) |
                   *(uint *)(&DAT_0149ebf8 + ((uVar7 >> 6 ^ 0x35) & 0x3f) * 4) |
                   *(uint *)(&DAT_0149ecf8 + ((uVar7 >> 2 ^ 0x30) & 0x3f) * 4) |
                  *(uint *)(&DAT_0149edf8 +
                           (((uVar5 << 1 | (uint)((uVar5 & 0x80000000) != 0)) ^ 0x19) & 0x3f) * 4));
  uVar7 = uVar4 >> 1 | -(uint)((uVar4 & 1) != 0) & 0x80000000;
  uVar5 = uVar5 ^ ((uint)(&PTR_LAB_008081fd_3_0149e6f8)[uVar7 >> 0x1a ^ 0xb] |
                   *(uint *)(&DAT_0149e7f8 + ((uVar7 >> 0x16 ^ 0x2a) & 0x3f) * 4) |
                   *(uint *)(&DAT_0149e8f8 + ((uVar7 >> 0x12 ^ 0x23) & 0x3f) * 4) |
                   *(uint *)(&DAT_0149e9f8 + ((uVar7 >> 0xe ^ 0x30) & 0x3f) * 4) |
                   *(uint *)(&DAT_0149eaf8 + ((uVar7 >> 10 ^ 0x16) & 0x3f) * 4) |
                   *(uint *)(&DAT_0149ebf8 + ((uVar7 >> 6 ^ 0xc) & 0x3f) * 4) |
                   *(uint *)(&DAT_0149ecf8 + ((uVar7 >> 2 ^ 0x26) & 0x3f) * 4) |
                  *(uint *)(&DAT_0149edf8 +
                           (((uVar4 << 1 | (uint)((uVar4 & 0x80000000) != 0)) ^ 0x39) & 0x3f) * 4));
  uVar7 = uVar5 >> 1 | -(uint)((uVar5 & 1) != 0) & 0x80000000;
  uVar4 = uVar4 ^ ((uint)(&PTR_LAB_008081fd_3_0149e6f8)[uVar7 >> 0x1a ^ 0x14] |
                   *(uint *)(&DAT_0149e7f8 + ((uVar7 >> 0x16 ^ 4) & 0x3f) * 4) |
                   *(uint *)(&DAT_0149e8f8 + ((uVar7 >> 0x12 ^ 0x2d) & 0x3f) * 4) |
                   *(uint *)(&DAT_0149e9f8 + ((uVar7 >> 0xe ^ 0x29) & 0x3f) * 4) |
                   *(uint *)(&DAT_0149eaf8 + ((uVar7 >> 10 ^ 0x13) & 0x3f) * 4) |
                   *(uint *)(&DAT_0149ebf8 + ((uVar7 >> 6 ^ 0xf) & 0x3f) * 4) |
                   *(uint *)(&DAT_0149ecf8 + ((uVar7 >> 2 ^ 0x21) & 0x3f) * 4) |
                  *(uint *)(&DAT_0149edf8 +
                           (((uVar5 << 1 | (uint)((uVar5 & 0x80000000) != 0)) ^ 0x22) & 0x3f) * 4));
  uVar7 = uVar4 >> 1 | -(uint)((uVar4 & 1) != 0) & 0x80000000;
  uVar5 = uVar5 ^ ((uint)(&PTR_LAB_008081fd_3_0149e6f8)[uVar7 >> 0x1a ^ 0x2e] |
                   *(uint *)(&DAT_0149e7f8 + ((uVar7 >> 0x16 ^ 5) & 0x3f) * 4) |
                   *(uint *)(&DAT_0149e8f8 + ((uVar7 >> 0x12 ^ 0x17) & 0x3f) * 4) |
                   *(uint *)(&DAT_0149e9f8 + ((uVar4 >> 1 & 0xfc000) >> 0xe) * 4) |
                   *(uint *)(&DAT_0149eaf8 + ((uVar7 >> 10 ^ 0xf) & 0x3f) * 4) |
                   *(uint *)(&DAT_0149ebf8 + ((uVar7 >> 6 ^ 0x15) & 0x3f) * 4) |
                   *(uint *)(&DAT_0149ecf8 + ((uVar7 >> 2 ^ 0x11) & 0x3f) * 4) |
                  *(uint *)(&DAT_0149edf8 +
                           (((uVar4 << 1 | (uint)((uVar4 & 0x80000000) != 0)) ^ 0x2a) & 0x3f) * 4));
  uVar7 = uVar5 >> 1 | -(uint)((uVar5 & 1) != 0) & 0x80000000;
  uVar4 = uVar4 ^ ((uint)(&PTR_LAB_008081fd_3_0149e6f8)[uVar7 >> 0x1a] |
                   *(uint *)(&DAT_0149e7f8 + ((uVar7 >> 0x16 ^ 0x37) & 0x3f) * 4) |
                   *(uint *)(&DAT_0149e8f8 + ((uVar7 >> 0x12 ^ 0xb) & 0x3f) * 4) |
                   *(uint *)(&DAT_0149e9f8 + ((uVar7 >> 0xe ^ 0x2e) & 0x3f) * 4) |
                   *(uint *)(&DAT_0149eaf8 + ((uVar7 >> 10 ^ 0x1f) & 0x3f) * 4) |
                   *(uint *)(&DAT_0149ebf8 + ((uVar7 >> 6 ^ 0xb) & 0x3f) * 4) |
                   *(uint *)(&DAT_0149ecf8 + ((uVar7 >> 2 ^ 0x1c) & 0x3f) * 4) |
                  *(uint *)(&DAT_0149edf8 +
                           (((uVar5 << 1 | (uint)((uVar5 & 0x80000000) != 0)) ^ 0x1a) & 0x3f) * 4));
  uVar7 = uVar4 >> 1 | -(uint)((uVar4 & 1) != 0) & 0x80000000;
  uVar5 = uVar5 ^ ((uint)(&PTR_LAB_008081fd_3_0149e6f8)[uVar7 >> 0x1a ^ 0x23] |
                   *(uint *)(&DAT_0149e7f8 + ((uVar7 >> 0x16 ^ 0x19) & 0x3f) * 4) |
                   *(uint *)(&DAT_0149e8f8 + ((uVar7 >> 0x12 ^ 0x29) & 0x3f) * 4) |
                   *(uint *)(&DAT_0149e9f8 + ((uVar7 >> 0xe ^ 1) & 0x3f) * 4) |
                   *(uint *)(&DAT_0149eaf8 + ((uVar7 >> 10 ^ 0x38) & 0x3f) * 4) |
                   *(uint *)(&DAT_0149ebf8 + ((uVar7 >> 6 ^ 0x2a) & 0x3f) * 4) |
                   *(uint *)(&DAT_0149ecf8 + ((uVar7 >> 2 ^ 0x39) & 0x3f) * 4) |
                  *(uint *)(&DAT_0149edf8 +
                           (((uVar4 << 1 | (uint)((uVar4 & 0x80000000) != 0)) ^ 10) & 0x3f) * 4));
  uVar7 = uVar5 >> 1 | -(uint)((uVar5 & 1) != 0) & 0x80000000;
  uVar4 = uVar4 ^ ((uint)(&PTR_LAB_008081fd_3_0149e6f8)[uVar7 >> 0x1a ^ 0x34] |
                   *(uint *)(&DAT_0149e7f8 + ((uVar7 >> 0x16 ^ 0x21) & 0x3f) * 4) |
                   *(uint *)(&DAT_0149e8f8 + ((uVar7 >> 0x12 ^ 0xc) & 0x3f) * 4) |
                   *(uint *)(&DAT_0149e9f8 + ((uVar7 >> 0xe ^ 0x35) & 0x3f) * 4) |
                   *(uint *)(&DAT_0149eaf8 + ((uVar7 >> 10 ^ 0x3d) & 0x3f) * 4) |
                   *(uint *)(&DAT_0149ebf8 + ((uVar7 >> 6 ^ 10) & 0x3f) * 4) |
                   *(uint *)(&DAT_0149ecf8 + ((uVar7 >> 2 ^ 5) & 0x3f) * 4) |
                  *(uint *)(&DAT_0149edf8 +
                           (((uVar5 << 1 | (uint)((uVar5 & 0x80000000) != 0)) ^ 0x21) & 0x3f) * 4));
  uVar7 = uVar4 >> 1 | -(uint)((uVar4 & 1) != 0) & 0x80000000;
  uVar5 = uVar5 ^ ((uint)(&PTR_LAB_008081fd_3_0149e6f8)[uVar7 >> 0x1a ^ 0x21] |
                   *(uint *)(&DAT_0149e7f8 + ((uVar7 >> 0x16 ^ 4) & 0x3f) * 4) |
                   *(uint *)(&DAT_0149e8f8 + ((uVar7 >> 0x12 ^ 0x1e) & 0x3f) * 4) |
                   *(uint *)(&DAT_0149e9f8 + ((uVar7 >> 0xe ^ 0x28) & 0x3f) * 4) |
                   *(uint *)(&DAT_0149eaf8 + ((uVar7 >> 10 ^ 5) & 0x3f) * 4) |
                   *(uint *)(&DAT_0149ebf8 + ((uVar7 >> 6 ^ 0x27) & 0x3f) * 4) |
                   *(uint *)(&DAT_0149ecf8 + ((uVar7 >> 2 ^ 0xf) & 0x3f) * 4) |
                  *(uint *)(&DAT_0149edf8 +
                           (((uVar4 << 1 | (uint)((uVar4 & 0x80000000) != 0)) ^ 2) & 0x3f) * 4));
  uVar7 = uVar5 >> 1 | -(uint)((uVar5 & 1) != 0) & 0x80000000;
  uVar4 = uVar4 ^ ((uint)(&PTR_LAB_008081fd_3_0149e6f8)[uVar7 >> 0x1a ^ 0x2e] |
                   *(uint *)(&DAT_0149e7f8 + ((uVar7 >> 0x16 ^ 0x16) & 0x3f) * 4) |
                   *(uint *)(&DAT_0149e8f8 + ((uVar7 >> 0x12 ^ 1) & 0x3f) * 4) |
                   *(uint *)(&DAT_0149e9f8 + ((uVar7 >> 0xe ^ 0x34) & 0x3f) * 4) |
                   *(uint *)(&DAT_0149eaf8 + ((uVar7 >> 10 ^ 0x2f) & 0x3f) * 4) |
                   *(uint *)(&DAT_0149ebf8 + ((uVar7 >> 6 ^ 0x24) & 0x3f) * 4) |
                   *(uint *)(&DAT_0149ecf8 + ((uVar7 >> 2 ^ 0xc) & 0x3f) * 4) |
                  *(uint *)(&DAT_0149edf8 +
                           (((uVar5 << 1 | (uint)((uVar5 & 0x80000000) != 0)) ^ 0xf) & 0x3f) * 4));
  uStack_8 = uVar4;
  uVar30 = uStack_8;
  uVar7 = uVar4 >> 1 | -(uint)((uVar4 & 1) != 0) & 0x80000000;
  uVar5 = uVar5 ^ ((uint)(&PTR_LAB_008081fd_3_0149e6f8)[uVar7 >> 0x1a ^ 0x12] |
                   *(uint *)(&DAT_0149e7f8 + ((uVar7 >> 0x16 ^ 10) & 0x3f) * 4) |
                   *(uint *)(&DAT_0149e8f8 + ((uVar7 >> 0x12 ^ 0x19) & 0x3f) * 4) |
                   *(uint *)(&DAT_0149e9f8 + ((uVar7 >> 0xe ^ 0x11) & 0x3f) * 4) |
                   *(uint *)(&DAT_0149eaf8 + ((uVar7 >> 10 ^ 0xc) & 0x3f) * 4) |
                   *(uint *)(&DAT_0149ebf8 + ((uVar7 >> 6 ^ 0x3b) & 0x3f) * 4) |
                   *(uint *)(&DAT_0149ecf8 + ((uVar7 >> 2 ^ 4) & 0x3f) * 4) |
                  *(uint *)(&DAT_0149edf8 +
                           (((uVar4 << 1 | (uint)((uVar4 & 0x80000000) != 0)) ^ 0x37) & 0x3f) * 4));
  uStack_c = uVar5;
  uVar7 = uStack_c;
  uStack_c._3_1_ = (byte)(uVar5 >> 0x18);
  bVar16 = uStack_c._3_1_;
  uStack_c._0_1_ = (byte)uVar5;
                    /* WARNING: Ignoring partial resolution of indirect */
  uStack_c._3_1_ = (byte)uStack_c;
  uStack_c = uVar7;
                    /* WARNING: Ignoring partial resolution of indirect */
  uStack_c._0_1_ = bVar16;
  uVar7 = uStack_c;
  uStack_c._2_1_ = (undefined1)(uVar5 >> 0x10);
  uVar3 = uStack_c._2_1_;
  uStack_c._1_1_ = (undefined1)(uVar5 >> 8);
                    /* WARNING: Ignoring partial resolution of indirect */
  uStack_c._2_1_ = uStack_c._1_1_;
  uStack_c = uVar7;
                    /* WARNING: Ignoring partial resolution of indirect */
  uStack_c._1_1_ = uVar3;
  uStack_8._3_1_ = (undefined1)(uVar4 >> 0x18);
  uVar3 = uStack_8._3_1_;
  uStack_8._0_1_ = (undefined1)uVar4;
                    /* WARNING: Ignoring partial resolution of indirect */
  uStack_8._3_1_ = (undefined1)uStack_8;
  uStack_8 = uVar30;
                    /* WARNING: Ignoring partial resolution of indirect */
  uStack_8._0_1_ = uVar3;
  uVar7 = uStack_8;
  uStack_8._2_1_ = (undefined1)(uVar4 >> 0x10);
  uVar3 = uStack_8._2_1_;
  uStack_8._1_1_ = (undefined1)(uVar4 >> 8);
                    /* WARNING: Ignoring partial resolution of indirect */
  uStack_8._2_1_ = uStack_8._1_1_;
  uStack_8 = uVar7;
                    /* WARNING: Ignoring partial resolution of indirect */
  uStack_8._1_1_ = uVar3;
  uStack_14 = uStack_c;
  uStack_10 = uStack_8;
  param_1[0] = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  pbVar6 = (byte *)&uStack_c;
  uStack_124 = 0;
  pbStack_128 = pbVar6;
  while( true ) {
    bVar19 = SBORROW4(uStack_124,0x10);
    uVar7 = uStack_124 - 0x10;
    bVar18 = (int)uVar7 < 0;
    bVar17 = uVar7 == 0;
    bVar16 = (POPCOUNT(uVar7 & 0xff) & 1U) == 0;
    if (0xf < (int)uStack_124) break;
    pbStack_120 = param_1;
    pbStack_114 = &DAT_0149f6f8 + ((int)(uint)*pbStack_128 >> 4) * 8 + uStack_124 * 0x80;
    pbStack_118 = &DAT_0149f6f8 + (*pbStack_128 & 0xf) * 8 + (uStack_124 + 1) * 0x80;
    pbStack_11c = &DAT_00000008;
    pbVar6 = pbStack_128;
    while (pbStack_11c != (byte *)0x0) {
      *pbStack_120 = *pbStack_120 | *pbStack_114 | *pbStack_118;
      pbStack_118 = pbStack_118 + 1;
      pbStack_114 = pbStack_114 + 1;
      pbStack_120 = pbStack_120 + 1;
      pbVar6 = pbStack_11c + -1;
      pbStack_11c = pbVar6;
    }
    uStack_124 = uStack_124 + 2;
    pbStack_128 = pbStack_128 + 1;
  }
  if (uStack_124 < 0x10) {
    bVar24 = (in_NT & 1) != 0;
    bVar20 = (in_IF & 1) != 0;
    bVar21 = (in_TF & 1) != 0;
    bVar23 = (in_AF & 1) != 0;
    bVar25 = 1;
    bVar26 = (in_ID & 1) != 0;
    bVar27 = (in_AC & 1) != 0;
    bVar29 = 0;
    bVar28 = 0;
    _uStack_130 = CONCAT22((ushort)(in_ID & 1) * 0x20 | (ushort)(in_VIP & 1) * 0x10 |
                           (ushort)(in_VIF & 1) * 8 | (ushort)(in_AC & 1) * 4,in_SS);
    puVar9 = &uStack_134;
    uStack_134 = 0xcc705a;
    pbStack_12c = pbVar6;
    func_0x171cc8f7();
    uVar7 = *puVar9;
    *puVar9 = (uint)(bVar24 & 1) * 0x4000 | (uint)(bVar19 & 1) * 0x800 | (uint)(bVar20 & 1) * 0x200
              | (uint)(bVar21 & 1) * 0x100 | (uint)(bVar18 & 1) * 0x80 | (uint)(bVar17 & 1) * 0x40 |
              (uint)(bVar23 & 1) * 0x10 | (uint)(bVar16 & 1) * 4 | (uint)(bVar25 & 1) |
              (uint)(bVar26 & 1) * 0x200000 | (uint)(bVar29 & 1) * 0x100000 |
              (uint)(bVar28 & 1) * 0x80000 | (uint)(bVar27 & 1) * 0x40000;
    uVar30 = *puVar9;
    bVar25 = (uVar30 & 0x4000) != 0;
    bVar23 = (uVar30 & 0x800) != 0;
    bVar21 = (uVar30 & 0x200) != 0;
    bVar20 = (uVar30 & 0x100) != 0;
    bVar24 = (uVar30 & 0x80) != 0;
    bVar19 = (uVar30 & 0x40) != 0;
    bVar18 = (uVar30 & 0x10) != 0;
    bVar17 = (uVar30 & 4) != 0;
    bVar16 = (uVar30 & 1) != 0;
    bVar29 = (uVar30 & 0x200000) != 0;
    bVar26 = (uVar30 & 0x40000) != 0;
    bVar28 = 0;
    bVar27 = 0;
    puVar9[1] = puVar9[1];
    *(short *)puVar9 = (short)uVar7;
    puVar10 = puVar9 + -1;
    puVar9[-1] = 0xcc7072;
    func_0x171cc90f();
    in_SS = (undefined2)*puVar10;
    *puVar10 = (uint)(bVar25 & 1) * 0x4000 | (uint)(bVar23 & 1) * 0x800 |
               (uint)((uVar30 & 0x400) != 0) * 0x400 | (uint)(bVar21 & 1) * 0x200 |
               (uint)(bVar20 & 1) * 0x100 | (uint)(bVar24 & 1) * 0x80 | (uint)(bVar19 & 1) * 0x40 |
               (uint)(bVar18 & 1) * 0x10 | (uint)(bVar17 & 1) * 4 | (uint)(bVar16 & 1) |
               (uint)(bVar29 & 1) * 0x200000 | (uint)(bVar28 & 1) * 0x100000 |
               (uint)(bVar27 & 1) * 0x80000 | (uint)(bVar26 & 1) * 0x40000;
    uVar7 = extraout_ECX;
    if ((*puVar10 & 0x100) != 0) {
      uVar7 = 0x7be;
    }
    uVar30 = *puVar10;
    in_NT = (uVar30 & 0x4000) != 0;
    bVar22 = (uVar30 & 0x400) != 0;
    in_IF = (uVar30 & 0x200) != 0;
    in_TF = (uVar30 & 0x100) != 0;
    in_AF = (uVar30 & 0x10) != 0;
    in_ID = (uVar30 & 0x200000) != 0;
    in_AC = (uVar30 & 0x40000) != 0;
    pbVar6 = (byte *)puVar10[1];
    puVar13 = puVar10 + -3;
    puVar10[1] = 0xbbe7cd33;
    in_VIP = 0;
    in_VIF = 0;
    *puVar10 = 0x2005f;
    puVar10[-1] = uVar7;
    puVar10[-2] = unaff_ESI;
    puVar10[1] = 0xcc703c;
    uVar7 = 0;
    do {
      uVar7 = uVar7 ^ *(uint *)puVar10[1];
      puVar10[1] = puVar10[1] + 4;
      *(short *)puVar10 = (short)*puVar10 + -1;
    } while ((short)*puVar10 != 0);
    bVar16 = uVar7 < 0x3ab;
    bVar24 = SBORROW4(uVar7,0x3ab);
    uVar7 = uVar7 - 0x3ab;
    bVar19 = (int)uVar7 < 0;
    bVar18 = uVar7 == 0;
    bVar17 = (POPCOUNT(uVar7 & 0xff) & 1U) == 0;
    if (!(bool)bVar16 && !(bool)bVar18) goto LAB_00cc70fb;
    bVar15 = (undefined1 *)0xffffffeb < puVar10 + -3;
    bVar19 = SCARRY4((int)(puVar10 + -3),0x14);
    ppbVar11 = (byte **)(puVar10 + 2);
    bVar18 = (int)(puVar10 + 2) < 0;
    bVar17 = puVar10 == (uint *)0xfffffff8;
    bVar16 = (POPCOUNT((uint)(puVar10 + 2) & 0xff) & 1U) == 0;
  }
  else {
    bVar15 = false;
  }
  *(byte **)((int)ppbVar11 + -4) = pbVar6;
  *(undefined2 *)((int)ppbVar11 + -8) = in_SS;
  uVar14 = *(undefined2 *)((int)ppbVar11 + -8);
  *(uint *)((int)ppbVar11 + -8) =
       (uint)(in_NT & 1) * 0x4000 | (uint)bVar19 * 0x800 | (uint)bVar22 * 0x400 |
       (uint)(in_IF & 1) * 0x200 | (uint)(in_TF & 1) * 0x100 | (uint)bVar18 * 0x80 |
       (uint)bVar17 * 0x40 | (uint)(in_AF & 1) * 0x10 | (uint)bVar16 * 4 | (uint)bVar15 |
       (uint)(in_ID & 1) * 0x200000 | (uint)(in_VIP & 1) * 0x100000 | (uint)(in_VIF & 1) * 0x80000 |
       (uint)(in_AC & 1) * 0x40000;
  uVar7 = *(uint *)((int)ppbVar11 + -8);
  in_NT = (uVar7 & 0x4000) != 0;
  bVar24 = (uVar7 & 0x800) != 0;
  bVar22 = (uVar7 & 0x400) != 0;
  in_IF = (uVar7 & 0x200) != 0;
  in_TF = (uVar7 & 0x100) != 0;
  bVar19 = (uVar7 & 0x80) != 0;
  bVar18 = (uVar7 & 0x40) != 0;
  in_AF = (uVar7 & 0x10) != 0;
  bVar17 = (uVar7 & 4) != 0;
  bVar16 = (uVar7 & 1) != 0;
  in_ID = (uVar7 & 0x200000) != 0;
  in_AC = (uVar7 & 0x40000) != 0;
  in_VIP = 0;
  in_VIF = 0;
  *(undefined4 *)((int)ppbVar11 + -4) = *(undefined4 *)((int)ppbVar11 + -4);
  *(undefined2 *)((int)ppbVar11 + -8) = uVar14;
  puVar12 = (undefined1 *)((int)ppbVar11 + -0xc);
  *(undefined4 *)((int)ppbVar11 + -0xc) = 0xcc70fa;
  func_0x171cc997();
  puVar13 = (uint *)(puVar12 + 4);
  uVar7 = extraout_ECX_00;
LAB_00cc70fb:
  puVar13[-1] = (uint)(in_NT & 1) * 0x4000 | (uint)(bVar24 & 1) * 0x800 | (uint)bVar22 * 0x400 |
                (uint)(in_IF & 1) * 0x200 | (uint)(in_TF & 1) * 0x100 | (uint)(bVar19 & 1) * 0x80 |
                (uint)(bVar18 & 1) * 0x40 | (uint)(in_AF & 1) * 0x10 | (uint)(bVar17 & 1) * 4 |
                (uint)(bVar16 & 1) | (uint)(in_ID & 1) * 0x200000 | (uint)(in_VIP & 1) * 0x100000 |
                (uint)(in_VIF & 1) * 0x80000 | (uint)(in_AC & 1) * 0x40000;
  if ((puVar13[-1] & 0x100) != 0) {
    uVar7 = 0x7be;
  }
  uVar30 = puVar13[-1];
  uVar2 = *puVar13;
  *puVar13 = (uint)((uVar30 & 0x4000) != 0) * 0x4000 | (uint)((uVar30 & 0x800) != 0) * 0x800 |
             (uint)((uVar30 & 0x400) != 0) * 0x400 | (uint)((uVar30 & 0x200) != 0) * 0x200 |
             (uint)((uVar30 & 0x100) != 0) * 0x100 | (uint)((uVar30 & 0x80) != 0) * 0x80 |
             (uint)((uVar30 & 0x40) != 0) * 0x40 | (uint)((uVar30 & 0x10) != 0) * 0x10 |
             (uint)((uVar30 & 4) != 0) * 4 | (uint)((uVar30 & 1) != 0) |
             (uint)((uVar30 & 0x200000) != 0) * 0x200000 | (uint)((uVar30 & 0x40000) != 0) * 0x40000
  ;
  puVar13[-1] = 0x5db529a8;
  puVar13[-2] = 0x47;
  puVar13[-3] = uVar7;
  piVar8 = (int *)0xcc70b0;
  puVar13[-1] = puVar13[-1];
  puVar13[-4] = unaff_EDI;
  do {
    puVar13[-1] = puVar13[-1] + *piVar8;
    piVar8 = piVar8 + 1;
    puVar1 = puVar13 + -2;
    *(short *)puVar1 = (short)*puVar1 + -1;
  } while ((short)*puVar1 != 0);
  *(byte *)(puVar13 + -1) = (byte)puVar13[-1] | 1;
  uVar7 = puVar13[-1];
  puVar13[-1] = *puVar13;
  *puVar13 = uVar7;
  if (((puVar13[-1] & 0x800) != 0) == ((puVar13[-1] & 0x80) != 0)) {
    *puVar13 = (uint)(&DAT_00cb6d33 + *puVar13);
    *puVar13 = *puVar13 + 0xffc3;
    return uVar2;
  }
  *puVar13 = (uint)(&DAT_00c3841e + *puVar13);
  *puVar13 = *puVar13 + 0x8e8c3;
  return uVar2;
}

