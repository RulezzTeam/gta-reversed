/*
 * Decompiled function
 * Entry address: 0x5a32d0
 * Signature: undefined FUN_005a32d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004a8e70 @ 0x4a8e70 | (global)
 * CALLEE: FUN_005a1ee0 @ 0x5a1ee0 | (global)
 * CALLEE: FUN_005a1d70 @ 0x5a1d70 | (global)
 * CALLEE: thunk_FUN_0156c740 @ 0x441130 | (global)
 * CALLEE: FUN_00404090 @ 0x404090 | (global)
 * CALLEE: thunk_FUN_0156cfd0 @ 0x403e00 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_0055e710 @ 0x55e710 | (global)
 * CALLEE: _rand @ 0x821b1e | (global)
 * CALLEE: ? @ (const, 0x63, 4) | (global)
 * CALLEE: ? @ (const, 0x69, 4) | (global)
 * CALLEE: FUN_0059c730 @ 0x59c730 | (global)
 * CALLEE: FUN_0059c910 @ 0x59c910 | (global)
 * CALLEE: FUN_0054f4c0 @ 0x54f4c0 | (global)
 * CALLEE: FUN_0054f610 @ 0x54f610 | (global)
 * CALLEE: FUN_0059acd0 @ 0x59acd0 | (global)
 * CALLEE: FUN_004241c0 @ 0x4241c0 | (global)
 * CALLEE: FUN_00439a80 @ 0x439a80 | (global)
 * CALLEE: FUN_0059ad70 @ 0x59ad70 | (global)
 * CALLEE: FUN_0054ef40 @ 0x54ef40 | (global)
 * CALLEE: FUN_00532b00 @ 0x532b00 | (global)
 * CALLEE: FUN_00563220 @ 0x563220 | (global)
 * CALLEE: FUN_004a8df0 @ 0x4a8df0 | (global)
 * CALLEE: thunk_FUN_01565110 @ 0x46a2d0 | (global)
 * CALLEE: FUN_0059c050 @ 0x59c050 | (global)
 * CALLEE: FUN_005a2e60 @ 0x5a2e60 | (global)
 * CALLEE: FUN_0059bbb0 @ 0x59bbb0 | (global)
 * TYPE: float | float
 * TYPE: uint * | uint
 * TYPE: int | int
 * TYPE: char | char
 * TYPE: void * | void
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 * | undefined1
 * TYPE: float10 | float10
 * TYPE: bool | bool
 */

int FUN_005a32d0(float param_1,float param_2,float param_3,float param_4,float param_5,float param_6
                )

{
  uint *puVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  char cVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int *piVar12;
  undefined4 uVar13;
  undefined1 *in_ECX;
  bool bVar14;
  float10 fVar15;
  undefined4 uVar16;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  float fStack_b4;
  float fStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  float fStack_88;
  float fStack_84;
  float fStack_80;
  float fStack_78;
  float fStack_74;
  float fStack_70;
  undefined4 uStack_68;
  undefined4 uStack_64;
  float fStack_60;
  float fStack_1c;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0083d3bf;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  iVar9 = FUN_004a8e70();
  if ((iVar9 != 0) && (((in_ECX[0x34] == '\0' || (0.95 <= param_6)) || (DAT_00bb7cb0 < 200)))) {
    bVar14 = *(short *)((&DAT_00a9b0c8)[*(int *)(in_ECX + 4)] + 0x10) == -1;
    if (bVar14) {
      *(undefined1 *)(DAT_00b74498 + 0x11) = 1;
      iVar10 = FUN_00404090(0x38);
      uStack_4 = 1;
      if (iVar10 == 0) {
        piVar12 = (int *)0x0;
      }
      else {
        piVar12 = (int *)thunk_FUN_0156cfd0();
      }
      uStack_4 = 0xffffffff;
      *(int **)(iVar9 + 8) = piVar12;
      iVar10 = DAT_00b74498;
      if (piVar12 != (int *)0x0) {
        (**(code **)(*piVar12 + 0x18))(*(undefined4 *)(in_ECX + 4));
        *(undefined1 *)(DAT_00b74498 + 0x11) = 0;
        goto LAB_005a3442;
      }
    }
    else {
      if (0x95 < DAT_00bb4a70) {
        ExceptionList = pvStack_c;
        return 0;
      }
      *(undefined1 *)(DAT_00b7449c + 0x11) = 1;
      iVar10 = FUN_005a1ee0(0x17c);
      uStack_4 = 0;
      if (iVar10 == 0) {
        iVar11 = 0;
      }
      else {
        iVar11 = FUN_005a1d70(*(undefined4 *)(in_ECX + 4),0);
      }
      uStack_4 = 0xffffffff;
      *(int *)(iVar9 + 8) = iVar11;
      iVar10 = DAT_00b7449c;
      if (iVar11 != 0) {
        *(undefined1 *)(iVar11 + 0x13c) = 5;
        thunk_FUN_0156c740(0,0,0);
        *(undefined1 *)(DAT_00b7449c + 0x11) = 0;
        DAT_00bb4a70 = DAT_00bb4a70 + 1;
LAB_005a3442:
        cVar8 = FUN_0055e710(*in_ECX);
        if (cVar8 != '\0') {
          puVar1 = (uint *)(*(int *)(iVar9 + 8) + 0x1c);
          *puVar1 = *puVar1 | 0x100000;
        }
        puVar1 = (uint *)(*(int *)(iVar9 + 8) + 0x1c);
        *puVar1 = *puVar1 | 0x4000000;
        fVar2 = *(float *)(in_ECX + 0x20);
        fVar3 = *(float *)(in_ECX + 0x1c);
        iVar10 = _rand();
        fVar4 = *(float *)(in_ECX + 0x24);
        fVar5 = *(float *)(in_ECX + 0x28);
        fVar3 = (fVar2 - fVar3) * (float)iVar10 * 3.051851e-05 + fVar3;
        iVar10 = _rand();
        fVar2 = *(float *)(in_ECX + 0x18);
        fVar6 = *(float *)(in_ECX + 0x14);
        fVar4 = (fVar5 - fVar4) * (float)iVar10 * 3.051851e-05 + fVar4;
        iVar10 = _rand();
        fVar5 = *(float *)(in_ECX + 0x30);
        fVar7 = *(float *)(in_ECX + 0x2c);
        fVar6 = (fVar2 - fVar6) * (float)iVar10 * 3.051851e-05 + fVar6;
        iVar10 = _rand();
        fVar2 = *(float *)(*(int *)((&DAT_00a9b0c8)[*(int *)(in_ECX + 4)] + 0x14) + 8);
        fVar7 = (fVar5 - fVar7) * (float)iVar10 * 3.051851e-05 + fVar7;
        if ((in_ECX[0x34] == '\0') || (0.95 <= param_6)) {
          param_3 = (param_3 - fVar2) + fVar7;
          FUN_004241c0(&param_1);
          FUN_00439a80(0,0,fVar6);
          *(undefined1 *)(iVar9 + 0x10) = 0;
        }
        else {
          uStack_68 = 0;
          uStack_64 = 0;
          fVar15 = (float10)fcos((float10)fVar6);
          uStack_4 = 2;
          uStack_ac = 0;
          fStack_b4 = (float)fVar15;
          fVar15 = (float10)fsin((float10)fVar6);
          fStack_b0 = (float)fVar15;
          FUN_0059c730(&uStack_cc,&param_4,&fStack_b4);
          FUN_0059c910();
          FUN_0059c730(&uStack_c0,&uStack_cc,&param_4);
          FUN_0059c910();
          fVar7 = fVar7 - fVar2;
          uStack_a8 = uStack_c0;
          uStack_a4 = uStack_bc;
          uStack_a0 = uStack_b8;
          uStack_98 = uStack_cc;
          uStack_94 = uStack_c8;
          fStack_60 = fVar7 * param_4;
          uStack_90 = uStack_c4;
          fStack_88 = param_4;
          fStack_70 = param_6 * fVar7 + param_3;
          fStack_84 = param_5;
          fStack_80 = param_6;
          fStack_74 = param_5 * fVar7 + param_2;
          fStack_78 = fStack_60 + param_1;
          FUN_0054f4c0();
          FUN_0054f610(&uStack_a8);
          *(undefined1 *)(iVar9 + 0x10) = 1;
          DAT_00bb7cb0 = DAT_00bb7cb0 + 1;
          uStack_4 = 0xffffffff;
          FUN_0059acd0();
        }
        *(undefined1 *)(*(int *)(iVar9 + 8) + 0x2f) = (undefined1)DAT_00b72914;
        (**(code **)(**(int **)(iVar9 + 8) + 0x10))(1);
        (**(code **)(**(int **)(iVar9 + 8) + 0x1c))();
        iVar10 = *(int *)(*(int *)(iVar9 + 8) + 0x18);
        if (iVar10 != 0) {
          iVar10 = *(int *)(iVar10 + 4) + 0x10;
          if (*(int *)(*(int *)(iVar9 + 8) + 0x14) == 0) {
            FUN_0054ef40(iVar10);
          }
          else {
            FUN_0059ad70(iVar10);
          }
        }
        FUN_00532b00();
        FUN_00563220(*(undefined4 *)(iVar9 + 8));
        FUN_004a8df0(iVar9);
        if (!bVar14) {
          ExceptionList = pvStack_c;
          return iVar9;
        }
        if ((fVar3 == 1.0) && (fVar4 == 1.0)) {
          ExceptionList = pvStack_c;
          return iVar9;
        }
        iVar10 = *(int *)(*(int *)(iVar9 + 8) + 0x18);
        if (iVar10 == 0) {
          ExceptionList = pvStack_c;
          return iVar9;
        }
        if (*(int *)(iVar10 + 4) != -0x10) {
          uVar16 = 0;
          uVar13 = thunk_FUN_01565110(0);
          FUN_0059c050(uVar13,uVar16);
          uStack_4 = 3;
          FUN_005a2e60(fVar3,fVar3,fVar4);
          fStack_1c = fStack_1c - (fVar2 * fVar4 - fVar2);
          FUN_0059bbb0();
          FUN_00532b00();
          uStack_4 = 0xffffffff;
          FUN_0059acd0();
          ExceptionList = pvStack_c;
          return iVar9;
        }
        ExceptionList = pvStack_c;
        return iVar9;
      }
    }
    *(undefined1 *)(iVar10 + 0x11) = 0;
  }
  ExceptionList = pvStack_c;
  return 0;
}

