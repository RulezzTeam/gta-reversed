/*
 * Decompiled function
 * Entry address: 0x41d210
 * Signature: undefined FUN_0041d210(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: thunk_FUN_0156a4a0 @ 0x42f870 | (global)
 * TYPE: int | int
 * TYPE: float | float
 * TYPE: char | char
 * TYPE: undefined1 | undefined1
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 FUN_0041d210(int param_1,float *param_2,undefined1 param_3,char param_4)

{
  float *pfVar1;
  float *pfVar2;
  int iVar3;
  float fVar4;
  int iVar5;
  
  if ((*(char *)(param_1 + 0x3ba) == '!') || (*(char *)(param_1 + 0x3ba) == '\t')) {
    fVar4 = *param_2 - *(float *)(param_1 + 0x3ec);
    if (fVar4 < 0.0) {
      fVar4 = -fVar4;
    }
    if (fVar4 <= _FUN_00858ca0) {
      fVar4 = param_2[1] - *(float *)(param_1 + 0x3f0);
      if (fVar4 < 0.0) {
        fVar4 = -fVar4;
      }
      if (fVar4 <= _FUN_00858ca0) goto LAB_0041d301;
    }
    *(float *)(param_1 + 0x3ec) = *param_2;
    *(float *)(param_1 + 0x3f0) = param_2[1];
    *(float *)(param_1 + 0x3f4) = param_2[2];
  }
  else {
    *(undefined1 *)(param_1 + 0x3b9) = param_3;
    *(undefined1 *)(param_1 + 0x3bb) = 0;
    if (param_4 != '\0') {
      *(undefined1 *)(param_1 + 0x3d0) = 0x14;
    }
    *(undefined4 *)(param_1 + 0x3ac) = DAT_00b7cb84;
    if ((*(byte *)(param_1 + 0x36) & 0xf8) != 0x60) {
      *(byte *)(param_1 + 0x36) = *(byte *)(param_1 + 0x36) & 7 | 0x18;
    }
    *(float *)(param_1 + 0x3ec) = *param_2;
    *(float *)(param_1 + 0x3f0) = param_2[1];
    *(float *)(param_1 + 0x3f4) = param_2[2];
    *(undefined1 *)(param_1 + 0x3ba) = 0x21;
    thunk_FUN_0156a4a0(param_1,param_2,0,0);
  }
LAB_0041d301:
  iVar3 = *(int *)(param_1 + 0x14);
  pfVar1 = (float *)(iVar3 + 0x30);
  iVar5 = iVar3 + 0x30;
  if (iVar3 == 0) {
    pfVar1 = (float *)(param_1 + 4);
    pfVar2 = (float *)(param_1 + 4);
    iVar5 = param_1 + 4;
    param_1 = param_1 + 4;
  }
  else {
    pfVar2 = (float *)(iVar3 + 0x30);
    param_1 = iVar3 + 0x30;
  }
  return SQRT(((float10)*pfVar1 - (float10)*param_2) * ((float10)*pfVar2 - (float10)*param_2) +
              ((float10)*(float *)(iVar5 + 4) - (float10)param_2[1]) *
              ((float10)*(float *)(param_1 + 4) - (float10)param_2[1]));
}

