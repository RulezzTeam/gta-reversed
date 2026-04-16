/*
 * Decompiled function
 * Entry address: 0x6ddf60
 * Signature: undefined FUN_006ddf60(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00535300 @ 0x535300 | (global)
 * CALLEE: FUN_0040f5e0 @ 0x40f5e0 | (global)
 * CALLEE: FUN_0059c890 @ 0x59c890 | (global)
 * CALLEE: FUN_004ab290 @ 0x4ab290 | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: _rand @ 0x821b1e | (global)
 * CALLEE: FUN_004aa440 @ 0x4aa440 | (global)
 * TYPE: float * | float
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

void FUN_006ddf60(void)

{
  float fVar1;
  float fVar2;
  float *pfVar3;
  int iVar4;
  int iVar5;
  int in_ECX;
  float *pfVar6;
  int iVar7;
  int iVar8;
  float fStack_c0;
  float fStack_bc;
  float fStack_b8;
  float fStack_b4;
  float fStack_b0;
  float fStack_ac;
  float fStack_a8;
  float fStack_a4;
  float fStack_a0;
  int iStack_9c;
  float fStack_98;
  float fStack_94;
  float fStack_90;
  int iStack_8c;
  float fStack_88;
  float fStack_84;
  float fStack_80;
  float fStack_7c;
  float fStack_78;
  float fStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  float fStack_60;
  float fStack_5c;
  float fStack_58;
  float fStack_54;
  float fStack_50;
  undefined1 auStack_4c [12];
  undefined1 auStack_40 [20];
  float fStack_2c;
  undefined1 auStack_28 [12];
  undefined1 auStack_1c [28];
  
  pfVar6 = (float *)(*(int *)(in_ECX + 0x14) + 0x30);
  if (*(int *)(in_ECX + 0x14) == 0) {
    pfVar6 = (float *)(in_ECX + 4);
  }
  if (DAT_00b6f03c == 0) {
    pfVar3 = (float *)&DAT_00b6f02c;
  }
  else {
    pfVar3 = (float *)(DAT_00b6f03c + 0x30);
  }
  if ((*pfVar3 - *pfVar6) * (*pfVar3 - *pfVar6) +
      (pfVar3[1] - pfVar6[1]) * (pfVar3[1] - pfVar6[1]) +
      (pfVar3[2] - pfVar6[2]) * (pfVar3[2] - pfVar6[2]) <= 100.0) {
    iVar4 = FUN_00535300();
    iVar4 = *(int *)(iVar4 + 0x2c);
    iVar7 = (int)*(short *)(iVar4 + 4);
    iVar8 = 0;
    iStack_8c = iVar7;
    if (0 < iVar7) {
      do {
        FUN_0040f5e0(auStack_4c,*(undefined2 *)(*(int *)(iVar4 + 0x18) + iVar8 * 8));
        FUN_0059c890(&fStack_b4,*(undefined4 *)(in_ECX + 0x14),auStack_4c);
        FUN_0040f5e0(auStack_28,*(undefined2 *)(*(int *)(iVar4 + 0x18) + 2 + iVar8 * 8));
        FUN_0059c890(&fStack_c0,*(undefined4 *)(in_ECX + 0x14),auStack_28);
        FUN_0040f5e0(auStack_40,*(undefined2 *)(*(int *)(iVar4 + 0x18) + 4 + iVar8 * 8));
        FUN_0059c890(&fStack_7c,*(undefined4 *)(in_ECX + 0x14),auStack_40);
        FUN_004ab290(0x3f800000,0x3f800000,0x3f800000,0x3eb33333,0x3ca3d70a,0,0x3cf5c28f);
        fStack_98 = fStack_c0 - fStack_b4;
        fStack_94 = fStack_bc - fStack_b0;
        fStack_90 = fStack_b8 - fStack_ac;
        fStack_a8 = fStack_7c - fStack_c0;
        fStack_a4 = fStack_78 - fStack_bc;
        fStack_a0 = fStack_74 - fStack_b8;
        iVar5 = FUN_00821b40();
        iVar5 = 1 - iVar5;
        if (0 < iVar5) {
          do {
            iVar7 = _rand();
            fVar1 = (float)iVar7 * 3.051851e-05;
            iStack_9c = _rand();
            fVar2 = (float)iStack_9c * 3.051851e-05 * fVar1;
            fStack_60 = fStack_a4 * fVar2;
            uStack_70 = 0;
            fStack_5c = fStack_a0 * fVar2;
            uStack_6c = 0;
            uStack_68 = 0;
            fStack_2c = fStack_90 * fVar1;
            fStack_88 = fStack_98 * fVar1 + fStack_b4;
            fStack_84 = fStack_94 * fVar1 + fStack_b0;
            fStack_80 = fStack_2c + fStack_ac;
            fStack_58 = fStack_88 + fStack_a8 * fVar2;
            fStack_54 = fStack_84 + fStack_60;
            fStack_50 = fStack_80 + fStack_5c;
            FUN_004aa440(&fStack_58,&uStack_70,0,auStack_1c,0xbf800000,0x3f99999a,0x3f19999a,0);
            iVar5 = iVar5 + -1;
            iVar7 = iStack_8c;
          } while (iVar5 != 0);
        }
        iVar8 = iVar8 + 1;
      } while (iVar8 < iVar7);
    }
  }
  return;
}

