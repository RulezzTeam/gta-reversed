/*
 * Decompiled function
 * Entry address: 0x468d5d
 * Signature: undefined FUN_00468d5d(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: thunk_FUN_015626b0 @ 0x4648e0 | (global)
 * CALLEE: FUN_004639e0 @ 0x4639e0 | (global)
 * CALLEE: thunk_FUN_0156bb70 @ 0x46a8c0 | (global)
 * CALLEE: thunk_FUN_01565710 @ 0x470480 | (global)
 * CALLEE: FUN_0057d720 @ 0x57d720 | (global)
 * CALLEE: FUN_00538860 @ 0x538860 | (global)
 * CALLEE: FUN_00821bb5 @ 0x821bb5 | (global)
 * CALLEE: thunk_FUN_008232d8 @ 0x538900 | (global)
 * CALLEE: FUN_00538950 @ 0x538950 | (global)
 * CALLEE: _fclose @ 0x5389d0 | (global)
 * CALLEE: FUN_006a01a0 @ 0x6a01a0 | (global)
 * CALLEE: FUN_005387d0 @ 0x5387d0 | (global)
 * CALLEE: thunk_FUN_0156f5a0 @ 0x486720 | (global)
 * CALLEE: thunk_FUN_01562660 @ 0x486780 | (global)
 * CALLEE: thunk_FUN_01565e20 @ 0x4867c0 | (global)
 * CALLEE: thunk_FUN_0156f450 @ 0x470750 | (global)
 * CALLEE: FUN_007170c0 @ 0x7170c0 | (global)
 * CALLEE: FUN_00727240 @ 0x727240 | (global)
 * CALLEE: FUN_00731850 @ 0x731850 | (global)
 * CALLEE: FUN_00731e90 @ 0x731e90 | (global)
 * CALLEE: thunk_FUN_0156f400 @ 0x46a7c0 | (global)
 * CALLEE: thunk_FUN_01565ea0 @ 0x46a840 | (global)
 * CALLEE: thunk_FUN_01562910 @ 0x470960 | (global)
 * CALLEE: thunk_FUN_01562530 @ 0x474730 | (global)
 * CALLEE: FUN_006fa6f0 @ 0x6fa6f0 | (global)
 * CALLEE: FUN_00632d90 @ 0x632d90 | (global)
 * CALLEE: FUN_005fb8c0 @ 0x5fb8c0 | (global)
 * CALLEE: thunk_FUN_004ac2a0 @ 0x4b2990 | (global)
 * CALLEE: thunk_FUN_004ac410 @ 0x4b2ad0 | (global)
 * CALLEE: FUN_004684f0 @ 0x4684f0 | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: undefined1 * | undefined1
 * TYPE: int * | int
 * TYPE: undefined2 * | undefined2
 * TYPE: FILE * | FILE
 * TYPE: char | char
 * TYPE: float | float
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0xc8800c | DAT_00c8800c | read | type:— | value:../../data/globals/DAT_00c8800c/code.c | xrefs:../../data/globals/DAT_00c8800c/references.md
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00468d5d(void)

{
  float fVar1;
  char cVar2;
  undefined4 in_EAX;
  undefined4 *puVar3;
  undefined2 *puVar4;
  FILE *pFVar5;
  undefined2 *puVar6;
  undefined1 *puVar7;
  int in_ECX;
  int iVar8;
  int *piVar9;
  undefined4 *puVar10;
  undefined1 *puVar11;
  undefined4 *puVar12;
  
  puVar3 = &DAT_00a49960;
  for (; in_ECX != 0; in_ECX = in_ECX + -1) {
    *puVar3 = in_EAX;
    puVar3 = puVar3 + 1;
  }
  puVar3 = &DAT_00a48960;
  for (iVar8 = 0x400; iVar8 != 0; iVar8 = iVar8 + -1) {
    *puVar3 = in_EAX;
    puVar3 = puVar3 + 1;
  }
  DAT_00a8b42c = 0;
  puVar3 = &DAT_00a8b430;
  puVar12 = (undefined4 *)0x0;
  do {
    puVar10 = puVar3;
    thunk_FUN_015626b0();
    *puVar10 = puVar12;
    puVar10[1] = 0;
    if (puVar12 != (undefined4 *)0x0) {
      puVar12[1] = puVar10;
    }
    puVar3 = puVar10 + 0x38;
    puVar12 = puVar10;
  } while ((int)(puVar10 + 0x38) < 0xa90830);
  DAT_00a90aa8 = 0;
  puVar3 = &DAT_00a90854;
  iVar8 = 0x4b;
  DAT_00a8b428 = puVar10;
  do {
    *(undefined1 *)(puVar3 + -1) = 0;
    *puVar3 = 0;
    puVar3 = puVar3 + 2;
    iVar8 = iVar8 + -1;
  } while (iVar8 != 0);
  puVar3 = &DAT_00a48930;
  iVar8 = 6;
  do {
    puVar3[-1] = 0xffffffff;
    *puVar3 = 0;
    puVar3 = puVar3 + 2;
    iVar8 = iVar8 + -1;
  } while (iVar8 != 0);
  FUN_004639e0();
  thunk_FUN_0156bb70();
  thunk_FUN_01565710();
  puVar4 = &DAT_00a476b4;
  do {
    *(undefined4 *)(puVar4 + -2) = 0;
    *puVar4 = 0xffff;
    puVar4 = puVar4 + 4;
  } while ((int)puVar4 < 0xa47b64);
  if (DAT_00b72910 != '\0') {
    iVar8 = 0;
    do {
      cVar2 = FUN_0057d720();
      if (cVar2 == '\0') goto LAB_00468e9f;
      FUN_00538860();
      FUN_00821bb5(s__00b71670,"MPACK//MPACK%d//SCR.SCM",DAT_00b72910);
      pFVar5 = (FILE *)thunk_FUN_008232d8(s__00b71670,&DAT_00859c6c);
      if (0 < (int)pFVar5) {
        iVar8 = FUN_00538950(pFVar5,&DAT_00a49960,200000);
        _fclose(pFVar5);
      }
    } while (iVar8 < 1);
    FUN_006a01a0(0);
LAB_00468e9f:
    FUN_005387d0(&DAT_00858b54);
    if (DAT_00b72910 != '\0') goto LAB_00468ee9;
  }
  FUN_005387d0("data\\script");
  pFVar5 = (FILE *)thunk_FUN_008232d8("main.scm",&DAT_00859c6c);
  FUN_00538950(pFVar5,&DAT_00a49960,200000);
  _fclose(pFVar5);
LAB_00468ee9:
  FUN_005387d0(&DAT_00858b54);
  DAT_00a447ec = 0xffffffff;
  DAT_00a447f0 = 1;
  DAT_00a476ac = 0;
  DAT_00a476a8 = 0xffffffff;
  DAT_00a476a4 = 0xffffffff;
  puVar3 = &DAT_00a44b88;
  do {
    puVar12 = puVar3 + -6;
    for (iVar8 = 6; iVar8 != 0; iVar8 = iVar8 + -1) {
      *puVar12 = 0;
      puVar12 = puVar12 + 1;
    }
    *puVar3 = 0;
    puVar3 = puVar3 + 7;
  } while ((int)puVar3 < 0xa476bc);
  DAT_00a44b6c = 0;
  thunk_FUN_0156f5a0();
  thunk_FUN_01562660();
  DAT_00a444b1 = 0;
  DAT_00a447e8 = 1;
  puVar3 = &DAT_00a444c8;
  for (iVar8 = 200; iVar8 != 0; iVar8 = iVar8 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  _DAT_00a444c4 = 0;
  _DAT_00a444c0 = 0;
  _DAT_00a444bc = 0;
  DAT_00a444b8 = 0;
  _DAT_00a444b4 = 0;
  thunk_FUN_01565e20();
  if (DAT_00b72910 == '\0') {
    thunk_FUN_0156f450();
  }
  DAT_00a4448c = 0xffffffff;
  DAT_00a444b0 = 0;
  _DAT_00a444ac = 0;
  DAT_00a444a8 = 0;
  DAT_00a444a7 = 1;
  DAT_00a444a6 = 0;
  DAT_00a444a5 = 0;
  DAT_00a444a4 = 0;
  DAT_00a444a3 = 0;
  DAT_00a444a2 = 0;
  DAT_00a444a1 = 0;
  DAT_00a444a0 = 1;
  DAT_00a4449c = 0;
  _DAT_00a44498 = 0;
  DAT_00a44496 = 1;
  DAT_00a44495 = 1;
  DAT_00a44494 = 1;
  DAT_00a44490 = 0;
  DAT_00b6ec2c = 0;
  DAT_00a4448b = 1;
  DAT_00a4448a = 0;
  DAT_00a44489 = 1;
  DAT_00a44488 = 1;
  puVar4 = &DAT_00a9126a;
  do {
    *(undefined4 *)(puVar4 + 3) = 0;
    *(undefined1 *)(puVar4 + -1) = 0;
    *puVar4 = 1;
    *(undefined4 *)(puVar4 + 1) = 0;
    *(undefined4 *)(puVar4 + 9) = 0;
    puVar6 = puVar4 + 0xc;
    *(undefined4 *)(puVar4 + 5) = 0;
    *(undefined4 *)(puVar4 + 7) = 0;
    puVar4 = puVar6;
  } while ((int)puVar6 < 0xa913ea);
  puVar11 = (undefined1 *)((int)&DAT_00a913f0 + 2);
  do {
    *(undefined4 *)(puVar11 + -10) = 0x3ef5c28f;
    *(undefined4 *)(puVar11 + -6) = 0x3f8f5c29;
    puVar7 = (undefined1 *)FUN_007170c0(0xe1,0xe1,0xe1,0xff);
    fVar1 = (float)DAT_00c17044;
    puVar11[-2] = *puVar7;
    puVar11[-1] = puVar7[1];
    *puVar11 = puVar7[2];
    puVar11[1] = puVar7[3];
    *(float *)(puVar11 + 6) = fVar1;
    *(float *)(puVar11 + 10) = fVar1;
    puVar11[2] = 0;
    puVar11[0x1a] = 0;
    puVar11[3] = 0;
    puVar11[4] = 0;
    puVar11[5] = 0;
    puVar7 = (undefined1 *)FUN_007170c0(0x80,0x80,0x80,0x80);
    puVar11[0xe] = *puVar7;
    puVar11[0xf] = puVar7[1];
    puVar11[0x10] = puVar7[2];
    puVar11[0x11] = puVar7[3];
    puVar11[0x12] = 1;
    puVar7 = (undefined1 *)FUN_007170c0(0,0,0,0xff);
    puVar11[0x13] = *puVar7;
    puVar11[0x14] = puVar7[1];
    puVar11[0x15] = puVar7[2];
    puVar11[0x16] = puVar7[3];
    puVar11[0x17] = 2;
    puVar11[0x18] = 0;
    puVar11[0x19] = 0;
    *(undefined4 *)(puVar11 + 0x1e) = 1;
    *(undefined4 *)(puVar11 + 0x22) = 0;
    *(undefined4 *)(puVar11 + 0x26) = 0;
    *(undefined4 *)(puVar11 + 0x2a) = 0;
    *(undefined4 *)(puVar11 + 0x2e) = 0;
    *(undefined4 *)(puVar11 + 0x32) = 0xffffffff;
    *(undefined4 *)(puVar11 + 0x36) = 0xffffffff;
    puVar11 = puVar11 + 0x44;
  } while ((int)puVar11 < 0xa92d72);
  DAT_00a44b68 = 0;
  DAT_00a44b67 = 0;
  DAT_00a44b66 = 0;
  DAT_00a44b64 = 0;
  DAT_00a44b60 = 0;
  puVar11 = &DAT_00a92d86;
  do {
    *(undefined4 *)(puVar11 + -0x1e) = 0;
    puVar11[-0x1a] = 0;
    *(undefined2 *)(puVar11 + -0x18) = 0xffff;
    *(undefined4 *)(puVar11 + -0x16) = 0;
    *(undefined4 *)(puVar11 + -0x12) = 0;
    *(undefined4 *)(puVar11 + -0xe) = 0;
    *(undefined4 *)(puVar11 + -10) = 0;
    *(undefined4 *)(puVar11 + -6) = 0;
    puVar7 = (undefined1 *)FUN_007170c0(0xff,0xff,0xff,0xff);
    puVar11[-2] = *puVar7;
    puVar11[-1] = puVar7[1];
    *puVar11 = puVar7[2];
    puVar11[1] = puVar7[3];
    puVar11[2] = 0;
    *(undefined4 *)(puVar11 + 0x1a) = 3;
    puVar11 = puVar11 + 0x3c;
  } while ((int)puVar11 < 0xa94b86);
  DAT_00a44b5c = 0;
  iVar8 = 0x80;
  do {
    FUN_00727240();
    iVar8 = iVar8 + -1;
  } while (iVar8 != 0);
  iVar8 = FUN_00731850("script");
  if (iVar8 != -1) {
    if ((*(byte *)(iVar8 + DAT_00c8800c[1]) & 0x80) == 0) {
      piVar9 = (int *)(*DAT_00c8800c + iVar8 * 0xc);
    }
    else {
      piVar9 = (int *)0x0;
    }
    if (*piVar9 != 0) {
      FUN_00731e90(iVar8);
    }
  }
  puVar3 = &DAT_00a44a34;
  do {
    puVar3[-1] = 0;
    *puVar3 = 0xffffffff;
    puVar3[1] = 0xffffffff;
    puVar3 = puVar3 + 3;
  } while ((int)puVar3 < 0xa44b60);
  puVar3 = &DAT_00a449e0;
  for (iVar8 = 0x14; iVar8 != 0; iVar8 = iVar8 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  thunk_FUN_0156f400();
  thunk_FUN_01565ea0();
  thunk_FUN_01562910();
  thunk_FUN_01562530();
  puVar4 = &DAT_00a44112;
  do {
    *(undefined1 *)(puVar4 + -1) = 0;
    *puVar4 = 1;
    *(undefined4 *)(puVar4 + 1) = 0;
    puVar4 = puVar4 + 4;
  } while ((int)puVar4 < 0xa44212);
  puVar3 = &DAT_00a94d78;
  do {
    *(undefined1 *)(puVar3 + -4) = 0;
    *(undefined1 *)((int)puVar3 + -0xf) = 0;
    *(undefined1 *)((int)puVar3 + -0xe) = 1;
    *(undefined1 *)((int)puVar3 + -0xd) = 0;
    *(undefined2 *)(puVar3 + -3) = 1;
    puVar3[-2] = 0;
    puVar3[-1] = 0;
    *puVar3 = 0;
    puVar3[1] = 0;
    puVar3[2] = 0;
    puVar3[3] = 0;
    puVar3[4] = 0;
    puVar3[5] = 0;
    puVar3[6] = 0;
    puVar3[7] = 0;
    puVar3[8] = 0;
    puVar3[9] = 0;
    puVar3[10] = 0;
    puVar3[0xb] = 0;
    puVar3[0xc] = 0;
    puVar3[0xd] = 0;
    puVar3[0xe] = 0;
    puVar3[0xf] = 0;
    puVar3[0x10] = 0;
    puVar3[0x11] = 0;
    puVar3 = puVar3 + 0x1f;
  } while ((int)puVar3 < 0xa95158);
  DAT_00a90830 = 0;
  puVar4 = &DAT_00a44072;
  do {
    *(undefined1 *)(puVar4 + -1) = 0;
    *puVar4 = 1;
    *(undefined4 *)(puVar4 + 1) = 0;
    puVar4 = puVar4 + 4;
  } while ((int)puVar4 < 0xa44112);
  _DAT_00a44068 = 0;
  puVar4 = &DAT_00a43f6a;
  do {
    *(undefined1 *)(puVar4 + -1) = 0;
    *puVar4 = 1;
    puVar4 = puVar4 + 2;
  } while ((int)puVar4 < 0xa4406a);
  FUN_006fa6f0();
  FUN_00632d90();
  FUN_005fb8c0();
  thunk_FUN_004ac2a0();
  thunk_FUN_004ac410();
  FUN_004684f0();
  return;
}

