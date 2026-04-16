/*
 * Decompiled function
 * Entry address: 0x73f486
 * Signature: undefined FUN_0073f486(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: thunk_FUN_015637e0 @ 0x40fc80 | (global)
 * CALLEE: thunk_FUN_015611b0 @ 0x40ef50 | (global)
 * CALLEE: FUN_00734a40 @ 0x734a40 | (global)
 * CALLEE: FUN_007c51a0 @ 0x7c51a0 | (global)
 * CALLEE: FUN_007c5120 @ 0x7c5120 | (global)
 * CALLEE: FUN_007edd90 @ 0x7edd90 | (global)
 * CALLEE: FUN_0040fd10 @ 0x40fd10 | (global)
 * CALLEE: FUN_00412aa0 @ 0x412aa0 | (global)
 * CALLEE: FUN_00535300 @ 0x535300 | (global)
 * CALLEE: FUN_0059b920 @ 0x59b920 | (global)
 * CALLEE: FUN_0059bcf0 @ 0x59bcf0 | (global)
 * CALLEE: FUN_0059c890 @ 0x59c890 | (global)
 * CALLEE: FUN_00418580 @ 0x418580 | (global)
 * CALLEE: FUN_0055e790 @ 0x55e790 | (global)
 * CALLEE: FUN_00413ac0 @ 0x413ac0 | (global)
 * CALLEE: FUN_006c23c0 @ 0x6c23c0 | (global)
 * CALLEE: FUN_006c2180 @ 0x6c2180 | (global)
 * CALLEE: FUN_006b1480 @ 0x6b1480 | (global)
 * CALLEE: FUN_0059acd0 @ 0x59acd0 | (global)
 * TYPE: int * | int
 * TYPE: undefined4 | undefined4
 * TYPE: char | char
 * TYPE: bool | bool
 * TYPE: void * | void
 * TYPE: short | short
 * TYPE: float * | float
 * TYPE: undefined4[4] | undefined4[4
 * TYPE: undefined1 * | undefined1
 */

void FUN_0073f486(int *param_1,undefined4 param_2,undefined4 param_3,float *param_4,float *param_5)

{
  int iVar1;
  float fVar2;
  bool bVar3;
  char cVar4;
  short sVar5;
  void *in_EAX;
  undefined4 *puVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  undefined4 *puVar11;
  int iStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  float fStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  float fStack_ec;
  undefined4 uStack_e8;
  float fStack_e4;
  undefined4 auStack_e0 [4];
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined1 auStack_c0 [20];
  undefined1 auStack_ac [12];
  undefined1 auStack_a0 [72];
  undefined1 auStack_58 [76];
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00848e8b;
  ExceptionList = &pvStack_c;
  iVar1 = *param_1;
  pvStack_c = in_EAX;
  if ((*(byte *)(iVar1 + 0x36) & 7) == 2) {
    thunk_FUN_015637e0(param_2);
    uStack_e8 = 0x3f800000;
    bVar3 = false;
    puVar6 = (undefined4 *)thunk_FUN_015611b0(param_4,param_5);
    puVar11 = auStack_e0;
    for (iVar9 = 8; iVar9 != 0; iVar9 = iVar9 + -1) {
      *puVar11 = *puVar6;
      puVar6 = puVar6 + 1;
      puVar11 = puVar11 + 1;
    }
    iVar9 = *(int *)(iVar1 + 0x460);
    if ((iVar9 != 0) && ((*(uint *)(iVar9 + 0x470) & 0x4000000) != 0)) {
      uStack_100 = 0;
      uStack_fc = 0;
      fStack_f8 = 0.0;
      uVar7 = FUN_00734a40(*(undefined4 *)(iVar9 + 0x18));
      iVar9 = FUN_007c51a0(uVar7,*(undefined4 *)(*(int *)(*(int *)(iVar1 + 0x460) + 0x490) + 0x14));
      iVar8 = FUN_007c5120(uVar7);
      FUN_007edd90(&uStack_100,&uStack_100,1,iVar8 + iVar9 * 0x40);
      fStack_ec = fStack_f8 + 0.1;
      uStack_f4 = uStack_100;
      uStack_f0 = uStack_fc;
      FUN_0040fd10(0x3e4ccccd,&uStack_f4,0,9,0xff);
      cVar4 = FUN_00412aa0(auStack_e0,auStack_c0,param_2,&uStack_e8);
      if (cVar4 != '\0') {
        *param_1 = *(int *)(iVar1 + 0x460);
        bVar3 = true;
      }
    }
    piVar10 = (int *)(iVar1 + 0x464);
    iStack_104 = 8;
    do {
      iVar9 = *piVar10;
      if ((iVar9 != 0) && ((*(uint *)(iVar9 + 0x470) & 0x4000000) != 0)) {
        uStack_100 = 0;
        uStack_fc = 0;
        fStack_f8 = 0.0;
        uVar7 = FUN_00734a40(*(undefined4 *)(iVar9 + 0x18));
        iVar9 = FUN_007c51a0(uVar7,*(undefined4 *)(*(int *)(*piVar10 + 0x490) + 0x14));
        iVar8 = FUN_007c5120(uVar7);
        FUN_007edd90(&uStack_100,&uStack_100,1,iVar8 + iVar9 * 0x40);
        fStack_ec = fStack_f8 + 0.1;
        uStack_f0 = uStack_fc;
        uStack_f4 = uStack_100;
        FUN_0040fd10(0x3e4ccccd,&uStack_f4,0,9,0xff);
        cVar4 = FUN_00412aa0(auStack_e0,auStack_c0,param_2,&uStack_e8);
        if (cVar4 != '\0') {
          *param_1 = *piVar10;
          bVar3 = true;
        }
      }
      piVar10 = piVar10 + 1;
      iStack_104 = iStack_104 + -1;
    } while (iStack_104 != 0);
    if (*(int *)(iVar1 + 0x590) == 0) {
      iVar9 = *(int *)(iVar1 + 0x14);
      fStack_e4 = *param_5 - *param_4;
      if ((fStack_e4 * *(float *)(iVar9 + 0x10) +
           (param_5[2] - param_4[2]) * *(float *)(iVar9 + 0x18) +
           (param_5[1] - param_4[1]) * *(float *)(iVar9 + 0x14) < 0.0) &&
         ((fVar2 = fStack_e4 * *(float *)(iVar9 + 0x20) +
                   (param_5[2] - param_4[2]) * *(float *)(iVar9 + 0x28) +
                   (param_5[1] - param_4[1]) * *(float *)(iVar9 + 0x24),
          fVar2 < 0.0 != (fVar2 == 0.0) || ((*(byte *)(iVar1 + 0x429) & 4) != 0)))) {
        iVar8 = FUN_00535300();
        iVar9 = *(int *)(iVar8 + 0x2c);
        if (0 < *(short *)(iVar9 + 4)) {
          uVar7 = FUN_0059b920(*(undefined4 *)(iVar1 + 0x14),auStack_a0);
          FUN_0059bcf0(uVar7);
          uStack_4 = 0;
          puVar6 = (undefined4 *)FUN_0059c890(&uStack_f4,auStack_a0,auStack_e0);
          auStack_e0[0] = *puVar6;
          auStack_e0[1] = puVar6[1];
          auStack_e0[2] = puVar6[2];
          puVar6 = (undefined4 *)FUN_0059c890(auStack_ac,auStack_a0,&uStack_d0);
          uStack_d0 = *puVar6;
          uStack_cc = puVar6[1];
          uStack_c8 = puVar6[2];
          FUN_00418580(iVar8);
          sVar5 = 0;
          if (0 < *(short *)(iVar9 + 4)) {
            do {
              iVar8 = (int)sVar5;
              cVar4 = FUN_0055e790(*(undefined1 *)(*(int *)(iVar9 + 0x18) + 6 + iVar8 * 8));
              if ((cVar4 != '\0') &&
                 (cVar4 = FUN_00413ac0(auStack_e0,*(undefined4 *)(iVar9 + 0x14),
                                       *(int *)(iVar9 + 0x18) + iVar8 * 8,
                                       *(int *)(iVar9 + 0x1c) + iVar8 * 10), cVar4 != '\0')) {
                cVar4 = FUN_006c23c0(4);
                if (cVar4 != '\0') {
                  iVar9 = FUN_006c2180(4);
                  if (iVar9 == 2) {
                    FUN_006c23c0(4);
                  }
                  FUN_006b1480(4,1);
                }
                break;
              }
              sVar5 = sVar5 + 1;
            } while (sVar5 < *(short *)(iVar9 + 4));
          }
          uStack_4 = 0xffffffff;
          FUN_0059acd0();
        }
      }
    }
    if (!bVar3) {
      *param_1 = iVar1;
      thunk_FUN_015637e0(auStack_58);
    }
  }
  ExceptionList = pvStack_c;
  return;
}

