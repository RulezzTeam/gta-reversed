/*
 * Decompiled function
 * Entry address: 0x4e0ee0
 * Signature: undefined FUN_004e0ee0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (const, 0x69, 4) | (global)
 * TYPE: float | float
 * TYPE: float10 | float10
 * TYPE: int | int
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004e0ee0(float param_1,float param_2)

{
  float fVar1;
  float10 fVar2;
  float10 fVar3;
  float fVar4;
  int in_ECX;
  float10 fVar5;
  
  if ((((*(char *)(in_ECX + 0x98) != '\0') && (*(int *)(in_ECX + 0xa0) != 0)) &&
      (*(int *)(in_ECX + 0x9c) != 0)) && (*(int *)(in_ECX + 0xa4) != 0)) {
    if (param_1 <= 0.5) {
      fVar1 = *(float *)(in_ECX + 0x84) - _DAT_008ae63c;
      if (fVar1 <= DAT_008ae600) {
        fVar1 = DAT_008ae600;
      }
      *(float *)(in_ECX + 0x84) = fVar1;
      fVar1 = _DAT_008ae638 + *(float *)(in_ECX + 0x88);
      if (_DAT_008ae5f4 <= fVar1) {
        fVar1 = _DAT_008ae5f4;
      }
      *(float *)(in_ECX + 0x88) = fVar1;
      fVar1 = *(float *)(in_ECX + 0x8c) - _DAT_008ae624;
      if (fVar1 <= DAT_008ae610) {
        fVar1 = DAT_008ae610;
      }
      *(float *)(in_ECX + 0x8c) = fVar1;
      fVar1 = *(float *)(in_ECX + 0x90) - _DAT_008ae630;
      if (fVar1 <= DAT_008ae618) {
        fVar1 = DAT_008ae618;
      }
    }
    else {
      fVar1 = _DAT_008ae640 + *(float *)(in_ECX + 0x84);
      if (_DAT_008ae604 <= fVar1) {
        fVar1 = _DAT_008ae604;
      }
      *(float *)(in_ECX + 0x84) = fVar1;
      fVar1 = *(float *)(in_ECX + 0x88) - _DAT_008ae634;
      if (fVar1 <= DAT_008ae5f0) {
        fVar1 = DAT_008ae5f0;
      }
      *(float *)(in_ECX + 0x88) = fVar1;
      fVar1 = _DAT_008ae628 + *(float *)(in_ECX + 0x8c);
      if (_DAT_008ae614 <= fVar1) {
        fVar1 = _DAT_008ae614;
      }
      *(float *)(in_ECX + 0x8c) = fVar1;
      fVar1 = _DAT_008ae62c + *(float *)(in_ECX + 0x90);
      if (_DAT_008ae61c <= fVar1) {
        fVar1 = _DAT_008ae61c;
      }
    }
    *(float *)(in_ECX + 0x90) = fVar1;
    fVar5 = (float10)fsin((float10)param_2);
    fVar1 = (float)fVar5;
    if (fVar5 < (float10)0.0) {
      fVar5 = -fVar5;
    }
    fVar3 = (float10)_DAT_00b613b0;
    fVar2 = (float10)_DAT_008ae608;
    if (fVar1 < 0.0) {
      fVar1 = -fVar1;
    }
    *(float *)(*(int *)(in_ECX + 0x9c) + 0x14) = _DAT_00b61384 + *(float *)(in_ECX + 0x84);
    *(float *)(*(int *)(in_ECX + 0x9c) + 0x1c) = (float)(fVar5 * fVar3 + fVar2);
    *(float *)(*(int *)(in_ECX + 0xa0) + 0x14) = _DAT_00b61384 + *(float *)(in_ECX + 0x88);
    fVar4 = _DAT_00b61384;
    *(undefined4 *)(*(int *)(in_ECX + 0xa0) + 0x1c) = DAT_008ae5f8;
    *(float *)(*(int *)(in_ECX + 0xa4) + 0x14) = fVar4 + *(float *)(in_ECX + 0x8c);
    *(float *)(*(int *)(in_ECX + 0xa4) + 0x1c) =
         (fVar1 * _DAT_008ae620 + 1.0) * *(float *)(in_ECX + 0x90);
  }
  return;
}

