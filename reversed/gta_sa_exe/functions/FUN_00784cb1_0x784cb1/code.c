/*
 * Decompiled function
 * Entry address: 0x784cb1
 * Signature: undefined FUN_00784cb1(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: operator_new @ 0x82119a | (global)
 * CALLEE: FUN_00784bb5 @ 0x784bb5 | (global)
 * CALLEE: _free @ 0x8214bd | (global)
 * CALLEE: __ftol @ 0x824f34 | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: int * | int
 * TYPE: uint | uint
 */

int FUN_00784cb1(int *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int in_ECX;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int iStack_8;
  
  iStack_8 = *(int *)(in_ECX + 0x20);
  if (*(int *)(in_ECX + 8) == iStack_8) {
    if (iStack_8 == 0) {
      iStack_8 = 0x400;
    }
    else {
      iStack_8 = iStack_8 * 2;
    }
    puVar1 = operator_new(iStack_8 << 2);
    if (puVar1 != (undefined4 *)0x0) {
      puVar4 = *(undefined4 **)(in_ECX + 0x14);
      puVar5 = puVar1;
      for (uVar3 = *(uint *)(in_ECX + 8) & 0x3fffffff; uVar3 != 0; uVar3 = uVar3 - 1) {
        *puVar5 = *puVar4;
        puVar4 = puVar4 + 1;
        puVar5 = puVar5 + 1;
      }
      for (iVar2 = 0; iVar2 != 0; iVar2 = iVar2 + -1) {
        *(undefined1 *)puVar5 = *(undefined1 *)puVar4;
        puVar4 = (undefined4 *)((int)puVar4 + 1);
        puVar5 = (undefined4 *)((int)puVar5 + 1);
      }
      puVar1 = puVar1 + *(int *)(in_ECX + 8);
      for (uVar3 = iStack_8 - *(int *)(in_ECX + 8) & 0x3fffffff; uVar3 != 0; uVar3 = uVar3 - 1) {
        *puVar1 = 0;
        puVar1 = puVar1 + 1;
      }
      for (iVar2 = 0; iVar2 != 0; iVar2 = iVar2 + -1) {
        *(undefined1 *)puVar1 = 0;
        puVar1 = (undefined4 *)((int)puVar1 + 1);
      }
                    /* WARNING: Subroutine does not return */
      _free(*(void **)(in_ECX + 0x14));
    }
    if (param_1 != (int *)0x0) {
      FUN_00784bb5(1);
    }
    iVar2 = -1;
  }
  else {
    if (((param_1 != (int *)0x0) &&
        ((*(byte *)(*(int *)(*(int *)(in_ECX + 0x10) + *param_1 * 4) + 4) & 0x80) != 0)) &&
       (param_1[1] == -1)) {
      param_1[6] = param_1[6] | 0x20;
      if ((*(double *)(param_1 + 4) == 0.0) || (*(double *)(param_1 + 4) == 1.0)) {
        param_1[6] = param_1[6] | 1;
      }
      iVar2 = __ftol();
      if (ABS(*(double *)(param_1 + 4) - (double)iVar2) < 1e-06) {
        param_1[6] = param_1[6] | 2;
      }
      if (0.0 <= *(double *)(param_1 + 4)) {
        param_1[6] = param_1[6] | 4;
      }
      if (*(double *)(param_1 + 4) < 0.0 != (*(double *)(param_1 + 4) == 0.0)) {
        param_1[6] = param_1[6] | 8;
      }
      if (ABS(*(double *)(param_1 + 4)) < 1.0 != (ABS(*(double *)(param_1 + 4)) == 1.0)) {
        param_1[6] = param_1[6] | 0x10;
      }
    }
    *(int **)(*(int *)(in_ECX + 0x14) + *(int *)(in_ECX + 8) * 4) = param_1;
    iVar2 = *(int *)(in_ECX + 8);
    *(int *)(in_ECX + 8) = iVar2 + 1;
  }
  return iVar2;
}

