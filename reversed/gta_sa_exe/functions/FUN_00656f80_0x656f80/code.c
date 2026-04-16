/*
 * Decompiled function
 * Entry address: 0x656f80
 * Signature: undefined FUN_00656f80(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _rand @ 0x821b1e | (global)
 * CALLEE: FUN_0059c730 @ 0x59c730 | (global)
 * CALLEE: FUN_0056ba00 @ 0x56ba00 | (global)
 * CALLEE: FUN_0059c970 @ 0x59c970 | (global)
 * TYPE: int | int
 * TYPE: float10 | float10
 * TYPE: float * | float
 * TYPE: undefined4 | undefined4
 * TYPE: char | char
 */

void FUN_00656f80(int param_1)

{
  float fVar1;
  char cVar2;
  float *pfVar3;
  int *piVar4;
  int in_ECX;
  float10 fVar5;
  float fStack_88;
  float fStack_84;
  float fStack_80;
  float fStack_7c;
  float fStack_78;
  float fStack_74;
  int iStack_70;
  float fStack_6c;
  float fStack_68;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  float fStack_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined1 auStack_3c [4];
  float fStack_38;
  float fStack_34;
  float fStack_30;
  undefined1 auStack_c [12];
  
  iStack_70 = _rand();
  uStack_48 = 0;
  uStack_44 = 0;
  uStack_40 = 0x3f800000;
  fStack_74 = (float)iStack_70 * 3.051851e-05 + 1.0;
  fStack_7c = fStack_74 * *(float *)(in_ECX + 0x2c);
  fStack_78 = fStack_74 * *(float *)(in_ECX + 0x30);
  fStack_74 = fStack_74 * *(float *)(in_ECX + 0x34);
  fStack_60 = fStack_7c;
  fStack_5c = fStack_78;
  fStack_58 = fStack_74;
  pfVar3 = (float *)FUN_0059c730(auStack_c,(float *)(in_ECX + 0x2c),&uStack_48);
  fStack_6c = *pfVar3;
  fStack_68 = pfVar3[1];
  fStack_64 = pfVar3[2];
  iStack_70 = _rand();
  fVar1 = ((float)iStack_70 * 3.051851e-05 + (float)iStack_70 * 3.051851e-05) - 1.0;
  fStack_68 = fStack_68 * fVar1;
  fStack_64 = fStack_64 * fVar1;
  fStack_60 = fStack_7c + fStack_6c * fVar1;
  fStack_5c = fStack_5c + fStack_68;
  if (*(int *)(param_1 + 0x14) == 0) {
    pfVar3 = (float *)(param_1 + 4);
  }
  else {
    pfVar3 = (float *)(*(int *)(param_1 + 0x14) + 0x30);
  }
  fStack_54 = *pfVar3;
  fStack_4c = pfVar3[2] - 0.5;
  fStack_50 = pfVar3[1];
  fStack_88 = fStack_54 + fStack_60;
  fStack_84 = fStack_5c + fStack_50;
  fStack_80 = fStack_58 + fStack_64 + fStack_4c;
  cVar2 = FUN_0056ba00(&fStack_54,&fStack_88,&fStack_38,auStack_3c,1,0,0,0,0,0,0,0);
  if (cVar2 == '\0') {
    piVar4 = *(int **)(in_ECX + 0x10);
    if (7 < *piVar4) goto LAB_006571e3;
    pfVar3 = (float *)(piVar4 + *piVar4 * 3 + 1);
    *pfVar3 = fStack_88;
    pfVar3[1] = fStack_84;
    pfVar3[2] = fStack_80;
  }
  else {
    fStack_7c = fStack_38 - fStack_54;
    fStack_78 = fStack_34 - fStack_50;
    fStack_74 = fStack_30 - fStack_4c;
    fVar5 = (float10)FUN_0059c970();
    if (fVar5 < (float10)0.35) {
      return;
    }
    piVar4 = *(int **)(in_ECX + 0x10);
    if (7 < *piVar4) goto LAB_006571e3;
    pfVar3 = (float *)(piVar4 + *piVar4 * 3 + 1);
    *pfVar3 = fStack_38 - fStack_7c * 0.35;
    pfVar3[1] = fStack_34 - fStack_78 * 0.35;
    pfVar3[2] = fStack_30 - fStack_74 * 0.35;
  }
  *piVar4 = *piVar4 + 1;
LAB_006571e3:
  *(byte *)(in_ECX + 0x49) = *(byte *)(in_ECX + 0x49) | 8;
  return;
}

