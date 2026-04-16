/*
 * Decompiled function
 * Entry address: 0x6143e0
 * Signature: undefined FUN_006143e0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: float | float
 * TYPE: char * | char
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0xb74490 | DAT_00b74490 | read | type:— | value:../../data/globals/DAT_00b74490/code.c | xrefs:../../data/globals/DAT_00b74490/references.md
 */

void FUN_006143e0(int param_1,float param_2,float param_3,float param_4)

{
  char *pcVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  float *pfVar5;
  int iVar6;
  int iVar7;
  
  fVar2 = 1e+07;
  iVar6 = DAT_00b74490[2];
  if (iVar6 != 0) {
    iVar7 = iVar6 * 0x7c4;
    do {
      pcVar1 = (char *)(DAT_00b74490[1] + -1 + iVar6);
      iVar6 = iVar6 + -1;
      iVar7 = iVar7 + -0x7c4;
      if (((-1 < *pcVar1) && (iVar4 = *DAT_00b74490 + iVar7, iVar4 != 0)) &&
         (*(int *)(iVar4 + 0x598) == param_1)) {
        if (*(int *)(iVar4 + 0x14) == 0) {
          pfVar5 = (float *)(iVar4 + 4);
        }
        else {
          pfVar5 = (float *)(*(int *)(iVar4 + 0x14) + 0x30);
        }
        fVar3 = SQRT((param_2 - *pfVar5) * (param_2 - *pfVar5) +
                     (param_3 - pfVar5[1]) * (param_3 - pfVar5[1]) +
                     (param_4 - pfVar5[2]) * (param_4 - pfVar5[2]));
        if (fVar3 < fVar2) {
          fVar2 = fVar3;
        }
      }
    } while (iVar6 != 0);
  }
  return;
}

