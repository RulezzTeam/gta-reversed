/*
 * Decompiled function
 * Entry address: 0x66b1b0
 * Signature: undefined FUN_0066b1b0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0056e0d0 @ 0x56e0d0 | (global)
 * CALLEE: FUN_0056e210 @ 0x56e210 | (global)
 * CALLEE: FUN_00609f30 @ 0x609f30 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: float * | float
 */

void FUN_0066b1b0(int param_1)

{
  int iVar1;
  float *pfVar2;
  float *pfVar3;
  undefined4 uVar4;
  
  iVar1 = FUN_0056e0d0(0xffffffff,0);
  if (iVar1 != 0) {
    iVar1 = FUN_0056e0d0(0xffffffff,0);
    if (*(int *)(iVar1 + 0x590) == 0) {
      iVar1 = FUN_0056e0d0(0xffffffff,0);
      if (((*(short *)(iVar1 + 0x45c) != 0) && (*(short *)(iVar1 + 0x45c) != -1)) &&
         ((*(byte *)(iVar1 + 0x36) & 0xf8) != 0x28)) {
        pfVar3 = (float *)(*(int *)(param_1 + 0x14) + 0x30);
        if (*(int *)(param_1 + 0x14) == 0) {
          pfVar3 = (float *)(param_1 + 4);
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
          uVar4 = 1;
          FUN_0056e210(0xffffffff,1);
          FUN_00609f30(uVar4);
        }
      }
    }
  }
  return;
}

