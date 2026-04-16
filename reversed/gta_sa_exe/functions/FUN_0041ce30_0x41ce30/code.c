/*
 * Decompiled function
 * Entry address: 0x41ce30
 * Signature: undefined FUN_0041ce30(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: thunk_FUN_0156a4a0 @ 0x42f870 | (global)
 * TYPE: float * | float
 * TYPE: char | char
 * TYPE: int | int
 * TYPE: undefined1 | undefined1
 */

float10 FUN_0041ce30(int param_1,float *param_2,undefined1 param_3,char param_4)

{
  float *pfVar1;
  float *pfVar2;
  int iVar3;
  float fVar4;
  char cVar5;
  int iVar6;
  
  cVar5 = *(char *)(param_1 + 0x3ba);
  switch(cVar5) {
  case '-':
  case '.':
  case '1':
  case '2':
    iVar3 = *(int *)(param_1 + 0x14);
    pfVar1 = (float *)(iVar3 + 0x30);
    iVar6 = iVar3 + 0x30;
    if (iVar3 == 0) {
      pfVar1 = (float *)(param_1 + 4);
      pfVar2 = (float *)(param_1 + 4);
      iVar6 = param_1 + 4;
      param_1 = param_1 + 4;
    }
    else {
      pfVar2 = (float *)(iVar3 + 0x30);
      param_1 = iVar3 + 0x30;
    }
    return SQRT(((float10)*pfVar1 - (float10)*param_2) * ((float10)*pfVar2 - (float10)*param_2) +
                ((float10)*(float *)(iVar6 + 4) - (float10)param_2[1]) *
                ((float10)*(float *)(param_1 + 4) - (float10)param_2[1]));
  }
  if ((cVar5 == '\b') || (cVar5 == '\t')) {
    fVar4 = *param_2 - *(float *)(param_1 + 0x3ec);
    if (fVar4 < 0.0) {
      fVar4 = -fVar4;
    }
    if (fVar4 <= 5.0) {
      fVar4 = param_2[1] - *(float *)(param_1 + 0x3f0);
      if (fVar4 < 0.0) {
        fVar4 = -fVar4;
      }
      if (fVar4 <= 5.0) goto LAB_0041cf51;
    }
  }
  *(undefined1 *)(param_1 + 0x3b9) = param_3;
  *(undefined1 *)(param_1 + 0x3bb) = 0;
  if (param_4 != '\0') {
    *(undefined1 *)(param_1 + 0x3d0) = 0x14;
  }
  *(undefined4 *)(param_1 + 0x3ac) = DAT_00b7cb84;
  if ((*(byte *)(param_1 + 0x36) & 0xf8) != 0x60) {
    *(byte *)(param_1 + 0x36) = *(byte *)(param_1 + 0x36) & 7 | 0x18;
  }
  cVar5 = thunk_FUN_0156a4a0(param_1,param_2,0,0);
  *(char *)(param_1 + 0x3ba) = (cVar5 != '\0') + '\b';
LAB_0041cf51:
  iVar3 = *(int *)(param_1 + 0x14);
  pfVar1 = (float *)(iVar3 + 0x30);
  iVar6 = iVar3 + 0x30;
  if (iVar3 == 0) {
    pfVar1 = (float *)(param_1 + 4);
    pfVar2 = (float *)(param_1 + 4);
    iVar6 = param_1 + 4;
    param_1 = param_1 + 4;
  }
  else {
    pfVar2 = (float *)(iVar3 + 0x30);
    param_1 = iVar3 + 0x30;
  }
  return SQRT(((float10)*pfVar1 - (float10)*param_2) * ((float10)*pfVar2 - (float10)*param_2) +
              ((float10)*(float *)(iVar6 + 4) - (float10)param_2[1]) *
              ((float10)*(float *)(param_1 + 4) - (float10)param_2[1]));
}

