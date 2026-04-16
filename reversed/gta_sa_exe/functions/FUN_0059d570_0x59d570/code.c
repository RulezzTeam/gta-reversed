/*
 * Decompiled function
 * Entry address: 0x59d570
 * Signature: undefined FUN_0059d570(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0059d190 @ 0x59d190 | (global)
 * CALLEE: _rand @ 0x821b1e | (global)
 * CALLEE: FUN_007ed9b0 @ 0x7ed9b0 | (global)
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 */

void FUN_0059d570(undefined4 *param_1,undefined4 *param_2,float param_3)

{
  float *pfVar1;
  float fVar2;
  int in_ECX;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int iStack_8;
  
  iStack_8 = 0;
  if (0 < *(int *)(in_ECX + 4)) {
    iVar4 = 0;
    do {
      puVar5 = param_1;
      puVar6 = (undefined4 *)(*(int *)(in_ECX + 8) + iVar4);
      for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar6 = *puVar5;
        puVar5 = puVar5 + 1;
        puVar6 = puVar6 + 1;
      }
      FUN_0059d190(*(int *)(in_ECX + 8) + iVar4);
      if (param_2 == (undefined4 *)0x0) {
        fVar2 = -param_3;
        iVar3 = _rand();
        *(float *)(*(int *)(in_ECX + 8) + 0x40 + iVar4) =
             (param_3 - fVar2) * (float)iVar3 * 3.051851e-05 + fVar2;
        iVar3 = _rand();
        *(float *)(*(int *)(in_ECX + 8) + 0x44 + iVar4) =
             (param_3 - fVar2) * (float)iVar3 * 3.051851e-05 + fVar2;
        iVar3 = _rand();
        *(float *)(*(int *)(in_ECX + 8) + 0x48 + iVar4) =
             (param_3 - fVar2) * (float)iVar3 * 3.051851e-05 + fVar2;
      }
      else {
        puVar5 = (undefined4 *)(*(int *)(in_ECX + 8) + 0x40 + iVar4);
        *puVar5 = *param_2;
        puVar5[1] = param_2[1];
        puVar5[2] = param_2[2];
        if (param_3 != 0.0) {
          fVar2 = -param_3;
          iVar3 = _rand();
          pfVar1 = (float *)(*(int *)(in_ECX + 8) + 0x40 + iVar4);
          *pfVar1 = (param_3 - fVar2) * (float)iVar3 * 3.051851e-05 + *pfVar1 + fVar2;
          iVar3 = _rand();
          pfVar1 = (float *)(*(int *)(in_ECX + 8) + 0x44 + iVar4);
          *pfVar1 = (param_3 - fVar2) * (float)iVar3 * 3.051851e-05 + *pfVar1 + fVar2;
          iVar3 = _rand();
          pfVar1 = (float *)(*(int *)(in_ECX + 8) + 0x48 + iVar4);
          *pfVar1 = (param_3 - fVar2) * (float)iVar3 * 3.051851e-05 + *pfVar1 + fVar2;
        }
      }
      iVar3 = _rand();
      *(float *)(*(int *)(in_ECX + 8) + 0x60 + iVar4) = (float)iVar3 * 3.051851e-05 * 3.0 + 3.0;
      iVar3 = _rand();
      *(float *)(*(int *)(in_ECX + 8) + 100 + iVar4) =
           ((float)iVar3 * 3.051851e-05 + (float)iVar3 * 3.051851e-05) - 1.0;
      iVar3 = _rand();
      *(float *)(*(int *)(in_ECX + 8) + 0x68 + iVar4) =
           ((float)iVar3 * 3.051851e-05 + (float)iVar3 * 3.051851e-05) - 1.0;
      iVar3 = _rand();
      *(float *)(*(int *)(in_ECX + 8) + 0x6c + iVar4) =
           ((float)iVar3 * 3.051851e-05 + (float)iVar3 * 3.051851e-05) - 1.0;
      iVar3 = *(int *)(in_ECX + 8) + 100 + iVar4;
      FUN_007ed9b0(iVar3,iVar3);
      *(undefined1 *)(*(int *)(in_ECX + 8) + 0x4c + iVar4) = 0;
      iStack_8 = iStack_8 + 1;
      iVar4 = iVar4 + 0x74;
    } while (iStack_8 < *(int *)(in_ECX + 4));
  }
  return;
}

