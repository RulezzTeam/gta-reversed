/*
 * Decompiled function
 * Entry address: 0x50c070
 * Signature: undefined FUN_0050c070(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: float | float
 * TYPE: int | int
 */

/* WARNING: Removing unreachable block (ram,0x0050c0bb) */

void FUN_0050c070(float param_1)

{
  float fVar1;
  int in_ECX;
  int iVar2;
  
  iVar2 = (uint)*(byte *)(in_ECX + 0x59) * 0x238 + in_ECX;
  if (*(short *)(iVar2 + 0x180) != 0x11) {
    iVar2 = (*(byte *)(in_ECX + 0x59) + 1 & 0x80000001) * 0x238 + in_ECX;
    if (*(short *)(iVar2 + 0x180) == 0x11) {
      fVar1 = (float)*(int *)(iVar2 + 0x184);
      if (*(int *)(iVar2 + 0x184) < 0) {
        fVar1 = fVar1 + 4.2949673e+09;
      }
      *(float *)(iVar2 + 0x204) = fVar1 * param_1 * 0.01;
    }
    return;
  }
  fVar1 = (float)*(int *)(iVar2 + 0x184);
  if (*(int *)(iVar2 + 0x184) < 0) {
    fVar1 = fVar1 + 4.2949673e+09;
  }
  *(float *)(iVar2 + 0x204) = fVar1 * param_1 * 0.01;
  return;
}

