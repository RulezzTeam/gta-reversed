/*
 * Decompiled function
 * Entry address: 0x7fd100
 * Signature: undefined FUN_007fd100(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007fc2d0 @ 0x7fc2d0 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_007fc3c0 @ 0x7fc3c0 | (global)
 * CALLEE: FUN_007fc340 @ 0x7fc340 | (global)
 * CALLEE: FUN_007fc200 @ 0x7fc200 | (global)
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: undefined4 | undefined4
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0xc97c28 | DAT_00c97c28 | read | type:— | value:../../data/globals/DAT_00c97c28/code.c | xrefs:../../data/globals/DAT_00c97c28/references.md
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_007fd100(void)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  undefined4 uVar10;
  
  iVar2 = DAT_00c992f8;
  iVar9 = DAT_00c992f0;
  uVar10 = DAT_00c99290;
  puVar5 = &DAT_00c98e88;
  for (iVar4 = 0xd2; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar5 = 0xffffffff;
    puVar5 = puVar5 + 1;
  }
  _DAT_00c98f10 = 0;
  _DAT_00c990b4 = 0;
  _DAT_00c98f70 = 0;
  _DAT_00c98f74 = 0;
  puVar5 = &DAT_00c991d4;
  uVar3 = 0;
  do {
    uVar1 = *(undefined4 *)((int)&DAT_00c98e88 + uVar3);
    *puVar5 = 0;
    puVar5[-1] = uVar1;
    uVar3 = uVar3 + 4;
    puVar5 = puVar5 + 2;
  } while (uVar3 < 0x348);
  iVar7 = 0;
  DAT_00c9a5ec = 0;
  puVar5 = &DAT_00c99860;
  for (iVar4 = 0x108; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar5 = 0xffffffff;
    puVar5 = puVar5 + 1;
  }
  puVar5 = &DAT_00c980fc;
  iVar4 = 8;
  do {
    iVar6 = 0x21;
    do {
      puVar5[-1] = 0xffffffff;
      *puVar5 = 0;
      puVar5 = puVar5 + 2;
      iVar6 = iVar6 + -1;
    } while (iVar6 != 0);
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  DAT_00c9a5f0 = 0;
  puVar5 = &DAT_00c98938;
  for (iVar4 = 0x70; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar5 = 0xffffffff;
    puVar5 = puVar5 + 1;
  }
  DAT_00c9a5fc = 0;
  puVar5 = &DAT_00c98af8;
  for (iVar4 = 0x11; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar5 = 0;
    puVar5 = puVar5 + 1;
  }
  DAT_00c9a600 = 0;
  DAT_00c9a5d8 = 0;
  DAT_00c9a5dc = 0;
  DAT_00c9a5e0 = 0;
  DAT_00c9a5f4 = 0;
  DAT_00c9a5f8 = 0;
  if ((DAT_00c99300 != DAT_00c9a4fc) && (DAT_00c99300 = DAT_00c9a4fc, DAT_00c99304 == 0)) {
    iVar7 = 1;
    DAT_00c99304 = 1;
    DAT_00c98b40 = 0x26;
    DAT_00c9a5ec = 1;
  }
  if ((DAT_00c992b0 != DAT_00c9a4f4) && (DAT_00c992b0 = DAT_00c9a4f4, DAT_00c992b4 == 0)) {
    (&DAT_00c98b40)[iVar7] = 0x1c;
    iVar7 = iVar7 + 1;
    DAT_00c992b4 = 1;
    DAT_00c9a5ec = iVar7;
  }
  if (((DAT_00c9bf24 & 0x100) == 0) || ((DAT_00c9bf24 & 0x100000) == 0)) {
    if ((DAT_00c992e8 != 0) && (DAT_00c992e8 = 0, DAT_00c992ec == 0)) {
      (&DAT_00c98b40)[iVar7] = 0x23;
      iVar7 = iVar7 + 1;
      DAT_00c992ec = 1;
      DAT_00c9a5ec = iVar7;
    }
    iVar4 = *(int *)(&DAT_008848fc + DAT_00c9a4f8 * 4);
    if (DAT_00c99630 != *(int *)(&DAT_008848fc + DAT_00c9a4f8 * 4)) goto LAB_007fd2ff;
  }
  else {
    iVar4 = *(int *)(&DAT_008848fc + DAT_00c9a4f8 * 4);
    if ((DAT_00c992e8 != iVar4) && (DAT_00c992e8 = iVar4, DAT_00c992ec == 0)) {
      (&DAT_00c98b40)[iVar7] = 0x23;
      iVar7 = iVar7 + 1;
      DAT_00c992ec = 1;
      DAT_00c9a5ec = iVar7;
    }
    if (DAT_00c99630 != 0) {
      DAT_00c99630 = 0;
      iVar4 = DAT_00c99630;
LAB_007fd2ff:
      DAT_00c99630 = iVar4;
      if (DAT_00c99634 == 0) {
        (&DAT_00c98b40)[iVar7] = 0x8c;
        iVar7 = iVar7 + 1;
        DAT_00c99634 = 1;
        DAT_00c9a5ec = iVar7;
      }
    }
  }
  if ((DAT_00c992f0 != iVar9) && (DAT_00c992f0 = iVar9, DAT_00c992f4 == 0)) {
    (&DAT_00c98b40)[iVar7] = 0x24;
    iVar7 = iVar7 + 1;
    DAT_00c992f4 = 1;
    DAT_00c9a5ec = iVar7;
  }
  if ((DAT_00c992f8 != iVar2) && (DAT_00c992f8 = iVar2, DAT_00c992fc == 0)) {
    (&DAT_00c98b40)[iVar7] = 0x25;
    iVar7 = iVar7 + 1;
    DAT_00c992fc = 1;
    DAT_00c9a5ec = iVar7;
  }
  if ((DAT_00c992e0 != DAT_00c9a500) && (DAT_00c992e0 = DAT_00c9a500, DAT_00c992e4 == 0)) {
    (&DAT_00c98b40)[iVar7] = 0x22;
    iVar7 = iVar7 + 1;
    DAT_00c992e4 = 1;
    DAT_00c9a5ec = iVar7;
  }
  iVar9 = *(int *)(&DAT_008848f0 + DAT_00c9a504 * 4);
  if ((DAT_00c99218 != iVar9) && (DAT_00c99218 = iVar9, DAT_00c9921c == 0)) {
    (&DAT_00c98b40)[iVar7] = 9;
    iVar7 = iVar7 + 1;
    DAT_00c9921c = 1;
    DAT_00c9a5ec = iVar7;
  }
  iVar9 = DAT_00c9a4c0;
  if ((DAT_00c99240 != DAT_00c9a4c0) && (DAT_00c99240 = DAT_00c9a4c0, DAT_00c99244 == 0)) {
    (&DAT_00c98b40)[iVar7] = 0xe;
    iVar7 = iVar7 + 1;
    DAT_00c99244 = 1;
    DAT_00c9a5ec = iVar7;
  }
  if (DAT_00c9a4c4 == 0) {
    if ((DAT_00c99288 != 8) && (DAT_00c99288 = 8, DAT_00c9928c == 0)) {
      (&DAT_00c98b40)[iVar7] = 0x17;
      iVar7 = iVar7 + 1;
      DAT_00c9928c = 1;
      DAT_00c9a5ec = iVar7;
    }
    if (iVar9 != 0) goto LAB_007fd46f;
    if (DAT_00c99208 == 0) goto LAB_007fd49d;
    DAT_00c99208 = 0;
  }
  else {
    if ((DAT_00c99288 != 4) && (DAT_00c99288 = 4, DAT_00c9928c == 0)) {
      (&DAT_00c98b40)[iVar7] = 0x17;
      iVar7 = iVar7 + 1;
      DAT_00c9928c = 1;
      DAT_00c9a5ec = iVar7;
    }
LAB_007fd46f:
    if (DAT_00c99208 == 1) goto LAB_007fd49d;
    DAT_00c99208 = 1;
  }
  if (DAT_00c9920c == 0) {
    (&DAT_00c98b40)[iVar7] = 7;
    iVar7 = iVar7 + 1;
    DAT_00c9920c = 1;
    DAT_00c9a5ec = iVar7;
  }
LAB_007fd49d:
  if ((DAT_00c99370 != DAT_00c9a4c8) && (DAT_00c99370 = DAT_00c9a4c8, DAT_00c99374 == 0)) {
    (&DAT_00c98b40)[iVar7] = 0x34;
    iVar7 = iVar7 + 1;
    DAT_00c99374 = 1;
    DAT_00c9a5ec = iVar7;
  }
  iVar9 = *(int *)(&DAT_008849a0 + DAT_00c9a4cc * 4);
  if ((DAT_00c99378 != iVar9) && (DAT_00c99378 = iVar9, DAT_00c9937c == 0)) {
    (&DAT_00c98b40)[iVar7] = 0x35;
    iVar7 = iVar7 + 1;
    DAT_00c9937c = 1;
    DAT_00c9a5ec = iVar7;
  }
  iVar9 = *(int *)(&DAT_008849a0 + DAT_00c9a4d0 * 4);
  if ((DAT_00c99380 != iVar9) && (DAT_00c99380 = iVar9, DAT_00c99384 == 0)) {
    (&DAT_00c98b40)[iVar7] = 0x36;
    iVar7 = iVar7 + 1;
    DAT_00c99384 = 1;
    DAT_00c9a5ec = iVar7;
  }
  iVar9 = *(int *)(&DAT_008849a0 + DAT_00c9a4d4 * 4);
  if ((DAT_00c99388 != iVar9) && (DAT_00c99388 = iVar9, DAT_00c9938c == 0)) {
    (&DAT_00c98b40)[iVar7] = 0x37;
    DAT_00c9a5ec = iVar7 + 1;
    DAT_00c9938c = 1;
  }
  FUN_007fc2d0(0x38,*(undefined4 *)(&DAT_008849c4 + DAT_00c9a4d8 * 4));
  FUN_007fc2d0(0x39,DAT_00c9a4dc);
  FUN_007fc2d0(0x3a,DAT_00c9a4e0);
  FUN_007fc2d0(0x3b,DAT_00c9a4e4);
  iVar9 = 0;
  piVar8 = &DAT_00c9a514;
  do {
    (**(code **)(*DAT_00c97c28 + 0x104))(DAT_00c97c28,iVar9,0);
    piVar8[-3] = 0;
    FUN_007fc3c0(iVar9,6,*(undefined4 *)(&DAT_00884950 + *piVar8 * 8));
    FUN_007fc3c0(iVar9,5,*(undefined4 *)(&DAT_00884950 + *piVar8 * 8));
    FUN_007fc3c0(iVar9,7,*(undefined4 *)(&DAT_00884954 + *piVar8 * 8));
    FUN_007fc3c0(iVar9,1,*(undefined4 *)(&DAT_0088493c + piVar8[-2] * 4));
    FUN_007fc3c0(iVar9,2,*(undefined4 *)(&DAT_0088493c + piVar8[-1] * 4));
    FUN_007fc3c0(iVar9,4,piVar8[1]);
    FUN_007fc3c0(iVar9,10,piVar8[2]);
    if (piVar8 != &DAT_00c9a514) {
      FUN_007fc340(iVar9,1,1);
      FUN_007fc340(iVar9,4,1);
    }
    piVar8 = piVar8 + 6;
    iVar9 = iVar9 + 1;
  } while ((int)piVar8 < 0xc9a5d4);
  FUN_007fc2d0(0x13,*(undefined4 *)(&DAT_0088490c + DAT_00c9a5c8 * 4));
  FUN_007fc2d0(0x14,*(undefined4 *)(&DAT_0088490c + DAT_00c9a5cc * 4));
  FUN_007fc2d0(0x19,*(undefined4 *)(&DAT_008849c4 + DAT_00c9a5d0 * 4));
  FUN_007fc2d0(0x18,uVar10);
  if (DAT_00c9a4e8 == 0) {
    FUN_007fc2d0(0x1b,0);
    uVar10 = 0;
  }
  else {
    FUN_007fc2d0(0x1b,1);
    uVar10 = DAT_00c9a5d4;
  }
  FUN_007fc2d0(0xf,uVar10);
  DAT_00c9a4ec = 0;
  FUN_007fc2d0(0x89,0);
  FUN_007fc2d0(0x16,*(undefined4 *)(&DAT_00884990 + DAT_00c9a4f0 * 4));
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

