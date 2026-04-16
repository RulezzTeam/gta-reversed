/*
 * Decompiled function
 * Entry address: 0x4ca5a0
 * Signature: undefined FUN_004ca5a0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007f9e90 @ 0x7f9e90 | (global)
 * CALLEE: FUN_007f5f20 @ 0x7f5f20 | (global)
 * CALLEE: FUN_007f5ef0 @ 0x7f5ef0 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_007f8300 @ 0x7f8300 | (global)
 * CALLEE: FUN_007fd810 @ 0x7fd810 | (global)
 * CALLEE: FUN_007fc320 @ 0x7fc320 | (global)
 * CALLEE: FUN_007fdcd0 @ 0x7fdcd0 | (global)
 * CALLEE: FUN_007fe0a0 @ 0x7fe0a0 | (global)
 * CALLEE: FUN_007fdc30 @ 0x7fdc30 | (global)
 * CALLEE: FUN_007fdc80 @ 0x7fdc80 | (global)
 * CALLEE: FUN_007fe420 @ 0x7fe420 | (global)
 * CALLEE: FUN_007fc2d0 @ 0x7fc2d0 | (global)
 * CALLEE: FUN_007fbb00 @ 0x7fbb00 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0xc97c28 | DAT_00c97c28 | read | type:— | value:../../data/globals/DAT_00c97c28/code.c | xrefs:../../data/globals/DAT_00c97c28/references.md
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004ca5a0(int *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int unaff_EBX;
  int unaff_EBP;
  undefined4 *unaff_ESI;
  undefined4 *unaff_EDI;
  int unaff_retaddr;
  int *piVar8;
  undefined4 uVar9;
  int iStack_68;
  int iStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  int iStack_50;
  int iStack_4c;
  int iStack_48;
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_18;
  int iStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  iStack_64 = 0;
  piVar8 = (int *)*unaff_ESI;
  do {
    piVar1 = piVar8;
    piVar8 = (int *)*piVar1;
  } while (piVar1 != (int *)*piVar1);
  iStack_68 = DAT_00b4e9e0 + (int)piVar1;
  if ((*(char *)(DAT_00b4e9e4 + 0x20) == '\x02') ||
     (iStack_64 = FUN_007f9e90(0,DAT_00b4e9e4), iStack_64 == 0)) {
    FUN_007f5f20(0,DAT_00c97c30);
  }
  FUN_007f5ef0(0);
  iStack_18 = (int)*(short *)(DAT_00b4e9e4 + 0x1c);
  iStack_14 = (int)*(short *)(DAT_00b4e9e4 + 0x1e);
  uStack_10 = *(undefined4 *)(DAT_00b4e9e4 + 0xc);
  uStack_c = *(undefined4 *)(DAT_00b4e9e4 + 0x10);
  uStack_8 = 0;
  uStack_4 = 0x3f800000;
  (**(code **)(*DAT_00c97c28 + 0xbc))(DAT_00c97c28,&iStack_18);
  iVar2 = FUN_007f8300();
  if (iVar2 != 0) {
    _DAT_00b4e770 = (float)*param_1;
    _DAT_00b4e774 = (float)param_1[1];
    _DAT_00b4e78c = (float)*param_1;
    if (unaff_EBX == 0) {
      iVar3 = unaff_ESI[4] + param_1[1];
      iVar6 = *param_1 + unaff_ESI[3];
      iVar2 = param_1[1];
      iVar7 = *param_1 + unaff_ESI[3];
      iVar4 = unaff_ESI[4] + param_1[1];
    }
    else {
      iVar3 = param_1[3] + param_1[1];
      iVar6 = param_1[2] + *param_1;
      iVar2 = param_1[1];
      iVar7 = param_1[2] + *param_1;
      iVar4 = param_1[3] + param_1[1];
    }
    _DAT_00b4e7c4 = (float)iVar7;
    _DAT_00b4e7ac = (float)iVar2;
    _DAT_00b4e7a8 = (float)iVar6;
    _DAT_00b4e790 = (float)iVar3;
    _DAT_00b4e7c8 = (float)iVar4;
    _DAT_00b4e778 = 0;
    _DAT_00b4e77c = 0x3f800000;
    _DAT_00b4e780 = 0xffffffff;
    _DAT_00b4e784 = (float)(int)*(short *)(unaff_ESI + 7) / (float)piVar1[3];
    _DAT_00b4e788 = (float)(int)*(short *)((int)unaff_ESI + 0x1e) / (float)piVar1[4];
    _DAT_00b4e79c = 0xffffffff;
    _DAT_00b4e794 = 0;
    _DAT_00b4e798 = 0x3f800000;
    _DAT_00b4e7a0 = (float)(int)*(short *)(unaff_ESI + 7) / (float)piVar1[3];
    _DAT_00b4e7a4 =
         (float)((int)*(short *)((int)unaff_ESI + 0x1e) + unaff_ESI[4]) / (float)piVar1[4];
    _DAT_00b4e7b8 = 0xffffffff;
    _DAT_00b4e7b0 = 0;
    _DAT_00b4e7b4 = 0x3f800000;
    _DAT_00b4e7bc = (float)((int)*(short *)(unaff_ESI + 7) + unaff_ESI[3]) / (float)piVar1[3];
    _DAT_00b4e7c0 = (float)(int)*(short *)((int)unaff_ESI + 0x1e) / (float)piVar1[4];
    _DAT_00b4e7d4 = 0xffffffff;
    _DAT_00b4e7cc = 0;
    _DAT_00b4e7d0 = 0x3f800000;
    _DAT_00b4e7d8 = (float)((int)*(short *)(unaff_ESI + 7) + unaff_ESI[3]) / (float)piVar1[3];
    iStack_68 = (int)*(short *)((int)unaff_ESI + 0x1e) + unaff_ESI[4];
    _DAT_00b4e7dc = (float)iStack_68 / (float)piVar1[4];
    FUN_007fd810(10,&uStack_60);
    FUN_007fd810(0xb,&uStack_5c);
    FUN_007fd810(0xc,&uStack_58);
    FUN_007fd810(0xe,&uStack_54);
    FUN_007fd810(9,&iStack_50);
    FUN_007fd810(3,&iStack_48);
    FUN_007fd810(4,&iStack_44);
    FUN_007fd810(1,&iStack_4c);
    FUN_007fc320(7,&iStack_68);
    FUN_007fc320(0x16,&iStack_64);
    FUN_007fdcd0(piVar1,0);
    if ((unaff_retaddr == 0) || (*(char *)(unaff_EDI + 2) == '\0')) {
      FUN_007fe0a0(0);
    }
    else {
      FUN_007fe0a0(1);
      FUN_007fdc30(5);
      FUN_007fdc80(6);
    }
    FUN_007fe420(0xe,0);
    FUN_007fe420(9,(unaff_EBX != 0) + '\x01');
    FUN_007fe420(2,3);
    FUN_007fc2d0(7,0);
    FUN_007fc2d0(0x16,1);
    FUN_007fbb00(4,&DAT_00b4e770,4);
    FUN_007fc2d0(7,iStack_68);
    FUN_007fc2d0(0x16,iStack_64);
    FUN_007fe420(10,uStack_60);
    FUN_007fe420(0xb,uStack_5c);
    FUN_007fe420(0xc,uStack_58);
    FUN_007fe420(0xe,uStack_54);
    FUN_007fe420(9,iStack_50);
    FUN_007fdcd0(iStack_4c,0);
    FUN_007fe420(3,iStack_48);
    FUN_007fe420(4,iStack_44);
  }
  if (*(char *)(DAT_00b4e9e4 + 0x20) != '\x02') {
    if (unaff_EBP == 0) {
      piVar8 = (int *)*unaff_EDI;
      if ((*(byte *)((int)unaff_EDI + 9) & 0xf) == 0) {
        uVar9 = 0;
        (**(code **)(*piVar8 + 0x48))(piVar8,0,&stack0xffffff90);
      }
      else {
        uVar9 = 0;
        (**(code **)(*piVar8 + 0x48))(piVar8,*(byte *)((int)unaff_EDI + 9) >> 4,0,&stack0xffffff90);
      }
      iStack_40 = (int)*(short *)(DAT_00b4e9e4 + 0x1c);
      iStack_3c = (int)*(short *)(DAT_00b4e9e4 + 0x1e);
      iStack_38 = *(int *)(DAT_00b4e9e4 + 0xc) + iStack_40;
      iStack_4c = (int)*(short *)((int)unaff_ESI + 0x1e);
      iStack_34 = *(int *)(DAT_00b4e9e4 + 0x10) + iStack_3c;
      iStack_50 = (int)*(short *)(unaff_ESI + 7);
      iStack_48 = unaff_ESI[3] + iStack_50;
      iStack_44 = unaff_ESI[4] + iStack_4c;
      uVar5 = 0;
      if (unaff_EBX == 0) {
        if ((DAT_00c9bff4 & 0x1000100) != 0) {
          uVar5 = 1;
        }
      }
      else if ((DAT_00c9bff4 & 0x2000200) != 0) {
        uVar5 = 2;
      }
      piVar8 = &iStack_40;
      (**(code **)(*DAT_00c97c28 + 0x88))(DAT_00c97c28,DAT_00c97c30,piVar8,uVar9,&iStack_50,uVar5);
      (**(code **)(*piVar8 + 8))(piVar8);
      return;
    }
    FUN_007f5f20(0,DAT_00c97c30);
    FUN_007f5ef0(DAT_00c97c2c);
  }
  return;
}

