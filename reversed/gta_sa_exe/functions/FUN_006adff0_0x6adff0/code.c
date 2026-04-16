/*
 * Decompiled function
 * Entry address: 0x6adff0
 * Signature: undefined FUN_006adff0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0056e0d0 @ 0x56e0d0 | (global)
 * CALLEE: FUN_00609f30 @ 0x609f30 | (global)
 * TYPE: int | int
 * TYPE: float * | float
 */

void FUN_006adff0(void)

{
  int iVar1;
  float *pfVar2;
  int in_ECX;
  float *pfVar3;
  
  iVar1 = FUN_0056e0d0(0xffffffff,0);
  if (iVar1 != 0) {
    iVar1 = FUN_0056e0d0(0xffffffff,0);
    if (*(int *)(iVar1 + 0x590) == 0) {
      iVar1 = FUN_0056e0d0(0xffffffff,0);
      if (((*(short *)(iVar1 + 0x45c) != 0) && (*(short *)(iVar1 + 0x45c) != -1)) &&
         ((*(byte *)(iVar1 + 0x36) & 0xf8) != 0x28)) {
        if (*(int *)(in_ECX + 0x14) == 0) {
          pfVar3 = (float *)(in_ECX + 4);
        }
        else {
          pfVar3 = (float *)(*(int *)(in_ECX + 0x14) + 0x30);
        }
        iVar1 = FUN_0056e0d0(0xffffffff,0);
        if (*(int *)(iVar1 + 0x14) == 0) {
          pfVar2 = (float *)(iVar1 + 4);
        }
        else {
          pfVar2 = (float *)(*(int *)(iVar1 + 0x14) + 0x30);
        }
        if ((pfVar2[1] - pfVar3[1]) * (pfVar2[1] - pfVar3[1]) +
            (*pfVar2 - *pfVar3) * (*pfVar2 - *pfVar3) +
            (pfVar2[2] - pfVar3[2]) * (pfVar2[2] - pfVar3[2]) < 400.0) {
          FUN_00609f30(1);
        }
      }
    }
  }
  return;
}

