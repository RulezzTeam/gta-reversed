/*
 * Decompiled function
 * Entry address: 0x5b7670
 * Signature: undefined FUN_005b7670(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _sscanf @ 0x8220ad | (global)
 * CALLEE: FUN_007316a0 @ 0x7316a0 | (global)
 * CALLEE: FUN_00731850 @ 0x731850 | (global)
 * CALLEE: FUN_007319c0 @ 0x7319c0 | (global)
 * CALLEE: FUN_004c5a60 @ 0x4c5a60 | (global)
 * CALLEE: FUN_004c4d20 @ 0x4c4d20 | (global)
 * CALLEE: FUN_0072f420 @ 0x72f420 | (global)
 * CALLEE: FUN_007316b0 @ 0x7316b0 | (global)
 * CALLEE: FUN_007f3ac0 @ 0x7f3ac0 | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: _strncpy @ 0x821f40 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: undefined2[2] | undefined2[2
 * TYPE: undefined1[4] | undefined1[4
 * TYPE: char * | char
 * TYPE: undefined1 | undefined1
 */

/* WARNING: Type propagation algorithm not settling */

void FUN_005b7670(char *param_1)

{
  char *pcVar1;
  int *piVar2;
  char cVar3;
  undefined1 uVar4;
  undefined4 uVar5;
  int *piVar6;
  undefined4 *puVar7;
  char *pcVar8;
  int iVar9;
  undefined4 uStack_1cc;
  int iStack_1c8;
  int iStack_1c4;
  int iStack_1c0;
  undefined1 auStack_1bc [4];
  int iStack_1b8;
  int iStack_1b4;
  int iStack_1b0;
  int iStack_1ac;
  int iStack_1a8;
  undefined4 uStack_1a4;
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  undefined4 uStack_198;
  undefined4 uStack_194;
  undefined4 uStack_190;
  undefined4 uStack_18c;
  undefined4 uStack_188;
  undefined1 auStack_184 [4];
  undefined2 auStack_180 [2];
  undefined1 auStack_17c [4];
  undefined4 uStack_178;
  undefined4 uStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined1 auStack_150 [4];
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  int iStack_12c;
  int iStack_128;
  undefined1 auStack_124 [4];
  int iStack_120;
  int iStack_11c;
  undefined1 auStack_118 [4];
  int iStack_114;
  int iStack_110;
  int iStack_10c;
  int iStack_108;
  int iStack_104;
  int iStack_100;
  int iStack_fc;
  int iStack_f8;
  int iStack_f4;
  undefined1 auStack_f0 [4];
  undefined1 auStack_ec [4];
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined1 auStack_c8 [4];
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined1 auStack_a4 [4];
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  char acStack_80 [128];
  
  _sscanf(param_1,"%d %f %f %f %d",auStack_1bc,&iStack_1c4,&iStack_1c8,&iStack_1c0,&uStack_1cc);
  FUN_007316a0();
  uVar5 = FUN_00731850("particle");
  FUN_007319c0(uVar5);
  piVar6 = (int *)FUN_004c5a60();
  piVar2 = piVar6 + *piVar6 * 0x10 + 1;
  *piVar6 = *piVar6 + 1;
  FUN_004c4d20(piVar2);
  *piVar2 = iStack_1c4;
  piVar2[1] = iStack_1c8;
  piVar2[2] = iStack_1c0;
  *(undefined1 *)(piVar2 + 3) = (undefined1)uStack_1cc;
  switch(uStack_1cc) {
  case 0:
    _sscanf(param_1,"%d %f %f %f %d %d %d %d %d",auStack_1bc,&iStack_1c4,&iStack_1c8,&iStack_1c0,
            &uStack_1cc,&iStack_1b8,&iStack_1b0,&iStack_1b4,&iStack_1a8);
    do {
      cVar3 = *param_1;
      param_1 = param_1 + 1;
    } while (cVar3 != '\"');
    pcVar8 = auStack_150;
    cVar3 = *param_1;
    while (cVar3 != '\"') {
      *pcVar8 = cVar3;
      pcVar1 = param_1 + 1;
      pcVar8 = pcVar8 + 1;
      param_1 = param_1 + 1;
      cVar3 = *pcVar1;
    }
    *pcVar8 = '\0';
    param_1 = param_1 + 1;
    do {
      cVar3 = *param_1;
      param_1 = param_1 + 1;
    } while (cVar3 != '\"');
    pcVar8 = auStack_ec;
    cVar3 = *param_1;
    while (cVar3 != '\"') {
      *pcVar8 = cVar3;
      pcVar1 = param_1 + 1;
      pcVar8 = pcVar8 + 1;
      param_1 = param_1 + 1;
      cVar3 = *pcVar1;
    }
    *pcVar8 = '\0';
    _sscanf(param_1 + 1,"%f %f %f %f %d %d %d %d %d %d %d %d %d",piVar2 + 5,piVar2 + 6,piVar2 + 7,
            piVar2 + 8,&iStack_1ac,&uStack_1a4,&uStack_190,&uStack_198,&uStack_1a0,&uStack_18c,
            &uStack_19c,&uStack_188,&uStack_194);
    *(undefined1 *)((int)piVar2 + 0x11) = (undefined1)iStack_1b0;
    *(undefined1 *)(piVar2 + 4) = (undefined1)iStack_1b8;
    *(undefined1 *)((int)piVar2 + 0x29) = (undefined1)iStack_1ac;
    *(undefined1 *)((int)piVar2 + 0x12) = (undefined1)iStack_1b4;
    *(undefined1 *)((int)piVar2 + 0x13) = (undefined1)iStack_1a8;
    *(undefined1 *)(piVar2 + 10) = (undefined1)uStack_198;
    *(undefined1 *)((int)piVar2 + 0x26) = (undefined1)uStack_1a4;
    *(undefined1 *)((int)piVar2 + 0x27) = (undefined1)uStack_190;
    *(undefined1 *)((int)piVar2 + 0x2b) = (undefined1)uStack_19c;
    *(undefined2 *)(piVar2 + 9) = (undefined2)uStack_1a0;
    *(undefined1 *)((int)piVar2 + 0x2a) = (undefined1)uStack_18c;
    *(undefined1 *)(piVar2 + 0xb) = (undefined1)uStack_188;
    *(undefined1 *)((int)piVar2 + 0x2d) = (undefined1)uStack_194;
    iVar9 = FUN_007f3ac0(auStack_150,0);
    piVar2[0xc] = iVar9;
    iVar9 = FUN_007f3ac0(auStack_ec,0);
    piVar2[0xd] = iVar9;
    if (((byte)uStack_1a0 & 4) != 0) {
      *(byte *)(piVar2 + 9) = *(byte *)(piVar2 + 9) & 0xfd;
      FUN_007316b0();
      return;
    }
    break;
  case 1:
    _sscanf(param_1,"%d %f %f %f %d %s",auStack_1bc,&iStack_1c4,&iStack_1c8,&iStack_1c0,&uStack_1cc,
            piVar2 + 4);
    FUN_007316b0();
    return;
  case 3:
    _sscanf(param_1,"%d %f %f %f %d %d %f %f %f %f %f %f %f %f %f %d %d %s",auStack_1bc,&iStack_1c4,
            &iStack_1c8,&iStack_1c0,&uStack_1cc,&iStack_1b8,piVar2 + 4,piVar2 + 5,piVar2 + 6,
            piVar2 + 7,piVar2 + 8,piVar2 + 9,piVar2 + 10,piVar2 + 0xb,piVar2 + 0xc,&iStack_1b0,
            &iStack_1b4,acStack_80);
    *(undefined1 *)(piVar2 + 0xd) = (undefined1)iStack_1b8;
    pcVar8 = acStack_80;
    do {
      cVar3 = *pcVar8;
      pcVar8[(int)piVar2 + (0x38 - (int)acStack_80)] = cVar3;
      pcVar8 = pcVar8 + 1;
    } while (cVar3 != '\0');
    *(undefined1 *)((int)piVar2 + 0x35) = (undefined1)iStack_1b0;
    *(undefined1 *)((int)piVar2 + 0x36) = (undefined1)iStack_1b4;
    FUN_007316b0();
    return;
  case 5:
    uStack_1a0 = 0xffffffff;
    uStack_194 = 0xffffffff;
    uStack_188 = 0xffffffff;
    uStack_19c = 0xffffffff;
    uStack_18c = 0xffffffff;
    uStack_198 = 0xffffffff;
    uStack_190 = 0xffffffff;
    uStack_1a4 = 0xffffffff;
    iStack_1ac = -1;
    iStack_1a8 = -1;
    iStack_1b4 = -1;
    iStack_1b0 = -1;
    iStack_1b8 = -1;
    uStack_16c = 0xffffffff;
    uStack_168 = 0xffffffff;
    uStack_164 = 0xffffffff;
    uStack_15c = 0xffffffff;
    uStack_158 = 0xffffffff;
    uStack_154 = 0xffffffff;
    uStack_178 = 0xffffffff;
    uStack_174 = 0xffffffff;
    uStack_170 = 0xffffffff;
    auStack_150 = (undefined1  [4])0xffffffff;
    uStack_14c = 0xffffffff;
    uStack_148 = 0xffffffff;
    uStack_160 = 0x32;
    _sscanf(param_1,
            "%d %f %f %f %d %d %f %f %f %f %d %d %d %d %d %d %d %d %d %d %d %d %d %d %d %d  %d %d %d %d  %d %d %d %d  %d %d %d %d"
            ,auStack_1bc,&iStack_1c4,&iStack_1c8,&iStack_1c0,&uStack_1cc,piVar2 + 4,auStack_f0,
            auStack_118,auStack_17c,piVar2 + 0xc,auStack_184,auStack_180,&uStack_1a0,&uStack_160,
            &uStack_194,&uStack_188,&uStack_19c,&uStack_18c,&uStack_198,&uStack_190,&uStack_1a4,
            &iStack_1ac,&iStack_1a8,&iStack_1b4,&iStack_1b0,&iStack_1b8,&uStack_16c,&uStack_15c,
            &uStack_178,auStack_150,&uStack_168,&uStack_158,&uStack_174,&uStack_14c,&uStack_164,
            &uStack_154,&uStack_170,&uStack_148);
    uVar4 = FUN_00821b40();
    *(undefined1 *)((int)piVar2 + 0x12) = uVar4;
    uVar4 = FUN_00821b40();
    *(undefined1 *)((int)piVar2 + 0x13) = uVar4;
    uVar4 = FUN_00821b40();
    *(undefined1 *)(piVar2 + 5) = uVar4;
    *(undefined1 *)((int)piVar2 + 0x15) = auStack_184[0];
    *(undefined1 *)((int)piVar2 + 0x2e) = (undefined1)auStack_180[0];
    *(byte *)((int)piVar2 + 0x11) = (byte)uStack_1a0;
    *(undefined1 *)((int)piVar2 + 0x2f) = (undefined1)uStack_160;
    *(undefined1 *)((int)piVar2 + 0x16) = (undefined1)uStack_194;
    *(undefined1 *)((int)piVar2 + 0x17) = (undefined1)uStack_188;
    *(undefined1 *)((int)piVar2 + 0x1a) = (undefined1)uStack_19c;
    *(undefined1 *)((int)piVar2 + 0x1b) = (undefined1)uStack_18c;
    *(undefined1 *)(piVar2 + 6) = (undefined1)uStack_198;
    *(undefined1 *)((int)piVar2 + 0x19) = (undefined1)uStack_190;
    *(undefined1 *)(piVar2 + 7) = (undefined1)uStack_1a4;
    *(undefined1 *)((int)piVar2 + 0x1d) = (undefined1)iStack_1ac;
    *(undefined1 *)(piVar2 + 8) = (undefined1)iStack_1a8;
    *(undefined1 *)((int)piVar2 + 0x21) = (undefined1)iStack_1b4;
    *(undefined1 *)((int)piVar2 + 0x1e) = (undefined1)iStack_1b0;
    *(undefined1 *)((int)piVar2 + 0x1f) = (undefined1)iStack_1b8;
    *(undefined1 *)((int)piVar2 + 0x22) = (undefined1)uStack_16c;
    *(undefined1 *)((int)piVar2 + 0x25) = (undefined1)uStack_15c;
    *(undefined1 *)(piVar2 + 10) = (undefined1)uStack_178;
    *(char *)((int)piVar2 + 0x2b) = auStack_150[0];
    *(undefined1 *)((int)piVar2 + 0x23) = (undefined1)uStack_168;
    *(undefined1 *)((int)piVar2 + 0x26) = (undefined1)uStack_158;
    *(undefined1 *)((int)piVar2 + 0x29) = (undefined1)uStack_174;
    *(undefined1 *)(piVar2 + 0xb) = (undefined1)uStack_14c;
    *(undefined1 *)(piVar2 + 9) = (undefined1)uStack_164;
    *(undefined1 *)((int)piVar2 + 0x27) = (undefined1)uStack_154;
    *(undefined1 *)((int)piVar2 + 0x2a) = (undefined1)uStack_170;
    *(undefined1 *)((int)piVar2 + 0x2d) = (undefined1)uStack_148;
    FUN_007316b0();
    return;
  case 6:
    _sscanf(param_1,"%d %f %f %f %d %f %f %f %f %f %f %f %d %d %s %d",auStack_1bc,&iStack_1c4,
            &iStack_1c8,&iStack_1c0,&uStack_1cc,piVar2 + 4,piVar2 + 5,piVar2 + 6,piVar2 + 7,
            piVar2 + 8,piVar2 + 9,piVar2 + 10,auStack_180,auStack_184,auStack_150,auStack_17c);
    *(undefined2 *)(piVar2 + 0xb) = auStack_180[0];
    *(undefined1 *)((int)piVar2 + 0x2e) = auStack_184[0];
    *(undefined1 *)((int)piVar2 + 0x2f) = auStack_17c[0];
    _strncpy((char *)(piVar2 + 0xc),auStack_150,8);
    FUN_007316b0();
    return;
  case 7:
    auStack_ec[0] = 0x20;
    auStack_150[0] = 0x20;
    puVar7 = (undefined4 *)((int)auStack_ec + 1);
    for (iVar9 = 8; iVar9 != 0; iVar9 = iVar9 + -1) {
      *puVar7 = 0;
      puVar7 = puVar7 + 1;
    }
    auStack_a4[0] = 0x20;
    puVar7 = (undefined4 *)((int)auStack_150 + 1);
    for (iVar9 = 8; iVar9 != 0; iVar9 = iVar9 + -1) {
      *puVar7 = 0;
      puVar7 = puVar7 + 1;
    }
    auStack_c8[0] = 0x20;
    puVar7 = (undefined4 *)((int)auStack_a4 + 1);
    for (iVar9 = 8; iVar9 != 0; iVar9 = iVar9 + -1) {
      *puVar7 = 0;
      puVar7 = puVar7 + 1;
    }
    puVar7 = (undefined4 *)((int)auStack_c8 + 1);
    for (iVar9 = 8; iVar9 != 0; iVar9 = iVar9 + -1) {
      *puVar7 = 0;
      puVar7 = puVar7 + 1;
    }
    _sscanf(param_1,"%d %f %f %f %d %f %f %f %f %f %d %s %s %s %s",auStack_1bc,&iStack_1c4,
            &iStack_1c8,&iStack_1c0,&uStack_1cc,&iStack_1b8,&iStack_1b0,&iStack_1b4,&iStack_1a8,
            &iStack_1ac,&uStack_1a4,auStack_ec,auStack_150,auStack_a4,auStack_c8);
    piVar2[4] = iStack_1b8;
    piVar2[5] = iStack_1b0;
    piVar2[6] = iStack_1b4;
    piVar2[7] = iStack_1a8;
    piVar2[8] = iStack_1ac;
    *(undefined2 *)(piVar2 + 9) = (undefined2)uStack_1a4;
    puVar7 = (undefined4 *)FUN_0072f420(0x40,0);
    piVar2[10] = (int)puVar7;
    *puVar7 = auStack_ec;
    puVar7[1] = uStack_e8;
    puVar7[2] = uStack_e4;
    puVar7[3] = uStack_e0;
    puVar7[4] = auStack_150;
    puVar7[5] = uStack_14c;
    puVar7[6] = uStack_148;
    puVar7[7] = uStack_144;
    puVar7[8] = auStack_a4;
    puVar7[9] = uStack_a0;
    puVar7[10] = uStack_9c;
    puVar7[0xb] = uStack_98;
    puVar7[0xc] = auStack_c8;
    puVar7[0xd] = uStack_c4;
    puVar7[0xe] = uStack_c0;
    puVar7[0xf] = uStack_bc;
    piVar2[0xb] = 0;
    FUN_007316b0();
    return;
  case 8:
    _sscanf(param_1,"%d %f %f %f %d %d",auStack_1bc,&iStack_1c4,&iStack_1c8,&iStack_1c0,&uStack_1cc,
            &iStack_110);
    piVar2[4] = iStack_110;
    FUN_007316b0();
    return;
  case 9:
    _sscanf(param_1,"%d %f %f %f %d %f %f %d",auStack_1bc,&iStack_1c4,&iStack_1c8,&iStack_1c0,
            &uStack_1cc,&iStack_108,&iStack_100,auStack_124);
    piVar2[4] = iStack_108;
    piVar2[5] = iStack_100;
    *(undefined1 *)(piVar2 + 6) = auStack_124[0];
    FUN_007316b0();
    return;
  case 10:
    _sscanf(param_1,"%d %f %f %f %d %f %f %f %f %f %f %f %f %f %d",auStack_1bc,&iStack_1c4,
            &iStack_1c8,&iStack_1c0,&uStack_1cc,&iStack_f8,&iStack_11c,&iStack_fc,&iStack_114,
            &iStack_12c,&iStack_10c,&iStack_f4,&iStack_104,&iStack_128,&iStack_120);
    piVar2[4] = iStack_f8;
    piVar2[7] = iStack_114;
    piVar2[10] = iStack_f4;
    piVar2[5] = iStack_11c;
    piVar2[6] = iStack_fc;
    piVar2[8] = iStack_12c;
    piVar2[9] = iStack_10c;
    piVar2[0xb] = iStack_104;
    piVar2[0xc] = iStack_128;
    *(bool *)(piVar2 + 0xd) = iStack_120 != 0;
  }
  FUN_007316b0();
  return;
}

