/*
 * Decompiled function
 * Entry address: 0x6f7090
 * Signature: undefined FUN_006f7090(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: char | char
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0xb74494 | DAT_00b74494 | read | type:— | value:../../data/globals/DAT_00b74494/code.c | xrefs:../../data/globals/DAT_00b74494/references.md
 */

int FUN_006f7090(float param_1,float param_2,undefined4 param_3,char param_4)

{
  float fVar1;
  float *pfVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  float fStack_4;
  
  iVar4 = DAT_00b74494[2];
  iVar5 = 0;
  fStack_4 = 1e+07;
  if (iVar4 != 0) {
    iVar6 = iVar4 * 0xa18;
    do {
      iVar3 = iVar4 + -1;
      iVar4 = iVar4 + -1;
      iVar6 = iVar6 + -0xa18;
      if (((-1 < *(char *)(iVar3 + DAT_00b74494[1])) && (iVar3 = *DAT_00b74494 + iVar6, iVar3 != 0))
         && (*(int *)(iVar3 + 0x590) == 6)) {
        if (*(int *)(iVar3 + 0x14) == 0) {
          pfVar2 = (float *)(iVar3 + 4);
        }
        else {
          pfVar2 = (float *)(*(int *)(iVar3 + 0x14) + 0x30);
        }
        fVar1 = SQRT((*pfVar2 - param_1) * (*pfVar2 - param_1) +
                     (pfVar2[1] - param_2) * (pfVar2[1] - param_2));
        if ((fVar1 < fStack_4) && ((param_4 == '\0' || ((*(byte *)(iVar3 + 0x5b8) & 8) != 0)))) {
          iVar5 = iVar3;
          fStack_4 = fVar1;
        }
      }
    } while (iVar4 != 0);
  }
  return iVar5;
}

