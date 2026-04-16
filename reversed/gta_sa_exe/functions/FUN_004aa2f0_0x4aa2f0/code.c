/*
 * Decompiled function
 * Entry address: 0x4aa2f0
 * Signature: undefined FUN_004aa2f0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: _rand @ 0x821b1e | (global)
 * TYPE: float | float
 * TYPE: int | int
 */

void FUN_004aa2f0(void)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int in_ECX;
  int iVar5;
  
  if ((*(char *)(in_ECX + 0x50) != '\x02') &&
     (*(undefined4 *)(in_ECX + 0x54) = 0, '\0' < *(char *)(*(int *)(in_ECX + 8) + 0x1b))) {
    iVar5 = 0;
    do {
      (**(code **)(**(int **)(*(int *)(in_ECX + 0x78) + iVar5 * 4) + 0xc))();
      iVar5 = iVar5 + 1;
    } while (iVar5 < *(char *)(*(int *)(in_ECX + 8) + 0x1b));
  }
  iVar5 = *(int *)(in_ECX + 8);
  *(undefined1 *)(in_ECX + 0x51) = 0;
  *(undefined1 *)(in_ECX + 0x50) = 0;
  iVar4 = _rand();
  fVar1 = *(float *)(iVar5 + 0x14);
  fVar2 = *(float *)(iVar5 + 0x10);
  fVar3 = *(float *)(iVar5 + 0x10);
  *(byte *)(in_ECX + 0x62) = *(byte *)(in_ECX + 0x62) & 0xe7;
  *(float *)(in_ECX + 100) = (fVar1 - fVar2) * (float)(iVar4 % 10000) * 0.0001 + fVar3;
  return;
}

