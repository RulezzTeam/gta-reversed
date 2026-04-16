/*
 * Decompiled function
 * Entry address: 0x542b50
 * Signature: undefined FUN_00542b50(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0059c790 @ 0x59c790 | (global)
 * CALLEE: FUN_0059c730 @ 0x59c730 | (global)
 * TYPE: float | float
 * TYPE: char | char
 * TYPE: int | int
 */

void FUN_00542b50(float param_1,float param_2,float param_3,float param_4,float param_5,
                 float param_6,char param_7)

{
  float fVar1;
  float fVar2;
  float *pfVar3;
  int in_ECX;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  fStack_10 = param_3;
  if ((char)*(uint *)(in_ECX + 0x40) < '\0') {
    fStack_10 = 0.0;
  }
  if ((*(uint *)(in_ECX + 0x40) & 0x60) == 0) {
    fVar1 = 1.0 / *(float *)(in_ECX + 0x8c);
    *(float *)(in_ECX + 0x44) = param_1 * fVar1 + *(float *)(in_ECX + 0x44);
    *(float *)(in_ECX + 0x48) = param_2 * fVar1 + *(float *)(in_ECX + 0x48);
    *(float *)(in_ECX + 0x4c) = fVar1 * fStack_10 + *(float *)(in_ECX + 0x4c);
  }
  if (((*(uint *)(in_ECX + 0x40) & 0x10) == 0) && (param_7 != '\0')) {
    _param_7 = *(float *)(in_ECX + 0x90);
    fStack_18 = 0.0;
    fStack_14 = 0.0;
    fStack_10 = 0.0;
    if ((*(uint *)(in_ECX + 0x40) & 0x40) == 0) {
      pfVar3 = (float *)FUN_0059c790(&fStack_c,*(undefined4 *)(in_ECX + 0x14),in_ECX + 0xa4);
      fStack_18 = *pfVar3;
      fStack_14 = pfVar3[1];
      fStack_10 = pfVar3[2];
    }
    else {
      _param_7 = *(float *)(in_ECX + 0xac) * *(float *)(in_ECX + 0x8c) * *(float *)(in_ECX + 0xac) *
                 0.5 + _param_7;
    }
    fStack_4 = param_6;
    if ((*(byte *)(in_ECX + 0x40) & 0x20) != 0) {
      param_3 = 0.0;
      fStack_4 = 0.0;
    }
    fStack_c = param_4 - fStack_18;
    fStack_8 = param_5 - fStack_14;
    fStack_4 = fStack_4 - fStack_10;
    pfVar3 = (float *)FUN_0059c730(&fStack_18,&fStack_c,&param_1);
    _param_7 = 1.0 / _param_7;
    fVar1 = pfVar3[1];
    fVar2 = pfVar3[2];
    *(float *)(in_ECX + 0x50) = _param_7 * *pfVar3 + *(float *)(in_ECX + 0x50);
    *(float *)(in_ECX + 0x54) = _param_7 * fVar1 + *(float *)(in_ECX + 0x54);
    *(float *)(in_ECX + 0x58) = _param_7 * fVar2 + *(float *)(in_ECX + 0x58);
  }
  return;
}

