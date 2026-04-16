/*
 * Decompiled function
 * Entry address: 0x713760
 * Signature: undefined FUN_00713760(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _rand @ 0x821b1e | (global)
 * TYPE: int | int
 * TYPE: float | float
 */

void FUN_00713760(float *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  
  iVar5 = 0;
  do {
    if ((&DAT_00c6c158)[iVar5] == '\0') {
      if (iVar5 != -1) {
        fVar1 = *param_1;
        fVar2 = param_1[1];
        fVar3 = param_1[2];
        iVar4 = _rand();
        (&DAT_00c6c2b8)[iVar5 * 3] = (float)iVar4 * 3.051851e-05 * 116.0 - 58.0;
        iVar4 = _rand();
        (&DAT_00c6c2bc)[iVar5 * 3] = (float)iVar4 * 3.051851e-05 * 116.0 - 58.0;
        iVar4 = _rand();
        (&DAT_00c6c2c0)[iVar5 * 3] = (float)iVar4 * 3.051851e-05 * 10.0 - 5.0;
        (&DAT_00c6c2b8)[iVar5 * 3] = fVar1 + (float)(&DAT_00c6c2b8)[iVar5 * 3];
        (&DAT_00c6c2bc)[iVar5 * 3] = fVar2 + (float)(&DAT_00c6c2bc)[iVar5 * 3];
        (&DAT_00c6c2c0)[iVar5 * 3] = fVar3 + (float)(&DAT_00c6c2c0)[iVar5 * 3];
        iVar4 = _rand();
        (&DAT_00c6d320)[iVar5] = (float)iVar4 * 3.051851e-05 * 6.0 + 4.0;
        (&DAT_00c6d898)[iVar5] = 0x3f800000;
        iVar4 = _rand();
        (&DAT_00c6de10)[iVar5] = (float)iVar4 * 3.051851e-05 * 12.0 + 8.0;
        iVar4 = _rand();
        (&DAT_00c6e394)[iVar5] = (float)iVar4 * 3.051851e-05 * 0.70000005 + 0.5;
        (&DAT_00c6c158)[iVar5] = 1;
      }
      return;
    }
    iVar5 = iVar5 + 1;
  } while (iVar5 < 0x15e);
  return;
}

