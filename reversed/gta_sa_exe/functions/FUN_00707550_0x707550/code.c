/*
 * Decompiled function
 * Entry address: 0x707550
 * Signature: undefined FUN_00707550(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00417610 @ 0x417610 | (global)
 * CALLEE: FUN_00539f00 @ 0x539f00 | (global)
 * TYPE: float | float
 * TYPE: undefined4 | undefined4
 * TYPE: char * | char
 * TYPE: int | int
 * TYPE: float10 | float10
 */

void FUN_00707550(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  float10 fVar4;
  float fStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  float fStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  float fStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  float fStack_4;
  
  uStack_c = *param_1;
  uStack_8 = param_1[1];
  fStack_4 = (float)param_1[2] * 0.27;
  uStack_18 = *param_2;
  uStack_14 = param_2[1];
  fStack_10 = (float)param_2[2] * 0.27;
  iVar1 = -1;
  fStack_28 = 1.0;
  iVar3 = 0;
  pcVar2 = &DAT_00c4ac62;
  do {
    if ((*pcVar2 == '\x04') || (*pcVar2 == '\b')) {
      uStack_24 = *(undefined4 *)(pcVar2 + -0x32);
      uStack_20 = *(undefined4 *)(pcVar2 + -0x2e);
      fStack_1c = *(float *)(pcVar2 + -0x2a) * 0.27;
      fVar4 = (float10)FUN_00417610(&uStack_c,&uStack_18,&uStack_24);
      if (fVar4 < (float10)fStack_28) {
        fStack_28 = (float)fVar4;
        iVar1 = iVar3;
      }
    }
    pcVar2 = pcVar2 + 0x38;
    iVar3 = iVar3 + 1;
  } while ((int)pcVar2 < 0xc4b6e2);
  if (-1 < iVar1) {
    (&DAT_00c4ac62)[iVar1 * 0x38] = 5;
    FUN_00539f00((&DAT_00c4ac30)[iVar1 * 0xe],(&DAT_00c4ac34)[iVar1 * 0xe],
                 (&DAT_00c4ac38)[iVar1 * 0xe],0x3fe66666,0,0,2000,0,1);
  }
  return;
}

