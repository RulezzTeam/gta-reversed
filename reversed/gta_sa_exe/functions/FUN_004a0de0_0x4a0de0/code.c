/*
 * Decompiled function
 * Entry address: 0x4a0de0
 * Signature: undefined FUN_004a0de0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0054f560 @ 0x54f560 | (global)
 * CALLEE: FUN_0054f1b0 @ 0x54f1b0 | (global)
 * CALLEE: FUN_0059c810 @ 0x59c810 | (global)
 * CALLEE: FUN_004a9440 @ 0x4a9440 | (global)
 * CALLEE: FUN_0049e950 @ 0x49e950 | (global)
 * CALLEE: FUN_004a9be0 @ 0x4a9be0 | (global)
 * CALLEE: FUN_004aa890 @ 0x4aa890 | (global)
 * CALLEE: FUN_004aa3d0 @ 0x4aa3d0 | (global)
 * CALLEE: FUN_004a9460 @ 0x4a9460 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: float * | float
 * TYPE: char | char
 * TYPE: int | int
 */

void FUN_004a0de0(int param_1,float *param_2,undefined4 param_3,char param_4)

{
  float *pfVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  undefined1 auStack_c [12];
  
  if (DAT_00b6f03c == 0) {
    pfVar1 = (float *)&DAT_00b6f02c;
  }
  else {
    pfVar1 = (float *)(DAT_00b6f03c + 0x30);
  }
  if ((pfVar1[1] - param_2[1]) * (pfVar1[1] - param_2[1]) +
      (*pfVar1 - *param_2) * (*pfVar1 - *param_2) +
      (pfVar1[2] - param_2[2]) * (pfVar1[2] - param_2[2]) <= 625.0) {
    iVar4 = 0;
    if (param_1 == 0) {
      iVar4 = FUN_004a9440();
      FUN_0049e950(iVar4,param_2,param_3);
      fStack_1c = 0.0;
      fStack_20 = 0.0;
      fStack_24 = 0.0;
      iVar3 = iVar4;
    }
    else {
      iVar3 = *(int *)(param_1 + 0x14);
      pfVar1 = (float *)(iVar3 + 0x30);
      if (iVar3 == 0) {
        pfVar1 = (float *)(param_1 + 4);
      }
      fStack_24 = *param_2 - *pfVar1;
      fStack_20 = param_2[1] - pfVar1[1];
      fStack_1c = param_2[2] - pfVar1[2];
      fStack_18 = fStack_24;
      fStack_14 = fStack_20;
      fStack_10 = fStack_1c;
      if (iVar3 == 0) {
        FUN_0054f560();
        FUN_0054f1b0(*(undefined4 *)(param_1 + 0x14));
      }
      pfVar1 = (float *)FUN_0059c810(auStack_c,&fStack_18,*(undefined4 *)(param_1 + 0x14));
      fStack_24 = *pfVar1;
      fStack_20 = pfVar1[1];
      fStack_1c = pfVar1[2];
      if (*(int *)(param_1 + 0x18) == 0) {
        return;
      }
      iVar3 = *(int *)(*(int *)(param_1 + 0x18) + 4) + 0x10;
    }
    if (iVar3 != 0) {
      if ((param_4 != '\0') && (iVar2 = FUN_004a9be0("gunflash",&fStack_24,iVar3,0), iVar2 != 0)) {
        if (param_1 == 0) {
          FUN_004aa890();
        }
        FUN_004aa3d0();
      }
      iVar3 = FUN_004a9be0("gunsmoke",&fStack_24,iVar3,0);
      if (iVar3 != 0) {
        if (param_1 == 0) {
          FUN_004aa890();
        }
        FUN_004aa3d0();
      }
    }
    if (iVar4 != 0) {
      FUN_004a9460(iVar4);
    }
  }
  return;
}

