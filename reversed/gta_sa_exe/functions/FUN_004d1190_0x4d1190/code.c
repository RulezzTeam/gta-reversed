/*
 * Decompiled function
 * Entry address: 0x4d1190
 * Signature: undefined FUN_004d1190(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: float * | float
 */

void FUN_004d1190(void)

{
  int iVar1;
  int in_ECX;
  float *pfVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  
  if (1 < *(short *)(in_ECX + 6)) {
    pfVar2 = *(float **)(in_ECX + 8);
    fStack_20 = *pfVar2;
    fStack_1c = pfVar2[1];
    fStack_18 = pfVar2[2];
    fStack_14 = pfVar2[3];
    iVar4 = 1;
    if (1 < *(short *)(in_ECX + 6)) {
      iVar3 = 0x14;
      iVar5 = 0x20;
      do {
        iVar1 = iVar3;
        if ((*(byte *)(in_ECX + 4) >> 1 & 1) != 0) {
          iVar1 = iVar5;
        }
        pfVar2 = (float *)(*(int *)(in_ECX + 8) + iVar1);
        if (*pfVar2 * fStack_20 +
            fStack_1c * pfVar2[1] + fStack_18 * pfVar2[2] + fStack_14 * pfVar2[3] < 0.0) {
          *pfVar2 = -*pfVar2;
          pfVar2[1] = -pfVar2[1];
          pfVar2[2] = -pfVar2[2];
          pfVar2[3] = -pfVar2[3];
        }
        fStack_20 = *pfVar2;
        fStack_1c = pfVar2[1];
        fStack_18 = pfVar2[2];
        fStack_14 = pfVar2[3];
        iVar4 = iVar4 + 1;
        iVar5 = iVar5 + 0x20;
        iVar3 = iVar3 + 0x14;
      } while (iVar4 < *(short *)(in_ECX + 6));
    }
  }
  return;
}

