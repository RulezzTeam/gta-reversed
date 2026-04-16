/*
 * Decompiled function
 * Entry address: 0x43f1f0
 * Signature: undefined FUN_0043f1f0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005f69c0 @ 0x5f69c0 | (global)
 * CALLEE: FUN_005f69b0 @ 0x5f69b0 | (global)
 * CALLEE: FUN_0043ea90 @ 0x43ea90 | (global)
 * CALLEE: FUN_0040fe30 @ 0x40fe30 | (global)
 * CALLEE: FUN_0059c910 @ 0x59c910 | (global)
 * CALLEE: FUN_0053cbe0 @ 0x53cbe0 | (global)
 * CALLEE: FUN_0053cb50 @ 0x53cb50 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_00601640 @ 0x601640 | (global)
 * CALLEE: FUN_0059b020 @ 0x59b020 | (global)
 * TYPE: float | float
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: float10 | float10
 * TYPE: char | char
 */

void FUN_0043f1f0(int *param_1)

{
  float fVar1;
  int iVar2;
  char cVar3;
  int *piVar4;
  int *piVar5;
  float *pfVar6;
  float *pfVar7;
  int iVar8;
  int iVar9;
  float10 fVar10;
  int iStack_50;
  float fStack_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined1 auStack_c [12];
  
  if (((&DAT_00c098e0)[*(int *)(param_1[0x120] + 0x38)] != '\0') &&
     (cVar3 = FUN_005f69c0(param_1), cVar3 != '\0')) {
    iStack_50 = 0;
    iVar8 = 0;
    do {
      piVar4 = (int *)FUN_005f69b0(iStack_50);
      iVar9 = iVar8;
      if (((piVar4 != (int *)0x0) && (piVar4 != param_1)) && (iVar8 < 0x40)) {
        iVar2 = param_1[5];
        pfVar6 = (float *)(iVar2 + 0x30);
        if (iVar2 == 0) {
          pfVar6 = (float *)(param_1 + 1);
        }
        iVar9 = iVar8 + 8;
        fStack_48 = *(float *)((int)&DAT_00c196e8 + iVar8) + *pfVar6;
        fStack_44 = *(float *)((int)&DAT_00c196ec + iVar8) + pfVar6[1];
        fStack_40 = pfVar6[2];
        if (iVar2 == 0) {
          piVar5 = param_1 + 1;
        }
        else {
          piVar5 = (int *)(iVar2 + 0x30);
        }
        fStack_3c = fStack_48;
        fStack_38 = fStack_44;
        fStack_34 = fStack_40;
        cVar3 = FUN_0043ea90(piVar5,&fStack_48);
        if (cVar3 == '\0') {
          if (0x3f < iVar9) {
            return;
          }
          iVar2 = param_1[5];
          pfVar6 = (float *)(iVar2 + 0x30);
          if (iVar2 == 0) {
            pfVar6 = (float *)(param_1 + 1);
          }
          iVar9 = iVar8 + 0x10;
          fStack_48 = *(float *)((int)&DAT_00c196f0 + iVar8) + *pfVar6;
          fStack_44 = *(float *)((int)&DAT_00c196f4 + iVar8) + pfVar6[1];
          fStack_40 = pfVar6[2];
          if (iVar2 == 0) {
            piVar5 = param_1 + 1;
          }
          else {
            piVar5 = (int *)(iVar2 + 0x30);
          }
          fStack_30 = fStack_48;
          fStack_2c = fStack_44;
          fStack_28 = fStack_40;
          cVar3 = FUN_0043ea90(piVar5,&fStack_48);
          if (cVar3 == '\0') {
            if (0x3f < iVar9) {
              return;
            }
            uStack_14 = *(undefined4 *)((int)&DAT_00c196fc + iVar8);
            uStack_18 = *(undefined4 *)((int)&DAT_00c196f8 + iVar8);
            iVar2 = param_1[5];
            uStack_10 = 0;
            piVar5 = (int *)(iVar2 + 0x30);
            if (iVar2 == 0) {
              piVar5 = param_1 + 1;
            }
            pfVar6 = (float *)FUN_0040fe30(auStack_c,piVar5,&uStack_18);
            fStack_48 = *pfVar6;
            fStack_44 = pfVar6[1];
            fStack_40 = pfVar6[2];
            iVar9 = iVar8 + 0x18;
            if (iVar2 == 0) {
              piVar5 = param_1 + 1;
            }
            else {
              piVar5 = (int *)(iVar2 + 0x30);
            }
            cVar3 = FUN_0043ea90(piVar5,&fStack_48);
            if (cVar3 == '\0') {
              return;
            }
          }
        }
        pfVar6 = (float *)(piVar4[5] + 0x30);
        if (piVar4[5] == 0) {
          pfVar6 = (float *)(piVar4 + 1);
        }
        if (param_1[5] == 0) {
          pfVar7 = (float *)(param_1 + 1);
        }
        else {
          pfVar7 = (float *)(param_1[5] + 0x30);
        }
        fStack_24 = *pfVar7 - *pfVar6;
        fStack_20 = pfVar7[1] - pfVar6[1];
        uStack_1c = 0;
        FUN_0059c910();
        fVar10 = (float10)FUN_0053cbe0(fStack_24,fStack_20,0,0);
        fVar10 = (float10)FUN_0053cb50((float)fVar10);
        fVar1 = (float)fVar10;
        (**(code **)(*piVar4 + 0x38))(fStack_48,fStack_44,fStack_40,0);
        FUN_00601640(0);
        piVar4[0x156] = (int)fVar1;
        piVar4[0x157] = (int)fVar1;
        if (piVar4[5] == 0) {
          piVar4[4] = (int)fVar1;
        }
        else {
          FUN_0059b020(fVar1);
        }
        *(undefined1 *)((int)piVar4 + 0x2f) = *(undefined1 *)((int)param_1 + 0x2f);
        piVar4[0x1e3] = param_1[0x1e3];
      }
      iStack_50 = iStack_50 + 1;
      iVar8 = iVar9;
    } while (iStack_50 < 7);
  }
  return;
}

