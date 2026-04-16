/*
 * Decompiled function
 * Entry address: 0x40c6b0
 * Signature: undefined FUN_0040c6b0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007ec810 @ 0x7ec810 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_00731a00 @ 0x731a00 | (global)
 * CALLEE: FUN_004d3fb0 @ 0x4d3fb0 | (global)
 * CALLEE: FUN_007319c0 @ 0x7319c0 | (global)
 * CALLEE: FUN_007ed590 @ 0x7ed590 | (global)
 * CALLEE: FUN_007cf240 @ 0x7cf240 | (global)
 * CALLEE: FUN_007ceef0 @ 0x7ceef0 | (global)
 * CALLEE: FUN_007ece20 @ 0x7ece20 | (global)
 * CALLEE: FUN_005371f0 @ 0x5371f0 | (global)
 * CALLEE: FUN_007cf130 @ 0x7cf130 | (global)
 * CALLEE: FUN_005372d0 @ 0x5372d0 | (global)
 * CALLEE: FUN_00731a70 @ 0x731a70 | (global)
 * CALLEE: FUN_004d3ff0 @ 0x4d3ff0 | (global)
 * CALLEE: thunk_FUN_015662f0 @ 0x408000 | (global)
 * CALLEE: FUN_004089a0 @ 0x4089a0 | (global)
 * CALLEE: FUN_004087e0 @ 0x4087e0 | (global)
 * CALLEE: thunk_FUN_0156c9b0 @ 0x408340 | (global)
 * CALLEE: thunk_FUN_015664b0 @ 0x409a90 | (global)
 * CALLEE: FUN_00731930 @ 0x731930 | (global)
 * CALLEE: FUN_00731dd0 @ 0x731dd0 | (global)
 * CALLEE: thunk_FUN_015613a0 @ 0x4106d0 | (global)
 * CALLEE: FUN_00406080 @ 0x406080 | (global)
 * CALLEE: thunk_FUN_0156f750 @ 0x4529f0 | (global)
 * CALLEE: thunk_FUN_004019b9 @ 0x407ad0 | (global)
 * CALLEE: FUN_004d47f0 @ 0x4d47f0 | (global)
 * CALLEE: FUN_004d3cc0 @ 0x4d3cc0 | (global)
 * CALLEE: thunk_FUN_0156f510 @ 0x45a8f0 | (global)
 * CALLEE: thunk_FUN_01565ec0 @ 0x470840 | (global)
 * CALLEE: thunk_FUN_015674c0 @ 0x407480 | (global)
 * TYPE: char | char
 * TYPE: int * | int
 * TYPE: undefined4 | undefined4
 * TYPE: bool | bool
 * TYPE: int[5] | int[5
 * TYPE: byte | byte
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0xc8800c | DAT_00c8800c | read | type:— | value:../../data/globals/DAT_00c8800c/code.c | xrefs:../../data/globals/DAT_00c8800c/references.md
 */

undefined4 FUN_0040c6b0(int *param_1,int param_2)

{
  byte bVar1;
  int *piVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  bool bVar10;
  int iStack_20;
  int *piStack_1c;
  int iStack_18;
  int aiStack_14 [5];
  
  iVar9 = param_2 * 0x14;
  iVar4 = *(int *)(&DAT_008e4ccc + iVar9) << 0xb;
  piStack_1c = param_1;
  iStack_18 = iVar4;
  uVar5 = FUN_007ec810(&DAT_008e48ac,0,3,1,&piStack_1c);
  if (param_2 < 20000) {
    piVar2 = (int *)(&DAT_00a9b0c8)[param_2];
    iVar4 = (**(code **)(*piVar2 + 0x38))();
    iVar8 = (int)*(short *)((int)piVar2 + 10);
    if ((*(byte *)(iVar8 + DAT_00c8800c[1]) & 0x80) == 0) {
      piVar6 = (int *)(*DAT_00c8800c + iVar8 * 0xc);
    }
    else {
      piVar6 = (int *)0x0;
    }
    if ((*piVar6 == 0) || ((iVar4 != -1 && ((&DAT_00b5d4b0)[iVar4 * 0x20] == '\0')))) {
LAB_0040c999:
      FUN_004089a0(param_2);
      FUN_004087e0(param_2,(&DAT_008e4cc6)[iVar9]);
      FUN_007ece20(uVar5,&piStack_1c);
      return 0;
    }
    FUN_00731a00(iVar8);
    if (iVar4 != -1) {
      FUN_004d3fb0(iVar4);
    }
    FUN_007319c0((int)*(short *)((int)piVar2 + 10));
    iVar8 = (**(code **)(*piVar2 + 0x24))();
    if (iVar8 == 1) {
      iStack_20 = 0;
      FUN_007ed590(uVar5,aiStack_14);
      if (aiStack_14[0] == 0x2b) {
        iStack_20 = FUN_007cf240(&PTR_s_UVAnim_008ded50,uVar5);
        FUN_007ceef0(&PTR_s_UVAnim_008ded50,iStack_20);
      }
      FUN_007ece20(uVar5,&piStack_1c);
      uVar7 = FUN_007ec810(&DAT_008e48ac,0,3,1,&piStack_1c);
      param_1._0_1_ = FUN_005371f0(uVar7,param_2);
      if (iStack_20 != 0) {
        FUN_007cf130(iStack_20);
      }
    }
    else {
      (**(code **)(*piVar2 + 0x10))();
      param_1._0_1_ = FUN_005372d0(uVar5,param_2);
    }
    if ((&DAT_008e4cd0)[iVar9] != '\x04') {
      FUN_00731a70((int)*(short *)((int)piVar2 + 10));
      if (iVar4 != -1) {
        FUN_004d3ff0(iVar4);
      }
      if ((char)param_1 == '\0') goto LAB_0040c870;
      cVar3 = (**(code **)(*piVar2 + 0x10))();
      if (cVar3 == '\x06') {
        param_1._0_1_ = thunk_FUN_015662f0(param_2);
      }
    }
    bVar10 = (char)param_1 == '\0';
    param_1 = piVar2;
    if (bVar10) {
LAB_0040c870:
      FUN_004089a0(param_2);
      FUN_004087e0(param_2,(&DAT_008e4cc6)[iVar9]);
      FUN_007ece20(uVar5,&piStack_1c);
      return 0;
    }
  }
  else if (param_2 < 25000) {
    iVar4 = param_2 + -20000;
    if (*(char *)(DAT_00c8800c[1] + -20000 + param_2) < '\0') {
      iVar8 = 0;
    }
    else {
      iVar8 = *DAT_00c8800c + iVar4 * 0xc;
    }
    if ((*(short *)(iVar8 + 6) != -1) &&
       (iVar8 = thunk_FUN_0156c9b0((int)*(short *)(iVar8 + 6)), iVar8 == 0)) {
LAB_0040c948:
      FUN_004089a0(param_2);
      FUN_004087e0(param_2,(&DAT_008e4cc6)[iVar9]);
      FUN_007ece20(uVar5,&piStack_1c);
      return 0;
    }
    if ((((&DAT_008e4cc6)[iVar9] & 0xe) == 0) && (cVar3 = thunk_FUN_015664b0(iVar4), cVar3 == '\0'))
    {
      FUN_004089a0(param_2);
      FUN_007ece20(uVar5,&piStack_1c);
      return 0;
    }
    if (DAT_008e4a58 == '\0') {
      cVar3 = FUN_00731dd0(iVar4,uVar5);
    }
    else {
      cVar3 = FUN_00731930();
      if (cVar3 == '\0') goto LAB_0040c948;
      (&DAT_008e4cd0)[iVar9] = 4;
    }
    if (cVar3 == '\0') goto LAB_0040c948;
  }
  else if (param_2 < 0x62a7) {
    cVar3 = thunk_FUN_015613a0(param_2 + -25000,param_1,iVar4);
    if (cVar3 == '\0') goto LAB_0040c999;
  }
  else if (param_2 < 0x63a7) {
    cVar3 = FUN_00406080(param_2 + -0x62a7,param_1,iVar4);
    if (cVar3 == '\0') {
      FUN_004089a0(param_2);
      FUN_004087e0(param_2,(&DAT_008e4cc6)[iVar9]);
      FUN_007ece20(uVar5,&piStack_1c);
      return 0;
    }
  }
  else if (param_2 < 0x63e7) {
    thunk_FUN_0156f750(uVar5,param_2 + -0x63a7);
  }
  else if (param_2 < 0x649b) {
    if ((((&DAT_008e4cc6)[iVar9] & 0xe) == 0) &&
       (cVar3 = thunk_FUN_004019b9(param_2 + -0x63e7), cVar3 == '\0')) {
      FUN_004089a0(param_2);
      FUN_007ece20(uVar5,&piStack_1c);
      return 0;
    }
    FUN_004d47f0(uVar5,1,0);
    FUN_004d3cc0();
  }
  else if (param_2 < 0x6676) {
    thunk_FUN_0156f510(uVar5,param_2 + -0x649b,iVar4);
  }
  else {
    thunk_FUN_01565ec0(uVar5,param_2 + -0x6676);
  }
  FUN_007ece20(uVar5,&piStack_1c);
  if (param_2 < 20000) {
    cVar3 = (**(code **)(*param_1 + 0x10))();
    if ((cVar3 == '\x06') || (cVar3 = (**(code **)(*param_1 + 0x10))(), cVar3 == '\a'))
    goto LAB_0040cb63;
    iVar4 = (**(code **)(*param_1 + 4))();
    if (iVar4 != 0) {
      *(char *)(iVar4 + 0xc) = -(((&DAT_008e4cc6)[iVar9] & 0x24) != 0);
    }
    bVar1 = (&DAT_008e4cc6)[iVar9];
  }
  else {
    if ((24999 < param_2) && (((param_2 < 0x63e7 || (0x649a < param_2)) && (param_2 < 0x6676))))
    goto LAB_0040cb63;
    bVar1 = (&DAT_008e4cc6)[iVar9];
  }
  if ((bVar1 & 6) == 0) {
    thunk_FUN_015674c0(DAT_008e4c60);
  }
LAB_0040cb63:
  if ((&DAT_008e4cd0)[iVar9] != '\x04') {
    (&DAT_008e4cd0)[iVar9] = 1;
    DAT_008e4cb4 = DAT_008e4cb4 + *(int *)(&DAT_008e4ccc + iVar9) * 0x800;
  }
  return 1;
}

