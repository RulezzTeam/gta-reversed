/*
 * Decompiled function
 * Entry address: 0x59de40
 * Signature: undefined FUN_0059de40(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _rand @ 0x821b1e | (global)
 * CALLEE: FUN_007ed9b0 @ 0x7ed9b0 | (global)
 * CALLEE: FUN_007edac0 @ 0x7edac0 | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: FUN_004ab290 @ 0x4ab290 | (global)
 * CALLEE: FUN_004aa440 @ 0x4aa440 | (global)
 * CALLEE: thunk_FUN_0040742c @ 0x49f040 | (global)
 * TYPE: int | int
 * TYPE: float | float
 * TYPE: undefined4 | undefined4
 * TYPE: float10 | float10
 * TYPE: char * | char
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0059de40(int param_1,float param_2,float *param_3,float param_4)

{
  float fVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  char *in_ECX;
  float10 fVar5;
  float fStack_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  undefined4 uStack_38;
  float fStack_34;
  float fStack_30;
  undefined4 uStack_2c;
  float fStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined1 auStack_1c [28];
  
  fVar1 = (*(float *)(param_1 + 0x48) * param_3[2] +
          *(float *)(param_1 + 0x44) * param_3[1] + *(float *)(param_1 + 0x40) * *param_3) *
          _DAT_008d0a18;
  fVar1 = fVar1 + fVar1;
  fStack_58 = *(float *)(param_1 + 0x40) - fVar1 * *param_3;
  fStack_54 = *(float *)(param_1 + 0x44) - fVar1 * param_3[1];
  fStack_50 = *(float *)(param_1 + 0x48) - fVar1 * param_3[2];
  iVar2 = _rand();
  fStack_4c = ((float)iVar2 * 3.051851e-05 + (float)iVar2 * 3.051851e-05) - 1.0;
  iVar2 = _rand();
  fStack_48 = ((float)iVar2 * 3.051851e-05 + (float)iVar2 * 3.051851e-05) - 1.0;
  iVar2 = _rand();
  fStack_44 = ((float)iVar2 * 3.051851e-05 + (float)iVar2 * 3.051851e-05) - 1.0;
  FUN_007ed9b0(&fStack_4c,&fStack_4c);
  param_2 = _DAT_008d0a14 * param_2;
  fStack_4c = fStack_4c * param_2;
  fStack_48 = fStack_48 * param_2;
  fStack_44 = param_2 * fStack_44;
  fVar5 = (float10)FUN_007edac0(&fStack_58);
  fVar1 = (float)fVar5;
  fStack_58 = fStack_4c + fStack_58;
  fStack_54 = fStack_48 + fStack_54;
  fStack_50 = fStack_44 + fStack_50;
  FUN_007ed9b0(&fStack_58,&fStack_58);
  fStack_58 = fVar1 * fStack_58;
  *(undefined4 *)(param_1 + 0x60) = 0;
  fStack_54 = fVar1 * fStack_54;
  fStack_50 = fVar1 * fStack_50;
  *(float *)(param_1 + 0x40) = _DAT_008d0a10 * fStack_58;
  *(float *)(param_1 + 0x44) = _DAT_008d0a10 * fStack_54;
  *(float *)(param_1 + 0x48) = _DAT_008d0a10 * fStack_50;
  *(float *)(param_1 + 0x38) = param_4 + *(float *)(param_1 + 0x5c);
  if (fVar1 < 0.05) {
    *(undefined1 *)(param_1 + 0x4c) = 1;
    if (*in_ECX == '\0') goto LAB_0059e033;
    _rand();
    iVar2 = FUN_00821b40();
    *(int *)(param_1 + 0x70) = 0x20 - iVar2;
  }
  if (*in_ECX != '\0') {
    return;
  }
LAB_0059e033:
  FUN_004ab290(0x3f800000,0x3f800000,0x3f800000,0x3dcccccd,0x3e99999a,0,0x3e19999a);
  iVar2 = 4;
  do {
    fStack_40 = *(float *)(param_1 + 0x30);
    fStack_3c = *(float *)(param_1 + 0x34);
    uStack_38 = *(undefined4 *)(param_1 + 0x38);
    iVar3 = _rand();
    fStack_40 = ((float)iVar3 * 3.051851e-05 + fStack_40) - 0.5;
    iVar3 = _rand();
    fStack_3c = ((float)iVar3 * 3.051851e-05 + fStack_3c) - 0.5;
    iVar3 = _rand();
    fStack_34 = (float)iVar3 * 3.051851e-05 * 0.3 - 0.15;
    iVar3 = _rand();
    fStack_30 = (float)iVar3 * 3.051851e-05 * 0.3 - 0.15;
    uStack_2c = 0;
    FUN_004aa440(&fStack_40,&fStack_34,0,auStack_1c,0xbf800000,0x3f99999a,0x3f19999a,0);
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  if (in_ECX[2] != '\0') {
    FUN_007edac0((float *)(param_1 + 0x40));
    fStack_28 = *(float *)(param_1 + 0x30);
    uStack_24 = *(undefined4 *)(param_1 + 0x34);
    uStack_20 = *(undefined4 *)(param_1 + 0x38);
    fStack_40 = 0.0;
    fStack_3c = 0.0;
    uStack_38 = 0;
    fStack_34 = 0.0;
    fStack_30 = 0.0;
    uStack_2c = 0x3f800000;
    uVar4 = FUN_00821b40(0,0,0,1,0x3ecccccd,0x3f800000);
    thunk_FUN_0040742c(&fStack_28,&fStack_34,0x40000000,uVar4);
  }
  return;
}

