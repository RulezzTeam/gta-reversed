/*
 * Decompiled function
 * Entry address: 0x42c740
 * Signature: undefined FUN_0042c740(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _rand @ 0x821b1e | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: thunk_FUN_00401438 @ 0x421440 | (global)
 * CALLEE: FUN_005674e0 @ 0x5674e0 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_00568b80 @ 0x568b80 | (global)
 * CALLEE: FUN_0041ccb0 @ 0x41ccb0 | (global)
 * CALLEE: FUN_0059bbc0 @ 0x59bbc0 | (global)
 * CALLEE: FUN_00563220 @ 0x563220 | (global)
 * CALLEE: FUN_006beeb0 @ 0x6beeb0 | (global)
 * CALLEE: thunk_FUN_00401c57 @ 0x6af420 | (global)
 * CALLEE: FUN_004217c0 @ 0x4217c0 | (global)
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_0063cb10 @ 0x63cb10 | (global)
 * CALLEE: FUN_00681af0 @ 0x681af0 | (global)
 * CALLEE: FUN_00571b70 @ 0x571b70 | (global)
 * TYPE: float | float
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 * | undefined1
 * TYPE: void * | void
 * TYPE: int | int
 * TYPE: float10 | float10
 * TYPE: char | char
 * TYPE: short[2] | short[2
 */

undefined4 FUN_0042c740(int *param_1,undefined4 param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  char cVar4;
  int iVar5;
  int *piVar6;
  float *pfVar7;
  undefined4 uVar8;
  int iVar9;
  char cVar10;
  float10 fVar11;
  float fStack_a8;
  int iStack_a0;
  float fStack_9c;
  float fStack_98;
  float fStack_94;
  short asStack_90 [2];
  int *piStack_8c;
  int iStack_88;
  float fStack_84;
  float fStack_80;
  float fStack_7c;
  undefined1 auStack_78 [4];
  float fStack_74;
  float fStack_70;
  float fStack_6c;
  float fStack_68;
  float fStack_5c;
  float fStack_50;
  undefined1 auStack_44 [8];
  float fStack_3c;
  undefined1 auStack_18 [12];
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0083749e;
  pvStack_c = ExceptionList;
  piStack_8c = param_1;
  cVar10 = '\0';
  ExceptionList = &pvStack_c;
  _rand();
  iVar5 = FUN_00821b40();
  fVar2 = *(float *)(*(int *)((&DAT_00a9b0c8)[*(short *)((int)param_1 + 0x22)] + 0x14) + 0x24);
  iVar9 = CONCAT22((short)((uint)*(int *)((&DAT_00a9b0c8)[*(short *)((int)param_1 + 0x22)] + 0x14)
                          >> 0x10),(short)param_1[8]);
  *(short *)((int)param_1 + 0x45e) = (short)param_1[8];
  iStack_a0 = 0;
  iStack_88 = (0x32 < iVar5) + 2;
  if (iStack_88 != 0) {
    do {
      piVar6 = (int *)thunk_FUN_00401438((int)*(short *)((int)param_1 + 0x22),1);
      if (piVar6 != (int *)0x0) {
        iVar5 = param_1[5];
        fVar1 = (float)(iStack_a0 + 1);
        fStack_68 = fVar1 * *(float *)(iVar5 + 0x10);
        fVar3 = fVar2 + fVar2 + 2.5;
        fStack_50 = fStack_68 * fVar3;
        if (iVar5 == 0) {
          pfVar7 = (float *)(param_1 + 1);
        }
        else {
          pfVar7 = (float *)(iVar5 + 0x30);
        }
        fStack_94 = pfVar7[2] - fVar1 * *(float *)(iVar5 + 0x18) * fVar3;
        fStack_98 = pfVar7[1] - fVar1 * *(float *)(iVar5 + 0x14) * fVar3;
        fStack_9c = *pfVar7 - fStack_50;
        fStack_a8 = 1e+09;
        fStack_84 = fStack_9c;
        fStack_80 = fStack_98;
        fStack_7c = fStack_94;
        cVar4 = FUN_005674e0(&fStack_9c,0x447a0000,auStack_44,auStack_78,1,0,0,0,1,0,0);
        if (cVar4 != '\0') {
          fStack_a8 = fStack_3c;
        }
        cVar4 = FUN_005674e0(&fStack_9c,0xc47a0000,auStack_44,auStack_78,1,0,0,0,1,0,0);
        if (cVar4 != '\0') {
          fVar1 = fStack_3c - fStack_94;
          if (fVar1 < 0.0) {
            fVar1 = -fVar1;
          }
          fVar3 = fStack_a8 - fStack_94;
          if (fVar3 < 0.0) {
            fVar3 = -fVar3;
          }
          if (fVar1 < fVar3) {
            fStack_a8 = fStack_3c;
          }
        }
        if (fStack_a8 <= 1e+09) {
          fVar11 = (float10)(**(code **)(*piVar6 + 0xd4))();
          fStack_94 = (float)(fVar11 + (float10)fStack_a8);
          FUN_00568b80(&fStack_9c,fVar2,1,asStack_90,2,0,0,1,1,0,0);
          if (asStack_90[0] == 0) {
            if (cVar10 == '\0') {
              fVar1 = (float)*(byte *)(param_1 + 0xf4);
              *(byte *)((int)param_1 + 0x36) = *(byte *)((int)param_1 + 0x36) & 7 | 0x18;
              *(undefined1 *)((int)param_1 + 0x3b9) = 2;
              pfVar7 = (float *)FUN_0041ccb0(auStack_18);
              fStack_5c = fVar1 * *pfVar7;
              fStack_6c = fVar1 * pfVar7[2] * 0.02;
              fStack_70 = fVar1 * pfVar7[1] * 0.02;
              fStack_74 = fStack_5c * 0.02;
              param_1[0x11] = (int)fStack_74;
              param_1[0x12] = (int)fStack_70;
              param_1[0x13] = (int)fStack_6c;
            }
            FUN_0059bbc0(param_1[5]);
            if (piVar6[5] == 0) {
              piVar6[2] = (int)fStack_98;
              piVar6[1] = (int)fStack_9c;
              piVar6[3] = (int)fStack_94;
            }
            else {
              *(float *)(piVar6[5] + 0x30) = fStack_9c;
              *(float *)(piVar6[5] + 0x34) = fStack_98;
              *(float *)(piVar6[5] + 0x38) = fStack_94;
            }
            piVar6[0x11] = param_1[0x11];
            piVar6[0x12] = param_1[0x12];
            piVar6[0x13] = param_1[0x13];
            *(byte *)((int)piVar6 + 0x36) =
                 *(byte *)((int)piVar6 + 0x36) & 7 | *(byte *)((int)param_1 + 0x36) & 0xf8;
            *(byte *)((int)piVar6 + 0x42b) = *(byte *)((int)piVar6 + 0x42b) | 8;
            FUN_00563220(piVar6);
            if (piVar6[0x164] == 9) {
              FUN_006beeb0();
            }
            else if (piVar6[0x164] == 0) {
              thunk_FUN_00401c57();
            }
            FUN_004217c0(piVar6,param_2,0,1,0,99);
            iVar5 = FUN_0061a5a0(0x24);
            uStack_4 = 0;
            if (iVar5 == 0) {
              uVar8 = 0;
            }
            else {
              uVar8 = FUN_0063cb10(piVar6,0,0x41200000);
            }
            uStack_4 = 0xffffffff;
            FUN_00681af0(uVar8,4,0);
            *(char *)(piVar6 + 0xf4) = (char)param_1[0xf4];
            fVar1 = (float)param_1[0xf2];
            piVar6[0xf2] = (int)(fVar1 - (float)iStack_a0);
            if (fVar1 - (float)iStack_a0 < 0.0) {
              piVar6[0xf2] = 0;
            }
            *(undefined1 *)((int)piVar6 + 0x3b9) = *(undefined1 *)((int)param_1 + 0x3b9);
            *(undefined1 *)((int)piVar6 + 0x3ba) = *(undefined1 *)((int)param_1 + 0x3ba);
            *(short *)(piVar6 + 8) = (short)param_1[8];
            *(undefined2 *)((int)piVar6 + 0x45e) = *(undefined2 *)((int)param_1 + 0x45e);
            piVar6[0x107] = (int)piStack_8c;
            FUN_00571b70(piVar6 + 0x107);
            cVar10 = '\x01';
            piStack_8c = piVar6;
          }
          else {
            (**(code **)*piVar6)(1);
          }
        }
        else {
          (**(code **)*piVar6)(1);
        }
      }
      iVar9 = iStack_a0 + 1;
      iStack_a0 = iVar9;
    } while (iVar9 < iStack_88);
  }
  ExceptionList = pvStack_c;
  return CONCAT31((int3)((uint)iVar9 >> 8),cVar10);
}

