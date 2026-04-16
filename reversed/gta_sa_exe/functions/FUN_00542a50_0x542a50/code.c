/*
 * Decompiled function
 * Entry address: 0x542a50
 * Signature: undefined FUN_00542a50(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0059c790 @ 0x59c790 | (global)
 * CALLEE: FUN_0059c730 @ 0x59c730 | (global)
 * TYPE: float | float
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

void FUN_00542a50(undefined4 param_1,undefined4 param_2,undefined4 param_3,float param_4,
                 float param_5,float param_6)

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
  
  if ((*(uint *)(in_ECX + 0x40) & 0x10) == 0) {
    fStack_18 = 0.0;
    fStack_14 = 0.0;
    fStack_10 = 0.0;
    if ((*(uint *)(in_ECX + 0x40) & 0x40) == 0) {
      pfVar3 = (float *)FUN_0059c790(&fStack_c,*(undefined4 *)(in_ECX + 0x14),in_ECX + 0xa4);
      fStack_18 = *pfVar3;
      fStack_14 = pfVar3[1];
      fStack_10 = pfVar3[2];
    }
    fStack_4 = param_6;
    if ((*(byte *)(in_ECX + 0x40) & 0x20) != 0) {
      param_3 = 0;
      fStack_4 = 0.0;
    }
    fStack_c = param_4 - fStack_18;
    fStack_8 = param_5 - fStack_14;
    fStack_4 = fStack_4 - fStack_10;
    param_4 = *(float *)(in_ECX + 0x90);
    pfVar3 = (float *)FUN_0059c730(&fStack_18,&fStack_c,&param_1);
    param_4 = 1.0 / param_4;
    fVar1 = pfVar3[1];
    fVar2 = pfVar3[2];
    *(float *)(in_ECX + 0x50) = param_4 * *pfVar3 + *(float *)(in_ECX + 0x50);
    *(float *)(in_ECX + 0x54) = param_4 * fVar1 + *(float *)(in_ECX + 0x54);
    *(float *)(in_ECX + 0x58) = param_4 * fVar2 + *(float *)(in_ECX + 0x58);
  }
  return;
}

