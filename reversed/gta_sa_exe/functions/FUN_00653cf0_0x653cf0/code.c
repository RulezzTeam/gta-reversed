/*
 * Decompiled function
 * Entry address: 0x653cf0
 * Signature: undefined FUN_00653cf0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_006aa200 @ 0x6aa200 | (global)
 * CALLEE: _rand @ 0x821b1e | (global)
 * CALLEE: FUN_00542a50 @ 0x542a50 | (global)
 * TYPE: float | float
 * TYPE: int | int
 */

void FUN_00653cf0(int param_1)

{
  float fVar1;
  float *pfVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  int in_ECX;
  float fStack_30;
  float fStack_2c;
  
  if (*(int *)(*(int *)(in_ECX + 8) + 0x594) == 0) {
    iVar4 = FUN_006aa200();
    if (iVar4 != 0) {
      iVar5 = _rand();
      pfVar2 = *(float **)(*(int *)(in_ECX + 8) + 0x14);
      fVar1 = pfVar2[10];
      if ((float)iVar5 * 3.051851e-05 <= 0.5) {
        fStack_30 = *(float *)(param_1 + 0x44) - *pfVar2 * 0.1;
        fStack_2c = *(float *)(param_1 + 0x48) - pfVar2[1] * 0.1;
        fVar3 = *(float *)(param_1 + 0x4c) - pfVar2[2] * 0.1;
      }
      else {
        fStack_30 = *pfVar2 * 0.1 + *(float *)(param_1 + 0x44);
        fStack_2c = pfVar2[1] * 0.1 + *(float *)(param_1 + 0x48);
        fVar3 = pfVar2[2] * 0.1 + *(float *)(param_1 + 0x4c);
      }
      fStack_2c = fStack_2c + pfVar2[9] * 0.5;
      fStack_30 = fStack_30 + pfVar2[8] * 0.5;
      *(float *)(iVar4 + 0x44) = fStack_30;
      *(float *)(iVar4 + 0x48) = fStack_2c;
      *(float *)(iVar4 + 0x4c) = fVar3 + fVar1 * 0.5;
      iVar4 = *(int *)(*(int *)(in_ECX + 8) + 0x14);
      FUN_00542a50(*(float *)(iVar4 + 0x20) * 10.0,*(float *)(iVar4 + 0x24) * 10.0,
                   *(float *)(iVar4 + 0x28) * 10.0,*(undefined4 *)(iVar4 + 0x10),
                   *(undefined4 *)(iVar4 + 0x14),*(undefined4 *)(iVar4 + 0x18));
    }
  }
  return;
}

