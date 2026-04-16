/*
 * Decompiled function
 * Entry address: 0x4d0d40
 * Signature: undefined FUN_004d0d40(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0072f420 @ 0x72f420 | (global)
 * CALLEE: _free @ 0x72f430 | (global)
 * TYPE: float * | float
 * TYPE: int | int
 * TYPE: short * | short
 */

void FUN_004d0d40(int param_1)

{
  short sVar1;
  int iVar2;
  short *psVar3;
  int in_ECX;
  float *pfVar4;
  int iVar5;
  
  sVar1 = *(short *)(in_ECX + 6);
  if (sVar1 != 0) {
    iVar2 = param_1;
    if ((*(byte *)(in_ECX + 4) >> 1 & 1) == 0) {
      if (param_1 == 0) {
        iVar2 = FUN_0072f420(sVar1 * 0x14,0);
      }
      iVar5 = 0;
      if (0 < *(short *)(in_ECX + 6)) {
        psVar3 = (short *)(*(int *)(in_ECX + 8) + 4);
        pfVar4 = (float *)(iVar2 + 8);
        do {
          iVar5 = iVar5 + 1;
          pfVar4[-2] = (float)(int)psVar3[-2] * 0.00024414063;
          pfVar4[-1] = (float)(int)psVar3[-1] * 0.00024414063;
          *pfVar4 = (float)(int)*psVar3 * 0.00024414063;
          pfVar4[1] = (float)(int)psVar3[1] * 0.00024414063;
          pfVar4[2] = (float)(int)psVar3[2] * 0.016666668;
          psVar3 = psVar3 + 5;
          pfVar4 = pfVar4 + 5;
        } while (iVar5 < *(short *)(in_ECX + 6));
      }
    }
    else {
      if (param_1 == 0) {
        iVar2 = FUN_0072f420((int)sVar1 << 5,0);
      }
      iVar5 = 0;
      if (0 < *(short *)(in_ECX + 6)) {
        psVar3 = (short *)(*(int *)(in_ECX + 8) + 0xe);
        pfVar4 = (float *)(iVar2 + 0x1c);
        do {
          iVar5 = iVar5 + 1;
          pfVar4[-7] = (float)(int)psVar3[-7] * 0.00024414063;
          pfVar4[-6] = (float)(int)psVar3[-6] * 0.00024414063;
          pfVar4[-5] = (float)(int)psVar3[-5] * 0.00024414063;
          pfVar4[-4] = (float)(int)psVar3[-4] * 0.00024414063;
          pfVar4[-3] = (float)(int)psVar3[-3] * 0.016666668;
          pfVar4[-2] = (float)(int)psVar3[-2] * 0.0009765625;
          pfVar4[-1] = (float)(int)psVar3[-1] * 0.0009765625;
          *pfVar4 = (float)(int)*psVar3 * 0.0009765625;
          psVar3 = psVar3 + 8;
          pfVar4 = pfVar4 + 8;
        } while (iVar5 < *(short *)(in_ECX + 6));
      }
    }
    if ((*(byte *)(in_ECX + 4) >> 3 & 1) == 0) {
                    /* WARNING: Subroutine does not return */
      _free(*(void **)(in_ECX + 8));
    }
    *(int *)(in_ECX + 8) = iVar2;
    if (param_1 != 0) {
      *(byte *)(in_ECX + 4) = *(byte *)(in_ECX + 4) | 8;
      *(byte *)(in_ECX + 4) = *(byte *)(in_ECX + 4) & 0xfb;
      return;
    }
    *(byte *)(in_ECX + 4) = *(byte *)(in_ECX + 4) & 0xf7;
    *(byte *)(in_ECX + 4) = *(byte *)(in_ECX + 4) & 0xfb;
  }
  return;
}

