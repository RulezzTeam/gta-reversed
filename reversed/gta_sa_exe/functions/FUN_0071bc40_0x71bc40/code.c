/*
 * Decompiled function
 * Entry address: 0x71bc40
 * Signature: undefined FUN_0071bc40(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00411590 @ 0x411590 | (global)
 * CALLEE: FUN_0054f560 @ 0x54f560 | (global)
 * CALLEE: FUN_0054f1b0 @ 0x54f1b0 | (global)
 * CALLEE: FUN_0059c890 @ 0x59c890 | (global)
 * CALLEE: FUN_00506ee0 @ 0x506ee0 | (global)
 * CALLEE: thunk_FUN_00403985 @ 0x71b620 | (global)
 * TYPE: float[6] | float[6
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: uint | uint
 */

void FUN_0071bc40(float param_1,float param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                 undefined4 param_9)

{
  uint uVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  float *pfVar6;
  int iVar7;
  undefined4 uVar8;
  float fStack_68;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  float fStack_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float afStack_30 [6];
  float afStack_18 [2];
  float fStack_10;
  undefined1 auStack_c [8];
  float fStack_4;
  
  iVar4 = (int)param_1;
  if ((*(uint *)((int)param_1 + 0x140) & 0x20) == 0) {
    *(uint *)((int)param_1 + 0x140) = *(uint *)((int)param_1 + 0x140) | 0x10;
    iVar7 = *(int *)(*(int *)((&DAT_00a9b0c8)[*(short *)((int)param_1 + 0x22)] + 0x14) + 0x2c);
    if ((iVar7 != 0) && (*(short *)(iVar7 + 4) == 2)) {
      iVar7 = *(int *)(iVar7 + 0x14);
      FUN_00411590(afStack_30,iVar7);
      FUN_00411590(afStack_30 + 3,iVar7 + 6);
      FUN_00411590(afStack_18,iVar7 + 0xc);
      FUN_00411590(auStack_c,iVar7 + 0x12);
      if (fStack_4 <= fStack_10) {
        param_1 = fStack_4;
      }
      else {
        param_1 = fStack_10;
      }
      fVar2 = afStack_30[5];
      if (afStack_30[2] < afStack_30[5]) {
        fVar2 = afStack_30[2];
      }
      if (param_1 <= fVar2) {
        fVar2 = param_1;
      }
      if (fStack_10 <= fStack_4) {
        fStack_68 = fStack_4;
      }
      else {
        fStack_68 = fStack_10;
      }
      if (afStack_30[5] < afStack_30[2]) {
        afStack_30[5] = afStack_30[2];
      }
      if (fStack_68 < afStack_30[5]) {
        fStack_68 = afStack_30[5];
      }
      iVar7 = 1;
      iVar5 = 2;
      pfVar6 = afStack_18;
      fStack_64 = SQRT((afStack_30[3] - afStack_30[0]) * (afStack_30[3] - afStack_30[0]) +
                       (afStack_30[4] - afStack_30[1]) * (afStack_30[4] - afStack_30[1]));
      do {
        fVar3 = SQRT((*pfVar6 - afStack_30[0]) * (*pfVar6 - afStack_30[0]) +
                     (pfVar6[1] - afStack_30[1]) * (pfVar6[1] - afStack_30[1]));
        if (fStack_64 < fVar3) {
          iVar7 = iVar5;
          fStack_64 = fVar3;
        }
        iVar5 = iVar5 + 1;
        pfVar6 = pfVar6 + 3;
      } while (iVar5 < 4);
      fStack_38 = afStack_30[1];
      fStack_3c = afStack_30[0];
      fStack_34 = fVar2;
      if (*(int *)(iVar4 + 0x14) == 0) {
        FUN_0054f560();
        FUN_0054f1b0(*(undefined4 *)(iVar4 + 0x14));
      }
      FUN_0059c890(&fStack_60,*(undefined4 *)(iVar4 + 0x14),&fStack_3c);
      fStack_3c = afStack_30[iVar7 * 3];
      fStack_38 = afStack_30[iVar7 * 3 + 1];
      fStack_34 = fVar2;
      if (*(int *)(iVar4 + 0x14) == 0) {
        FUN_0054f560();
        FUN_0054f1b0(*(undefined4 *)(iVar4 + 0x14));
      }
      FUN_0059c890(&fStack_54,*(undefined4 *)(iVar4 + 0x14),&fStack_3c);
      iVar7 = *(int *)(iVar4 + 0x14);
      if (param_2 <= 300.0) {
        if (iVar7 == 0) {
          iVar7 = iVar4 + 4;
        }
        else {
          iVar7 = iVar7 + 0x30;
        }
        FUN_00506ee0(0x7e,iVar7);
        fStack_54 = fStack_54 - fStack_60;
        uVar1 = *(uint *)(iVar4 + 0x140);
        fStack_50 = fStack_50 - fStack_5c;
        fStack_4c = fStack_4c - fStack_58;
        fStack_40 = fStack_68 - fVar2;
        fStack_48 = 0.0;
        fStack_44 = 0.0;
        uVar8 = 1;
        fStack_3c = fStack_54;
        fStack_38 = fStack_50;
        fStack_34 = fStack_4c;
      }
      else {
        if (iVar7 == 0) {
          iVar7 = iVar4 + 4;
        }
        else {
          iVar7 = iVar7 + 0x30;
        }
        FUN_00506ee0(0x7e,iVar7);
        fStack_54 = fStack_54 - fStack_60;
        uVar1 = *(uint *)(iVar4 + 0x140);
        fStack_50 = fStack_50 - fStack_5c;
        fStack_4c = fStack_4c - fStack_58;
        fStack_3c = 0.0;
        fStack_38 = 0.0;
        uVar8 = 0;
        fStack_48 = fStack_54;
        fStack_44 = fStack_50;
        fStack_40 = fStack_4c;
        fStack_34 = fStack_68 - fVar2;
      }
      thunk_FUN_00403985(uVar8,fStack_60,fStack_5c,fStack_58,0,0,fStack_68 - fVar2,fStack_54,
                         fStack_50,fStack_4c,param_3,param_4,param_5,param_6,param_7,param_8,
                         0x3dcccccd,uVar1 >> 4 & 0xffffff01,param_9,1,0);
    }
    *(uint *)(iVar4 + 0x140) = *(uint *)(iVar4 + 0x140) | 0x20;
    *(uint *)(iVar4 + 0x1c) = *(uint *)(iVar4 + 0x1c) & 0xffffff7e;
  }
  return;
}

