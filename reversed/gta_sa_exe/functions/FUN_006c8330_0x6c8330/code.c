/*
 * Decompiled function
 * Entry address: 0x6c8330
 * Signature: undefined FUN_006c8330(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_006c7d80 @ 0x6c7d80 | (global)
 * CALLEE: FUN_006a29c0 @ 0x6a29c0 | (global)
 * TYPE: int | int
 * TYPE: float * | float
 * TYPE: undefined4 | undefined4
 */

void FUN_006c8330(undefined4 param_1)

{
  int in_ECX;
  float *pfVar1;
  int iVar2;
  
  FUN_006c7d80();
  FUN_006a29c0(param_1);
  pfVar1 = (float *)(in_ECX + 0x878);
  iVar2 = 4;
  do {
    if (1.0 <= pfVar1[-0x29]) {
      pfVar1[-0x29] = 1.0;
    }
    else {
      pfVar1[-0x29] = (*pfVar1 - pfVar1[-0x10]) / (*pfVar1 - pfVar1[4]);
    }
    pfVar1 = pfVar1 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}

