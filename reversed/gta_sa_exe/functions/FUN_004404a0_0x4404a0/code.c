/*
 * Decompiled function
 * Entry address: 0x4404a0
 * Signature: undefined FUN_004404a0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005e02e0 @ 0x5e02e0 | (global)
 * CALLEE: thunk_FUN_015672b0 @ 0x4103a0 | (global)
 * CALLEE: thunk_FUN_01567820 @ 0x4045b0 | (global)
 * CALLEE: FUN_0040d3f0 @ 0x40d3f0 | (global)
 * CALLEE: FUN_0043e690 @ 0x43e690 | (global)
 * CALLEE: thunk_FUN_0156de80 @ 0x44dcd0 | (global)
 * CALLEE: FUN_0050ade0 @ 0x50ade0 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_0050bf00 @ 0x50bf00 | (global)
 * CALLEE: thunk_FUN_0040116d @ 0x50ac20 | (global)
 * CALLEE: thunk_FUN_01560930 @ 0x43ecf0 | (global)
 * CALLEE: FUN_005f7e80 @ 0x5f7e80 | (global)
 * CALLEE: FUN_004b5620 @ 0x4b5620 | (global)
 * CALLEE: thunk_FUN_01566d50 @ 0x43e1c0 | (global)
 * CALLEE: FUN_004adfd0 @ 0x4adfd0 | (global)
 * CALLEE: FUN_005f7470 @ 0x5f7470 | (global)
 * CALLEE: FUN_004ae070 @ 0x4ae070 | (global)
 * CALLEE: thunk_FUN_01564090 @ 0x43e410 | (global)
 * CALLEE: FUN_0053fb70 @ 0x53fb70 | (global)
 * CALLEE: FUN_005a8390 @ 0x5a8390 | (global)
 * CALLEE: FUN_0050bab0 @ 0x50bab0 | (global)
 * CALLEE: FUN_005083c0 @ 0x5083c0 | (global)
 * CALLEE: thunk_FUN_00406b2a @ 0x6e9d70 | (global)
 * CALLEE: FUN_0044a170 @ 0x44a170 | (global)
 * CALLEE: thunk_FUN_015678a0 @ 0x43ed80 | (global)
 * CALLEE: FUN_00598180 @ 0x598180 | (global)
 * CALLEE: FUN_006122c0 @ 0x6122c0 | (global)
 * CALLEE: FUN_0043e6d0 @ 0x43e6d0 | (global)
 * CALLEE: thunk_FUN_0040ea15 @ 0x40ea10 | (global)
 * CALLEE: FUN_005619d0 @ 0x5619d0 | (global)
 * CALLEE: FUN_005616e0 @ 0x5616e0 | (global)
 * CALLEE: FUN_007ee2a0 @ 0x7ee2a0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: float | float
 * TYPE: int * | int
 * TYPE: float10 | float10
 * TYPE: uint | uint
 * TYPE: undefined1 * | undefined1
 * TYPE: void * | void
 * TYPE: char | char
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0x96a7d8 | DAT_0096a7d8 | read | type:— | value:../../data/globals/DAT_0096a7d8/code.c | xrefs:../../data/globals/DAT_0096a7d8/references.md
 */

undefined4 FUN_004404a0(int *param_1)

{
  float fVar1;
  undefined4 uVar2;
  char cVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  uint in_ECX;
  uint unaff_EDI;
  float10 fVar8;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  float fStack_38;
  undefined1 auStack_34 [8];
  float fStack_2c;
  undefined1 auStack_20 [20];
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00837806;
  pvStack_c = ExceptionList;
  fStack_38 = *(float *)(DAT_0096a7c0 + 0x28);
  uStack_3c = *(undefined4 *)(DAT_0096a7c0 + 0x24);
  uStack_40 = *(undefined4 *)(DAT_0096a7c0 + 0x20);
  ExceptionList = &pvStack_c;
  iVar4 = FUN_005e02e0();
  if (iVar4 != 0) {
    *(undefined1 *)(iVar4 + 0x2f) = *(undefined1 *)(DAT_0096a7c0 + 0x32);
  }
  if (((*(ushort *)(in_ECX + 0x30) & 0x202) == 0) && ((param_1[0x11b] & 0x100U) == 0)) {
    thunk_FUN_015672b0(&uStack_40);
    thunk_FUN_01567820(&uStack_40);
    if (DAT_0096a7b8 != '\0') {
      DAT_00b76850 = 0;
      FUN_0040d3f0(&uStack_40,0x20);
      FUN_0043e690();
      thunk_FUN_0156de80(&uStack_40);
    }
    if (DAT_0096a7cc == 0) {
      thunk_FUN_01560930();
      DAT_0096a7cc = 1;
      DAT_00b72914 = (uint)*(byte *)(DAT_0096a7c0 + 0x32);
      iVar4 = FUN_005f7e80(param_1);
      if (iVar4 == 0) {
        ExceptionList = pvStack_c;
        return 0;
      }
      iVar4 = FUN_004b5620(0x10);
      uStack_4 = 2;
      if (iVar4 == 0) {
        uVar7 = 0;
      }
      else {
        uVar7 = thunk_FUN_01566d50(param_1);
      }
      uStack_4 = 0xffffffff;
      FUN_004adfd0(param_1,uVar7);
      uStack_4 = 3;
      FUN_005f7470(auStack_20);
      uStack_4 = 0xffffffff;
      FUN_004ae070();
      ExceptionList = pvStack_c;
      return 0;
    }
    if (DAT_0096a7cc != 1) {
      if (DAT_0096a7cc == 2) {
        cVar3 = FUN_0050ade0();
        if (cVar3 != '\0') {
          ExceptionList = pvStack_c;
          return 0;
        }
        DAT_0096a7cc = 3;
      }
LAB_004406ad:
      *(undefined1 *)((int)param_1 + 0x2f) = (undefined1)DAT_00b72914;
      if ((param_1[0x163] != 0) && ((param_1[0x11b] & 0x100U) != 0)) {
        *(undefined1 *)(param_1[0x163] + 0x2f) = (undefined1)DAT_00b72914;
      }
      param_1[0x1e3] = -(uint)(DAT_00b72914 != 0) & in_ECX;
      thunk_FUN_01564090();
      param_1[0x11d] = param_1[0x11d] | 0x4000000;
      iVar4 = FUN_0053fb70(0);
      *(byte *)(iVar4 + 0x10e) = *(byte *)(iVar4 + 0x10e) & 0xf7;
      FUN_005a8390(param_1);
      if ((*(byte *)(in_ECX + 0x31) & 2) == 0) {
        if (DAT_00b6f03c == 0) {
          DAT_00b6f02c = uStack_40;
          DAT_00b6f030 = uStack_3c;
          DAT_00b6f034 = fStack_38;
        }
        else {
          *(undefined4 *)(DAT_00b6f03c + 0x30) = uStack_40;
          *(undefined4 *)(DAT_00b6f03c + 0x34) = uStack_3c;
          *(float *)(DAT_00b6f03c + 0x38) = fStack_38;
        }
        FUN_0050bab0();
        FUN_005083c0(1,uStack_40,uStack_3c,fStack_38);
        thunk_FUN_00406b2a();
        FUN_0044a170();
        thunk_FUN_015678a0();
        FUN_00598180(in_ECX);
        FUN_006122c0();
        FUN_0043e6d0();
        thunk_FUN_0040ea15(0);
        FUN_005619d0();
        if (DAT_00b72914 == 0) {
          fVar8 = (float10)FUN_005616e0(uStack_40,uStack_3c,fStack_38);
          FUN_007ee2a0(DAT_00b6f97c,(float)fVar8);
        }
        FUN_0043e690();
        FUN_0040eb70(&uStack_40);
        thunk_FUN_0040ea15(0);
        FUN_0043e8b0(&uStack_40);
        cVar3 = FUN_00598f50();
        if (cVar3 != '\0') {
          thunk_FUN_01562c80(0);
          FUN_0040eb70(&uStack_40);
          thunk_FUN_01562c80(1);
        }
        FUN_00561a00();
        thunk_FUN_01566490(0x20);
        if (*(byte *)(DAT_0096a7c0 + 0x33) == 0) {
          FUN_0055ff20();
        }
        else {
          FUN_0055fec0(*(byte *)(DAT_0096a7c0 + 0x33) - 1,0);
        }
        FUN_007204c0(*(byte *)(DAT_0096a7c0 + 0x30) & 1);
        uVar2 = uStack_3c;
        uVar7 = uStack_40;
        if ((param_1[0x11b] & 0x100U) == 0) {
          FUN_0043eaf0(&uStack_40);
          (**(code **)(*param_1 + 0x38))(uStack_40,uStack_3c,fStack_38,0);
          fVar1 = *(float *)(DAT_0096a7c0 + 0x2c) * 0.017453292;
          param_1[0x156] = (int)fVar1;
          pvStack_c = (void *)param_1[0x156];
          param_1[0x157] = (int)fVar1;
          if (param_1[5] == 0) {
            param_1[4] = (int)pvStack_c;
          }
          else {
            FUN_0059b020(pvStack_c);
          }
        }
        else {
          piVar5 = (int *)param_1[0x163];
          fStack_2c = fStack_38;
          fVar8 = (float10)(**(code **)(*piVar5 + 0xd4))();
          fStack_2c = (float)(((float10)fStack_2c - (float10)1.0) + fVar8);
          (**(code **)(*piVar5 + 0x38))(uVar7,uVar2,fStack_2c,0);
          pvStack_c = (void *)(*(float *)(DAT_0096a7c0 + 0x2c) * 0.017453292);
          in_ECX = unaff_EDI;
          if (piVar5[5] == 0) {
            piVar5[4] = (int)pvStack_c;
          }
          else {
            FUN_0059b020(pvStack_c);
          }
        }
        thunk_FUN_0040116d(0x3f800000,1);
        if (param_1[5] == 0) {
          piVar5 = param_1 + 1;
        }
        else {
          piVar5 = (int *)(param_1[5] + 0x30);
        }
        FUN_00486b00(piVar5,param_1);
        if ((*(ushort *)(DAT_0096a7c0 + 0x30) & 0x10) == 0) {
          if (((*(ushort *)(DAT_0096a7c0 + 0x30) & 8) != 0) &&
             (FUN_0049bbe0(in_ECX), *(int *)(in_ECX + 0x38) != 0)) {
            *(byte *)(in_ECX + 0x30) = *(byte *)(in_ECX + 0x30) | 0x10;
          }
        }
        else {
          thunk_FUN_015623f0();
        }
        FUN_006160a0();
        FUN_0046a000();
        if ((*(byte *)(DAT_0096a7c0 + 0x31) & 1) != 0) {
          FUN_0043f1f0(param_1);
        }
        FUN_0043e990(param_1);
        *(byte *)(DAT_0096a7c0 + 0x31) = *(byte *)(DAT_0096a7c0 + 0x31) & 0xdf;
        if ((*(byte *)(DAT_0096a7c0 + 0x31) & 0x80) != 0) {
          thunk_FUN_01560ed0((DAT_0096a7c0 - *DAT_0096a7d8) / 0x3c);
        }
        FUN_00681810(3);
        FUN_00691250();
        FUN_0053c500(1,1);
        ExceptionList = pvStack_c;
        return 1;
      }
      *(byte *)(DAT_0096a7c0 + 0x31) = *(byte *)(DAT_0096a7c0 + 0x31) & 0xdf;
      ExceptionList = pvStack_c;
      return 1;
    }
    if ((*(int **)(param_1[0x11f] + 0x10) == (int *)0x0) ||
       (iVar4 = (**(code **)(**(int **)(param_1[0x11f] + 0x10) + 0x10))(), iVar4 != 0x3a4)) {
      FUN_0050bf00(0,0,0);
      thunk_FUN_0040116d(0x3f800000,0);
      DAT_0096a7cc = 2;
    }
  }
  else {
    if (DAT_0096a7cc != 0) {
      if (DAT_0096a7cc == 2) {
        cVar3 = FUN_0050ade0();
        if (cVar3 != '\0') {
          ExceptionList = pvStack_c;
          return 0;
        }
        DAT_0096a7cc = 3;
        ExceptionList = pvStack_c;
        return 0;
      }
      DAT_00b72914 = (uint)*(byte *)(DAT_0096a7c0 + 0x32);
      DAT_0096a7dc = 0;
      goto LAB_004406ad;
    }
    FUN_0050bf00(0,0,0);
    thunk_FUN_0040116d(0x3f000000,0);
    DAT_0096a7cc = 2;
    iVar4 = FUN_005f7e80(param_1);
    if (iVar4 != 0) {
      puVar6 = (undefined4 *)FUN_004b5620(0x10);
      uStack_4 = 0;
      if (puVar6 == (undefined4 *)0x0) {
        puVar6 = (undefined4 *)0x0;
      }
      else {
        FUN_004b2190(param_1);
        *puVar6 = &PTR_FUN_00859540;
      }
      uStack_4 = 0xffffffff;
      FUN_004adfd0(param_1,puVar6);
      uStack_4 = 1;
      FUN_005f7470(auStack_34);
      uStack_4 = 0xffffffff;
      FUN_004ae070();
    }
  }
  iVar4 = thunk_FUN_01569780();
  if (iVar4 != 0) {
    uVar7 = FUN_006a0050(iVar4,1);
    FUN_00588bb0(uVar7);
  }
  ExceptionList = pvStack_c;
  return 0;
}

