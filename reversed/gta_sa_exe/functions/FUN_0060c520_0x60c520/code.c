/*
 * Decompiled function
 * Entry address: 0x60c520
 * Signature: undefined FUN_0060c520(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0060a9c0 @ 0x60a9c0 | (global)
 * TYPE: float * | float
 * TYPE: int | int
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0060c520(float *param_1)

{
  int iVar1;
  float fVar2;
  float *pfVar3;
  int in_ECX;
  int iVar4;
  
  if (param_1 == (float *)0x0) {
    iVar4 = *(int *)(in_ECX + 0x534);
    if (iVar4 != 4) {
      if (iVar4 == 6) {
        *(undefined4 *)(*(int *)(in_ECX + 0x480) + 0x14) = 0x3fe66666;
        FUN_0060a9c0();
        return;
      }
      if (iVar4 != 7) {
        *(undefined4 *)(*(int *)(in_ECX + 0x480) + 0x14) = 0;
        FUN_0060a9c0();
        return;
      }
      *(undefined4 *)(*(int *)(in_ECX + 0x480) + 0x14) = 0x40200000;
      FUN_0060a9c0();
      return;
    }
    *(undefined4 *)(*(int *)(in_ECX + 0x480) + 0x14) = 0x3f800000;
  }
  else {
    iVar1 = *(int *)(in_ECX + 0x14);
    iVar4 = iVar1 + 0x30;
    if (iVar1 == 0) {
      iVar4 = in_ECX + 4;
      pfVar3 = (float *)(in_ECX + 4);
    }
    else {
      pfVar3 = (float *)(iVar1 + 0x30);
    }
    fVar2 = param_1[1] - *(float *)(iVar4 + 4);
    fVar2 = SQRT((*param_1 - *pfVar3) * (*param_1 - *pfVar3) + fVar2 * fVar2);
    *(float *)(*(int *)(in_ECX + 0x480) + 0x14) = fVar2 + fVar2;
    if (_FUN_00858ca0 < *(float *)(*(int *)(in_ECX + 0x480) + 0x14)) {
      *(undefined4 *)(*(int *)(in_ECX + 0x480) + 0x14) = 0x40000000;
      FUN_0060a9c0();
      return;
    }
  }
  FUN_0060a9c0();
  return;
}

