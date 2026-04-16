/*
 * Decompiled function
 * Entry address: 0x622d50
 * Signature: undefined FUN_00622d50(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005f7e80 @ 0x5f7e80 | (global)
 * CALLEE: FUN_005f69b0 @ 0x5f69b0 | (global)
 * CALLEE: FUN_0073b1c0 @ 0x73b1c0 | (global)
 * CALLEE: FUN_005e0170 @ 0x5e0170 | (global)
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: char | char
 */

int FUN_00622d50(int param_1)

{
  float fVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  float *pfVar5;
  float *pfVar6;
  float fStack_8;
  int iStack_4;
  
  fStack_8 = 3.4028235e+38;
  iStack_4 = 0;
  iVar3 = FUN_005f7e80(param_1);
  if (iVar3 == 0) {
    return 0;
  }
  iVar3 = 0;
  do {
    iVar4 = FUN_005f69b0(iVar3);
    if ((((iVar4 != 0) && (iVar4 != param_1)) && (cVar2 = FUN_0073b1c0(), cVar2 == '\0')) &&
       (cVar2 = FUN_005e0170(), cVar2 != '\0')) {
      pfVar6 = (float *)(*(int *)(iVar4 + 0x14) + 0x30);
      if (*(int *)(iVar4 + 0x14) == 0) {
        pfVar6 = (float *)(iVar4 + 4);
      }
      if (*(int *)(param_1 + 0x14) == 0) {
        pfVar5 = (float *)(param_1 + 4);
      }
      else {
        pfVar5 = (float *)(*(int *)(param_1 + 0x14) + 0x30);
      }
      fVar1 = (pfVar5[1] - pfVar6[1]) * (pfVar5[1] - pfVar6[1]) +
              (*pfVar5 - *pfVar6) * (*pfVar5 - *pfVar6) +
              (pfVar5[2] - pfVar6[2]) * (pfVar5[2] - pfVar6[2]);
      if (fVar1 < fStack_8) {
        fStack_8 = fVar1;
        iStack_4 = iVar4;
      }
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 < 8);
  return iStack_4;
}

