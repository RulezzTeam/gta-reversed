/*
 * Decompiled function
 * Entry address: 0x5483d0
 * Signature: undefined FUN_005483d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005454c0 @ 0x5454c0 | (global)
 * CALLEE: FUN_00822130 @ 0x822130 | (global)
 * CALLEE: FUN_00406da0 @ 0x406da0 | (global)
 * CALLEE: FUN_0040fef0 @ 0x40fef0 | (global)
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: float10 | float10
 * TYPE: undefined4 | undefined4
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005483d0(void)

{
  float *pfVar1;
  int in_ECX;
  float10 fVar2;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  if (*(char *)(in_ECX + 0x40) < '\0') {
    fStack_24 = *(float *)(*(int *)((&DAT_00a9b0c8)[*(short *)(in_ECX + 0x22)] + 0x14) + 0x24);
    fStack_28 = fStack_24 * 0.0;
    if (*(int *)(in_ECX + 0x14) == 0) {
      pfVar1 = (float *)(in_ECX + 4);
    }
    else {
      pfVar1 = (float *)(*(int *)(in_ECX + 0x14) + 0x30);
    }
    fStack_2c = *pfVar1 - fStack_28;
    fStack_28 = pfVar1[1] - fStack_28;
    fStack_24 = pfVar1[2] - fStack_24;
    uStack_1c = 0;
    uStack_18 = 0;
    uStack_14 = 0x3f800000;
    FUN_005454c0(DAT_00b7cb5c * 0.001,&fStack_2c);
    fVar2 = (float10)FUN_00822130();
    *(float *)(in_ECX + 0x58) = (float)(fVar2 * (float10)*(float *)(in_ECX + 0x58));
  }
  *(float *)(in_ECX + 0x44) = *(float *)(in_ECX + 0x5c) + *(float *)(in_ECX + 0x44);
  *(float *)(in_ECX + 0x48) = *(float *)(in_ECX + 0x60) + *(float *)(in_ECX + 0x48);
  *(float *)(in_ECX + 0x4c) = *(float *)(in_ECX + 100) + *(float *)(in_ECX + 0x4c);
  *(float *)(in_ECX + 0x50) = *(float *)(in_ECX + 0x68) + *(float *)(in_ECX + 0x50);
  *(float *)(in_ECX + 0x54) = *(float *)(in_ECX + 0x6c) + *(float *)(in_ECX + 0x54);
  *(float *)(in_ECX + 0x58) = *(float *)(in_ECX + 0x70) + *(float *)(in_ECX + 0x58);
  *(undefined4 *)(in_ECX + 0x5c) = 0;
  *(undefined4 *)(in_ECX + 0x60) = 0;
  *(undefined4 *)(in_ECX + 0x68) = 0;
  *(undefined4 *)(in_ECX + 100) = 0;
  *(undefined4 *)(in_ECX + 0x6c) = 0;
  *(undefined4 *)(in_ECX + 0x70) = 0;
  if (((((*(byte *)(in_ECX + 0x36) & 7) == 2) && (*(int *)(in_ECX + 0x590) == 9)) &&
      (-1 < *(int *)(in_ECX + 0x40))) &&
     (((*(byte *)(in_ECX + 0x36) & 0xf8) == 0x20 &&
      (ABS(*(float *)(*(int *)(in_ECX + 0x14) + 0x28)) < 0.707)))) {
    fVar2 = (float10)FUN_00406da0();
    if (fVar2 < (float10)_DAT_008cd7f4 * (float10)_DAT_008cd7f4) {
      fVar2 = (float10)FUN_00406da0();
      if (fVar2 < (float10)_DAT_008cd7f0 * (float10)_DAT_008cd7f0) {
        fVar2 = (float10)FUN_00822130();
        FUN_0040fef0((float)fVar2);
      }
    }
  }
  return;
}

