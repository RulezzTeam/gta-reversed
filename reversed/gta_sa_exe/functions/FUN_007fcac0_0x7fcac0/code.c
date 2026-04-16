/*
 * Decompiled function
 * Entry address: 0x7fcac0
 * Signature: undefined FUN_007fcac0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007fc2d0 @ 0x7fc2d0 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_007fc3c0 @ 0x7fc3c0 | (global)
 * CALLEE: FUN_007fc340 @ 0x7fc340 | (global)
 * CALLEE: FUN_007fc200 @ 0x7fc200 | (global)
 * TYPE: int * | int
 * TYPE: undefined4 | undefined4
 * TYPE: uint | uint
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0xc97c28 | DAT_00c97c28 | read | type:— | value:../../data/globals/DAT_00c97c28/code.c | xrefs:../../data/globals/DAT_00c97c28/references.md
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_007fcac0(void)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 extraout_EDX;
  undefined4 uVar6;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  int *piVar7;
  int iVar8;
  
  puVar4 = &DAT_00c98e88;
  for (iVar3 = 0xd2; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar4 = 0xffffffff;
    puVar4 = puVar4 + 1;
  }
  puVar4 = &DAT_00c991d4;
  _DAT_00c98f10 = 0;
  _DAT_00c990b4 = 0;
  _DAT_00c98f70 = 0;
  _DAT_00c98f74 = 0;
  uVar2 = 0;
  do {
    uVar6 = *(undefined4 *)((int)&DAT_00c98e88 + uVar2);
    *puVar4 = 0;
    puVar4[-1] = uVar6;
    uVar2 = uVar2 + 4;
    puVar4 = puVar4 + 2;
  } while (uVar2 < 0x348);
  iVar8 = 0;
  puVar4 = &DAT_00c99860;
  for (iVar3 = 0x108; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar4 = 0xffffffff;
    puVar4 = puVar4 + 1;
  }
  DAT_00c9a5ec = 0;
  puVar4 = &DAT_00c980fc;
  iVar3 = 8;
  do {
    iVar5 = 0x21;
    do {
      puVar4[-1] = 0xffffffff;
      *puVar4 = 0;
      puVar4 = puVar4 + 2;
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  puVar4 = &DAT_00c98938;
  for (iVar3 = 0x70; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar4 = 0xffffffff;
    puVar4 = puVar4 + 1;
  }
  DAT_00c9a5fc = 0;
  puVar4 = &DAT_00c98af8;
  for (iVar3 = 0x11; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar4 = 0;
    puVar4 = puVar4 + 1;
  }
  DAT_00c9a600 = 0;
  DAT_00c9a5d8 = 0;
  DAT_00c9a5dc = 0;
  DAT_00c9a5e0 = 0;
  DAT_00c9a5f0 = 0;
  DAT_00c9a5f4 = 0;
  DAT_00c9a5f8 = 0;
  DAT_00c9a4f4 = 0;
  DAT_00c9a4f8 = 1;
  DAT_00c9a4fc = 0x3f800000;
  DAT_00c9a500 = 0;
  if ((DAT_00c992b0 != 0) && (DAT_00c992b0 = 0, DAT_00c992b4 == 0)) {
    iVar8 = 1;
    DAT_00c992b4 = 1;
    DAT_00c98b40 = 0x1c;
    DAT_00c9a5ec = 1;
  }
  if (((DAT_00c9bf24 & 0x100) == 0) || ((DAT_00c9bf24 & 0x100000) == 0)) {
    if ((DAT_00c992e8 != 0) && (DAT_00c992e8 = 0, DAT_00c992ec == 0)) {
      (&DAT_00c98b40)[iVar8] = 0x23;
      iVar8 = iVar8 + 1;
      DAT_00c992ec = 1;
      DAT_00c9a5ec = iVar8;
    }
    if (DAT_00c99630 == 3) goto LAB_007fcc91;
    DAT_00c99630 = 3;
  }
  else {
    if ((DAT_00c992e8 != 3) && (DAT_00c992e8 = 3, DAT_00c992ec == 0)) {
      (&DAT_00c98b40)[iVar8] = 0x23;
      iVar8 = iVar8 + 1;
      DAT_00c992ec = 1;
      DAT_00c9a5ec = iVar8;
    }
    if (DAT_00c99630 == 0) goto LAB_007fcc91;
    DAT_00c99630 = 0;
  }
  if (DAT_00c99634 == 0) {
    (&DAT_00c98b40)[iVar8] = 0x8c;
    iVar8 = iVar8 + 1;
    DAT_00c99634 = 1;
    DAT_00c9a5ec = iVar8;
  }
LAB_007fcc91:
  if ((DAT_00c992e0 != 0) && (DAT_00c992e0 = 0, DAT_00c992e4 == 0)) {
    (&DAT_00c98b40)[iVar8] = 0x22;
    iVar8 = iVar8 + 1;
    DAT_00c992e4 = 1;
    DAT_00c9a5ec = iVar8;
  }
  if ((DAT_00c99218 != 2) && (DAT_00c99218 = 2, DAT_00c9921c == 0)) {
    (&DAT_00c98b40)[iVar8] = 9;
    iVar8 = iVar8 + 1;
    DAT_00c9921c = 1;
    DAT_00c9a5ec = iVar8;
  }
  DAT_00c9a504 = 2;
  if ((DAT_00c99288 != 4) && (DAT_00c99288 = 4, DAT_00c9928c == 0)) {
    (&DAT_00c98b40)[iVar8] = 0x17;
    iVar8 = iVar8 + 1;
    DAT_00c9928c = 1;
    DAT_00c9a5ec = iVar8;
  }
  if ((DAT_00c99240 != 1) && (DAT_00c99240 = 1, DAT_00c99244 == 0)) {
    (&DAT_00c98b40)[iVar8] = 0xe;
    iVar8 = iVar8 + 1;
    DAT_00c99244 = 1;
    DAT_00c9a5ec = iVar8;
  }
  if ((DAT_00c99208 != 1) && (DAT_00c99208 = 1, DAT_00c9920c == 0)) {
    (&DAT_00c98b40)[iVar8] = 7;
    iVar8 = iVar8 + 1;
    DAT_00c9920c = 1;
    DAT_00c9a5ec = iVar8;
  }
  DAT_00c9a4c0 = 1;
  DAT_00c9a4c4 = 1;
  if ((DAT_00c99370 != 0) && (DAT_00c99370 = 0, DAT_00c99374 == 0)) {
    (&DAT_00c98b40)[iVar8] = 0x34;
    iVar8 = iVar8 + 1;
    DAT_00c99374 = 1;
    DAT_00c9a5ec = iVar8;
  }
  if ((DAT_00c99378 != 1) && (DAT_00c99378 = 1, DAT_00c9937c == 0)) {
    (&DAT_00c98b40)[iVar8] = 0x35;
    iVar8 = iVar8 + 1;
    DAT_00c9937c = 1;
    DAT_00c9a5ec = iVar8;
  }
  if ((DAT_00c99380 != 1) && (DAT_00c99380 = 1, DAT_00c99384 == 0)) {
    (&DAT_00c98b40)[iVar8] = 0x36;
    iVar8 = iVar8 + 1;
    DAT_00c99384 = 1;
    DAT_00c9a5ec = iVar8;
  }
  if ((DAT_00c99388 != 1) && (DAT_00c99388 = 1, DAT_00c9938c == 0)) {
    (&DAT_00c98b40)[iVar8] = 0x37;
    iVar8 = iVar8 + 1;
    DAT_00c9938c = 1;
    DAT_00c9a5ec = iVar8;
  }
  if ((DAT_00c99390 != 8) && (DAT_00c99390 = 8, DAT_00c99394 == 0)) {
    (&DAT_00c98b40)[iVar8] = 0x38;
    iVar8 = iVar8 + 1;
    DAT_00c99394 = 1;
    DAT_00c9a5ec = iVar8;
  }
  if ((DAT_00c99398 != 0) && (DAT_00c99398 = 0, DAT_00c9939c == 0)) {
    (&DAT_00c98b40)[iVar8] = 0x39;
    DAT_00c9a5ec = iVar8 + 1;
    DAT_00c9939c = 1;
  }
  FUN_007fc2d0(0x3a,0xffffffff);
  FUN_007fc2d0(0x3b,0xffffffff);
  DAT_00c9a4d8 = 8;
  DAT_00c9a4e0 = 0xffffffff;
  DAT_00c9a4e4 = 0xffffffff;
  DAT_00c9a4cc = 1;
  DAT_00c9a4d0 = 1;
  DAT_00c9a4d4 = 1;
  iVar3 = 0;
  puVar4 = &DAT_00c9a514;
  piVar7 = &DAT_00c98950;
  uVar6 = extraout_EDX;
  DAT_00c9a4c8 = extraout_EDX;
  DAT_00c9a4dc = extraout_EDX;
  while( true ) {
    (**(code **)(*DAT_00c97c28 + 0x104))(DAT_00c97c28,iVar3,uVar6);
    uVar2 = DAT_00c9bf40;
    puVar4[-3] = 0;
    piVar1 = DAT_00c97c28;
    if ((uVar2 & 0x200) == 0) {
      FUN_007fc3c0(iVar3,6,1);
      FUN_007fc3c0(iVar3,5,1);
      *puVar4 = 1;
    }
    else {
      if (*piVar7 != 2) {
        *piVar7 = 2;
        (**(code **)(*piVar1 + 0x114))(piVar1,iVar3,6,2);
      }
      FUN_007fc3c0(iVar3,5,2);
      *puVar4 = 2;
    }
    FUN_007fc3c0(iVar3,7,0);
    FUN_007fc3c0(iVar3,1,1);
    FUN_007fc3c0(iVar3,2,1);
    puVar4[-2] = 1;
    puVar4[-1] = 1;
    FUN_007fc3c0(iVar3,4,0xff000000);
    puVar4[1] = 0xff000000;
    puVar4[2] = 1;
    FUN_007fc3c0(iVar3,10,1);
    if (piVar7 != &DAT_00c98950) {
      FUN_007fc340(iVar3,1,1);
      FUN_007fc340(iVar3,4,1);
    }
    piVar7 = piVar7 + 0xe;
    iVar3 = iVar3 + 1;
    puVar4 = puVar4 + 6;
    if (0xc98b0f < (int)piVar7) break;
    uVar6 = 0;
  }
  FUN_007fc2d0(0x13,5);
  FUN_007fc2d0(0x14,6);
  DAT_00c9a5cc = 6;
  DAT_00c9a5c8 = extraout_EDX_00;
  FUN_007fc2d0(0x19,extraout_EDX_00);
  DAT_00c9a5d4 = 1;
  DAT_00c9a5d0 = extraout_EDX_01;
  FUN_007fc2d0(0x18,0);
  FUN_007fc2d0(0x1b,0);
  FUN_007fc2d0(0xf,0);
  DAT_00c9a4e8 = 0;
  DAT_00c9a4ec = 0;
  FUN_007fc2d0(0x89,0);
  FUN_007fc2d0(0x16,2);
  DAT_00c9a4f0 = 2;
  FUN_007fc340(0,1,3);
  FUN_007fc340(0,3,0);
  FUN_007fc340(0,4,3);
  FUN_007fc340(0,6,0);
  FUN_007fc2d0(0x91,0);
  FUN_007fc2d0(0x92,0);
  FUN_007fc2d0(0x93,0);
  FUN_007fc2d0(0x1a,DAT_00c9bf24 & 1);
  FUN_007fc2d0(0x1d,0);
  FUN_007fc2d0(0x8e,0);
  FUN_007fc2d0(0x8b,0xffffffff);
  FUN_007fc2d0(0x8f,0);
  FUN_007fc200();
  return;
}

