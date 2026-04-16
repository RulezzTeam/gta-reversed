/*
 * Decompiled function
 * Entry address: 0x6b0a97
 * Signature: undefined FUN_006b0a97(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_006d5f10 @ 0x6d5f10 | (global)
 * CALLEE: FUN_006c20e0 @ 0x6c20e0 | (global)
 * CALLEE: FUN_006d6a40 @ 0x6d6a40 | (global)
 * CALLEE: FUN_004c5440 @ 0x4c5440 | (global)
 * CALLEE: _rand @ 0x821b1e | (global)
 * CALLEE: FUN_006e3290 @ 0x6e3290 | (global)
 * CALLEE: FUN_006f52d0 @ 0x6f52d0 | (global)
 * CALLEE: FUN_004c8500 @ 0x4c8500 | (global)
 * CALLEE: FUN_007348c0 @ 0x7348c0 | (global)
 * CALLEE: FUN_006c21c0 @ 0x6c21c0 | (global)
 * CALLEE: FUN_006f4920 @ 0x6f4920 | (global)
 * CALLEE: FUN_006a65d0 @ 0x6a65d0 | (global)
 * CALLEE: FUN_006d2370 @ 0x6d2370 | (global)
 * CALLEE: FUN_0059bd10 @ 0x59bd10 | (global)
 * CALLEE: FUN_0059c050 @ 0x59c050 | (global)
 * CALLEE: FUN_0059af40 @ 0x59af40 | (global)
 * CALLEE: FUN_0059bbb0 @ 0x59bbb0 | (global)
 * CALLEE: FUN_0059acd0 @ 0x59acd0 | (global)
 * CALLEE: FUN_004f7670 @ 0x4f7670 | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 * TYPE: float * | float
 * TYPE: byte | byte
 * TYPE: short | short
 * TYPE: char | char
 * TYPE: uint | uint
 * TYPE: void * | void
 */

void FUN_006b0a97(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,char param_5)

{
  short sVar1;
  float fVar2;
  char cVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 *puVar7;
  byte bVar8;
  undefined4 *in_ECX;
  int iVar9;
  undefined4 *puVar10;
  float *pfVar11;
  undefined4 uVar12;
  float fStack_64;
  undefined4 uStack_5c;
  void *pvStack_4;
  
  pvStack_4 = ExceptionList;
  ExceptionList = &pvStack_4;
  FUN_006d5f10(param_4);
  *in_ECX = &PTR_FUN_00871120;
  FUN_006c20e0();
  in_ECX[0x168] = 0x3f000000;
  puVar7 = in_ECX + 0x16e;
  for (iVar9 = 0x24; iVar9 != 0; iVar9 = iVar9 + -1) {
    *puVar7 = 0;
    puVar7 = puVar7 + 1;
  }
  puVar7 = in_ECX + 0x1ab;
  iVar9 = 3;
  do {
    *(undefined2 *)puVar7 = 0xffff;
    puVar7 = puVar7 + 8;
    iVar9 = iVar9 + -1;
  } while (iVar9 != 0);
  puVar7 = in_ECX + 0x1c3;
  for (iVar9 = 6; iVar9 != 0; iVar9 = iVar9 + -1) {
    *puVar7 = 0;
    puVar7 = puVar7 + 1;
  }
  sVar1 = *(short *)((&DAT_00a9b0c8)[param_3] + 0x4a);
  in_ECX[0x165] = 0;
  in_ECX[0x164] = 0;
  in_ECX[0x239] = 0;
  *(undefined2 *)((int)in_ECX + 0x86a) = 0;
  if (DAT_00c1bfd0 == '\0') {
    bVar8 = *(byte *)(in_ECX + 0x21a) & 0xfe;
  }
  else {
    bVar8 = *(byte *)(in_ECX + 0x21a) | 1;
  }
  *(byte *)(in_ECX + 0x21a) = bVar8;
  *(byte *)(in_ECX + 0x21a) = bVar8 & 1 | 0x30;
  FUN_006d6a40(param_3);
  puVar7 = in_ECX + 0x192;
  for (iVar9 = 0x19; iVar9 != 0; iVar9 = iVar9 + -1) {
    *puVar7 = 0;
    puVar7 = puVar7 + 1;
  }
  FUN_004c5440(in_ECX[6],in_ECX + 0x192);
  iVar9 = ((int)sVar1 & 0xffU) * 0xe0;
  in_ECX[0xe1] = &DAT_00c2b9dc + iVar9;
  uVar4 = *(uint *)(&DAT_00c2baac + iVar9);
  in_ECX[0xe3] = uVar4;
  if ((uVar4 & 0x10000) != 0) {
    uVar4 = _rand();
    if ((uVar4 & 3) == 0) {
      FUN_006e3290(DAT_008cd76c);
    }
  }
  uVar5 = FUN_006f52d0((int)sVar1);
  in_ECX[0xe2] = uVar5;
  in_ECX[0x201] = 0x41a00000;
  in_ECX[0x259] = 0;
  in_ECX[0x202] = 0;
  in_ECX[0x203] = 0;
  FUN_004c8500(in_ECX + 0x10d,(int)in_ECX + 0x435,(int)in_ECX + 0x436,(int)in_ECX + 0x437,1);
  bVar8 = *(byte *)((int)in_ECX + 0x429) & 0xf0;
  *(byte *)((int)in_ECX + 0x429) = bVar8;
  iVar9 = in_ECX[0xe1];
  if ((*(byte *)(iVar9 + 0xcc) & 1) != 0) {
    *(byte *)((int)in_ECX + 0x429) = bVar8 | 1;
  }
  if ((*(byte *)(iVar9 + 0xcc) & 8) != 0) {
    *(byte *)((int)in_ECX + 0x429) = *(byte *)((int)in_ECX + 0x429) | 4;
  }
  if ((*(byte *)(iVar9 + 0xcc) & 2) != 0) {
    *(byte *)((int)in_ECX + 0x429) = *(byte *)((int)in_ECX + 0x429) | 2;
  }
  if ((*(byte *)(iVar9 + 0xcc) & 4) != 0) {
    *(byte *)((int)in_ECX + 0x429) = *(byte *)((int)in_ECX + 0x429) | 8;
  }
  *(undefined1 *)((int)in_ECX + 0x5f2) = 2;
  in_ECX[0x17b] = 0;
  *(undefined2 *)(in_ECX + 0x17c) = 0x14;
  if ((*(byte *)((int)in_ECX + 0x429) & 2) == 0) {
    in_ECX[0x17a] = 0xbfa0d97c;
    in_ECX[0x180] = 0x3fa0d97c;
  }
  else {
    in_ECX[0x17a] = 0xbfc90fdb;
    in_ECX[0x180] = 0x3fc90fdb;
  }
  in_ECX[0x181] = 0;
  *(undefined1 *)((int)in_ECX + 0x60a) = 2;
  *(undefined2 *)(in_ECX + 0x182) = 0x14;
  if (*(short *)((int)in_ECX + 0x22) == 0x1b0) {
    in_ECX[0x186] = 0x3f800000;
    in_ECX[0x187] = 0x3f800000;
    in_ECX[0x189] = 0x3f800000;
    in_ECX[0x18a] = 0x3f800000;
    in_ECX[0x18c] = 0x3f800000;
    in_ECX[0x18d] = 0x3f800000;
    in_ECX[399] = 0x3f800000;
    in_ECX[400] = 0x3f800000;
    iVar9 = FUN_007348c0(in_ECX[0x198]);
    *(undefined1 *)(iVar9 + 2) = 0;
    iVar9 = FUN_007348c0(in_ECX[0x195]);
    *(undefined1 *)(iVar9 + 2) = 0;
  }
  else {
    *(undefined1 *)((int)in_ECX + 0x622) = 2;
    in_ECX[0x187] = 0;
    if ((*(byte *)((int)in_ECX + 0x429) & 1) == 0) {
      in_ECX[0x186] = 0xbfa0d97c;
      *(undefined2 *)(in_ECX + 0x188) = 0x14;
      in_ECX[0x18c] = 0x3fa0d97c;
      *(undefined2 *)(in_ECX + 0x18e) = 0x14;
    }
    else {
      in_ECX[0x186] = 0xbfc90fdb;
      *(undefined2 *)(in_ECX + 0x188) = 0x10;
      in_ECX[0x18c] = 0x3fc90fdb;
      *(undefined2 *)(in_ECX + 0x18e) = 0x13;
    }
    in_ECX[0x18d] = 0;
    *(undefined1 *)((int)in_ECX + 0x63a) = 2;
  }
  bVar8 = *(byte *)(in_ECX[0xe1] + 0xcc);
  *(undefined1 *)((int)in_ECX + 0x5c2) = 0;
  in_ECX[0x16f] = 0;
  if ((bVar8 & 0x10) == 0) {
    in_ECX[0x16e] = 0x3f71463b;
    *(undefined2 *)(in_ECX + 0x170) = 0x21;
  }
  else {
    in_ECX[0x16e] = 0xbf71463b;
    *(undefined2 *)(in_ECX + 0x170) = 0x24;
  }
  if ((*(uint *)(in_ECX[0xe1] + 0xcc) & 0x20) == 0) {
    if ((*(uint *)(in_ECX[0xe1] + 0xcc) & 0x40) == 0) {
      in_ECX[0x174] = 0xbf71463b;
      *(undefined2 *)(in_ECX + 0x176) = 0x14;
    }
    else {
      in_ECX[0x174] = 0x3fc90fdb;
      *(undefined2 *)(in_ECX + 0x176) = 0x12;
    }
  }
  else {
    in_ECX[0x174] = 0xbfa0d97c;
    *(undefined2 *)(in_ECX + 0x176) = 0x15;
  }
  in_ECX[0x175] = 0;
  *(undefined1 *)((int)in_ECX + 0x5da) = 0;
  if ((*(uint *)(in_ECX[0xe1] + 0xcc) & 0x100) != 0) {
    FUN_006c21c0(2,4);
    FUN_006c21c0(3,4);
    FUN_006c21c0(4,4);
    FUN_006c21c0(5,4);
  }
  iVar9 = 6;
  pfVar11 = (float *)(in_ECX + 0x233);
  do {
    iVar6 = _rand();
    iVar9 = iVar9 + -1;
    *pfVar11 = (float)iVar6 * 3.051851e-05 * 0.3 + -0.15;
    pfVar11 = pfVar11 + 1;
  } while (iVar9 != 0);
  if ((*(short *)((int)in_ECX + 0x22) == 0x20d) && (in_ECX[0x1a7] != 0)) {
    if (*(short *)(in_ECX + 0x1ab) != -1) goto LAB_006b0f3b;
    uVar12 = 2;
    uVar5 = 0x15;
  }
  else {
    if ((*(short *)((int)in_ECX + 0x22) != 0x213) ||
       ((in_ECX[0x1a3] == 0 || (*(short *)(in_ECX + 0x1ab) != -1)))) goto LAB_006b0f3b;
    uVar12 = 1;
    uVar5 = 0x11;
  }
  FUN_006f4920(uVar5,uVar12,0x3f800000);
LAB_006b0f3b:
  if ((in_ECX[0xe3] & 0x10000000) == 0) {
    if (*(short *)((int)in_ECX + 0x22) == 0x220) {
      in_ECX[0x1c3] = 0x3ea0d97c;
      in_ECX[0x1c4] = 0xbea0d97c;
      *(undefined1 *)((int)in_ECX + 0x716) = 2;
      *(undefined2 *)(in_ECX + 0x1c5) = 0x184;
      *(undefined1 *)((int)in_ECX + 0x717) = 1;
    }
  }
  else {
    sVar1 = *(short *)((int)in_ECX + 0x22);
    fVar2 = 0.02;
    *(undefined1 *)((int)in_ECX + 0x717) = 1;
    if ((sVar1 == 0x256) || (sVar1 == 0x1a3)) {
      fVar2 = 0.03;
    }
    else if (sVar1 == 0x199) {
      fVar2 = 0.01;
    }
    *(undefined1 *)((int)in_ECX + 0x716) = 2;
    *(undefined2 *)(in_ECX + 0x1c5) = 0xc4;
    in_ECX[0x1c3] = fVar2 * 3.1415927;
    in_ECX[0x1c4] = fVar2 * -3.1415927;
  }
  in_ECX[0x22d] = 0;
  in_ECX[0x22e] = 0;
  in_ECX[0x22f] = 0;
  in_ECX[0x230] = 0;
  in_ECX[0x231] = 0;
  in_ECX[0x232] = 0;
  iVar9 = in_ECX[0xe1];
  in_ECX[0x23] = *(undefined4 *)(iVar9 + 4);
  in_ECX[0x24] = *(undefined4 *)(iVar9 + 0xc);
  in_ECX[0x29] = *(undefined4 *)(iVar9 + 0x14);
  in_ECX[0x2a] = *(undefined4 *)(iVar9 + 0x18);
  in_ECX[0x2b] = *(undefined4 *)(iVar9 + 0x1c);
  in_ECX[0x27] = 0x3d4ccccd;
  in_ECX[0x28] = *(undefined4 *)(iVar9 + 0x24);
  if (*(float *)(iVar9 + 0x10) <= 0.01) {
    in_ECX[0x26] = *(undefined4 *)(iVar9 + 0x10);
  }
  else {
    in_ECX[0x26] = (*(float *)(iVar9 + 0x10) / 1000.0) * 0.5;
  }
  iVar9 = 0;
  in_ECX[0x22b] = 0;
  in_ECX[0x22a] = 0;
  in_ECX[0x21c] = 0;
  in_ECX[0x21d] = 0;
  in_ECX[0x125] = 0;
  in_ECX[0x127] = 0;
  in_ECX[0x128] = 0;
  in_ECX[0x24a] = 0;
  in_ECX[0x259] = 0;
  in_ECX[0x22c] = 0;
  *(undefined2 *)(in_ECX + 0x21b) = 0;
  *(undefined2 *)((int)in_ECX + 0x86e) = 0;
  puVar7 = in_ECX + 0x1f5;
  puVar10 = in_ECX + 0x23e;
  do {
    *puVar10 = 0;
    puVar10[1] = 0;
    puVar10[2] = 0;
    puVar7[0x45] = 0;
    *puVar7 = 0x3f800000;
    puVar7[4] = 0x3f800000;
    puVar7[8] = 0;
    puVar7[0x15] = 0;
    puVar7[0x1d] = 0;
    puVar7[0x21] = 0;
    puVar7[0x65] = 0;
    puVar7[0xf] = 0;
    *(undefined1 *)((int)in_ECX + iVar9 + 0x820) = 0;
    iVar9 = iVar9 + 1;
    puVar7 = puVar7 + 1;
    puVar10 = puVar10 + 3;
  } while (iVar9 < 4);
  *(undefined1 *)(in_ECX + 600) = 0;
  *(undefined1 *)((int)in_ECX + 0x961) = 0;
  *(undefined1 *)((int)in_ECX + 0x962) = 0;
  in_ECX[0x226] = 0;
  in_ECX[0x227] = 0;
  in_ECX[0x228] = 0x3f800000;
  in_ECX[0x229] = 0x3f800000;
  if (param_5 != '\0') {
    FUN_006a65d0();
  }
  *(byte *)((int)in_ECX + 0x36) = *(byte *)((int)in_ECX + 0x36) & 7 | 0x10;
  *(undefined1 *)(in_ECX + 0x121) = 0;
  if (in_ECX[0x13e] == 1) {
    cVar3 = FUN_006d2370();
    if (cVar3 != '\0') {
      in_ECX[0x13e] = 5;
    }
  }
  in_ECX[0x253] = 0;
  in_ECX[0x254] = 0x3d4ccccd;
  in_ECX[0x256] = 0;
  in_ECX[0x255] = 0xbf800000;
  *(undefined1 *)(in_ECX + 0x260) = 0;
  in_ECX[0x252] = 0;
  in_ECX[0x251] = 0;
  if (*(short *)((int)in_ECX + 0x22) == -2) {
    iVar9 = FUN_007348c0(in_ECX[0x197]);
    *(undefined1 *)(iVar9 + 2) = 0;
    if (*(short *)((int)in_ECX + 0x22) == -2) {
      FUN_0059bd10(in_ECX[0x194] + 0x10,0);
      FUN_0059c050(in_ECX[0x197] + 0x10,0);
      FUN_0059af40(fStack_64 + 0.1,0,uStack_5c);
      FUN_0059bbb0();
      FUN_0059acd0();
      FUN_0059acd0();
    }
  }
  else if (*(short *)((int)in_ECX + 0x22) == 0x1b0) {
    in_ECX[0x10] = in_ECX[0x10] | 0x840000;
  }
  in_ECX[0x25e] = 0;
  in_ECX[0x25f] = 0;
  FUN_004f7670(in_ECX);
  in_ECX[0x261] = 0;
  *(undefined1 *)((int)in_ECX + 0x981) = 0;
  ExceptionList = pvStack_4;
  return;
}

