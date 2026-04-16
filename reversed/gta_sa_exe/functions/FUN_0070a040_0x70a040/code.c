/*
 * Decompiled function
 * Entry address: 0x70a040
 * Signature: undefined FUN_0070a040(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007059e0 @ 0x7059e0 | (global)
 * CALLEE: FUN_00418580 @ 0x418580 | (global)
 * CALLEE: FUN_007f1fd0 @ 0x7f1fd0 | (global)
 * CALLEE: FUN_0054f560 @ 0x54f560 | (global)
 * CALLEE: FUN_0054f1b0 @ 0x54f1b0 | (global)
 * CALLEE: FUN_0059b8b0 @ 0x59b8b0 | (global)
 * CALLEE: FUN_007f2070 @ 0x7f2070 | (global)
 * CALLEE: FUN_007f22c0 @ 0x7f22c0 | (global)
 * CALLEE: FUN_007f2450 @ 0x7f2450 | (global)
 * CALLEE: FUN_007edd90 @ 0x7edd90 | (global)
 * CALLEE: FUN_0040fd10 @ 0x40fd10 | (global)
 * CALLEE: FUN_0040f5e0 @ 0x40f5e0 | (global)
 * CALLEE: thunk_FUN_00401487 @ 0x4165b0 | (global)
 * CALLEE: FUN_00709cf0 @ 0x709cf0 | (global)
 * TYPE: float | float
 * TYPE: uint | uint
 * TYPE: int * | int
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 | undefined1
 * TYPE: undefined2 | undefined2
 * TYPE: char | char
 */

void FUN_0070a040(int param_1,undefined4 param_2,float param_3,float param_4,undefined4 param_5,
                 undefined4 param_6,undefined1 param_7)

{
  undefined2 *puVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  char cVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  int in_stack_00000038;
  float fStack_1dc;
  float fStack_1d8;
  float fStack_1d4;
  uint uStack_1d0;
  int *piStack_1cc;
  float fStack_1c8;
  float fStack_1c4;
  float fStack_1c0;
  float fStack_1bc;
  float fStack_1b8;
  float fStack_1b4;
  float fStack_1b0;
  float fStack_1ac;
  float fStack_1a8;
  undefined2 uStack_1a4;
  float fStack_198;
  undefined4 uStack_194;
  undefined4 uStack_190;
  undefined4 uStack_18c;
  float fStack_188;
  float fStack_184;
  float fStack_180;
  float fStack_17c;
  float fStack_178;
  float fStack_174;
  undefined4 uStack_170;
  undefined1 auStack_16c [20];
  undefined4 auStack_158 [8];
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined1 auStack_10c [64];
  undefined1 uStack_cc;
  undefined4 uStack_c8;
  undefined1 auStack_c0 [64];
  undefined1 auStack_80 [64];
  undefined1 auStack_40 [64];
  
  if (in_stack_00000038 != 0) {
    piVar6 = (int *)FUN_007059e0();
    iVar2 = *(int *)(*(int *)((&DAT_00a9b0c8)[*(short *)(param_1 + 0x22)] + 0x14) + 0x2c);
    if (iVar2 != 0) {
      piStack_1cc = piVar6;
      FUN_00418580(*(int *)((&DAT_00a9b0c8)[*(short *)(param_1 + 0x22)] + 0x14));
      puVar9 = (undefined4 *)(*(int *)(*piVar6 + 4) + 0x10);
      puVar10 = auStack_158;
      for (iVar8 = 0x10; iVar8 != 0; iVar8 = iVar8 + -1) {
        *puVar10 = *puVar9;
        puVar9 = puVar9 + 1;
        puVar10 = puVar10 + 1;
      }
      fStack_1dc = 1.0;
      fStack_1d8 = 0.0;
      fStack_1d4 = 0.0;
      FUN_007f1fd0(auStack_158,&fStack_1dc,0xc2340000,1);
      uStack_110 = uStack_130;
      iVar8 = 0;
      uStack_118 = uStack_138;
      uStack_114 = uStack_134;
      if (*(int *)(param_1 + 0x14) == 0) {
        FUN_0054f560();
        FUN_0054f1b0(*(undefined4 *)(param_1 + 0x14));
      }
      FUN_0059b8b0(auStack_c0);
      FUN_007f2070(auStack_10c,auStack_158);
      fStack_188 = -0.5 / (*(float *)(*piStack_1cc + 0x68) * 0.9);
      fStack_180 = 1.0 / (*(float *)(*piStack_1cc + 0x68) * 0.8);
      fStack_184 = fStack_188;
      FUN_007f22c0(auStack_10c,&fStack_188,2);
      uStack_194 = 0x3f000000;
      uStack_190 = 0;
      uStack_18c = 0;
      FUN_007f2450(auStack_10c,&uStack_194,2);
      uStack_c8 = 0;
      uStack_cc = param_7;
      if (*(int *)(param_1 + 0x14) == 0) {
        FUN_0054f560();
        FUN_0054f1b0(*(undefined4 *)(param_1 + 0x14));
      }
      FUN_0059b8b0(auStack_40);
      FUN_007f2070(auStack_80,auStack_40);
      fStack_1dc = param_3 * -1.1 + *(float *)(in_stack_00000038 + 0x3c);
      fStack_1d8 = *(float *)(in_stack_00000038 + 0x40) + param_4 * -1.1;
      fStack_1d4 = *(float *)(in_stack_00000038 + 0x44) - 0.5;
      FUN_007edd90(&fStack_17c,&fStack_1dc,1,auStack_80);
      fStack_1dc = fStack_17c;
      uStack_170 = 0x40000000;
      fStack_1d8 = fStack_178;
      fStack_1d4 = fStack_174;
      FUN_0040fd10(0x40000000,&fStack_1dc,0,0,0xff);
      if (0 < *(short *)(iVar2 + 4)) {
        piStack_1cc = (int *)0x0;
        do {
          piVar6 = piStack_1cc;
          iVar7 = iVar8 * 8;
          uStack_1a4 = *(undefined2 *)(iVar7 + 2 + *(int *)(iVar2 + 0x18));
          puVar1 = (undefined2 *)(iVar7 + *(int *)(iVar2 + 0x18));
          uStack_1d0 = CONCAT22(uStack_1d0._2_2_,puVar1[2]);
          FUN_0040f5e0(&fStack_1c8,*puVar1);
          FUN_0040f5e0(&fStack_1bc,uStack_1a4);
          FUN_0040f5e0(&fStack_1b0,uStack_1d0 & 0xffff);
          cVar5 = thunk_FUN_00401487(auStack_16c,*(undefined4 *)(iVar2 + 0x14),
                                     *(int *)(iVar2 + 0x18) + iVar7,
                                     *(int *)(iVar2 + 0x1c) + (int)piVar6);
          if (cVar5 != '\0') {
            iVar7 = (int)piVar6 + *(int *)(iVar2 + 0x1c);
            uStack_1d0 = (uint)*(short *)(iVar7 + 4);
            fStack_1dc = (float)(int)*(short *)((int)piVar6 + *(int *)(iVar2 + 0x1c)) *
                         0.00024414063;
            fStack_1d8 = (float)(int)*(short *)(iVar7 + 2) * 0.00024414063;
            fStack_1d4 = (float)(int)uStack_1d0 * 0.00024414063;
            fVar3 = fStack_1dc * 0.028;
            fVar4 = fStack_1d8 * 0.028;
            fStack_198 = fStack_1d4 * 0.028;
            fStack_1c8 = fVar3 + fStack_1c8;
            fStack_1c4 = fStack_1c4 + fVar4;
            fStack_1c0 = fStack_1c0 + fStack_198;
            fStack_1bc = fVar3 + fStack_1bc;
            fStack_1b8 = fStack_1b8 + fVar4;
            fStack_1b4 = fStack_1b4 + fStack_198;
            fStack_1b0 = fVar3 + fStack_1b0;
            fStack_1ac = fStack_1ac + fVar4;
            fStack_1a8 = fStack_1a8 + fStack_198;
            iVar7 = FUN_00709cf0();
            piVar6 = piStack_1cc;
            if (iVar7 == 0) {
              return;
            }
          }
          iVar8 = iVar8 + 1;
          piStack_1cc = (int *)((int)piVar6 + 10);
        } while (iVar8 < *(short *)(iVar2 + 4));
      }
    }
  }
  return;
}

