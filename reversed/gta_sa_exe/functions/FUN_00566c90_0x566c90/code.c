/*
 * Decompiled function
 * Entry address: 0x566c90
 * Signature: undefined FUN_00566c90(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: float | float
 * TYPE: byte | byte
 * TYPE: char * | char
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0xb74494 | DAT_00b74494 | read | type:— | value:../../data/globals/DAT_00b74494/code.c | xrefs:../../data/globals/DAT_00b74494/references.md
 */

int FUN_00566c90(float param_1,float param_2,undefined4 param_3,float param_4,float param_5,
                float param_6)

{
  char *pcVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  byte bVar5;
  float *pfVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iStack_8;
  
  fVar3 = 9999.9;
  iVar8 = DAT_00b74494[2];
  iStack_8 = 0;
  iVar7 = 0;
  if (iVar8 != 0) {
    iVar9 = iVar8 * 0xa18;
    do {
      pcVar1 = (char *)(DAT_00b74494[1] + -1 + iVar8);
      iVar8 = iVar8 + -1;
      iVar9 = iVar9 + -0xa18;
      if ((((-1 < *pcVar1) && (iVar7 = *DAT_00b74494 + iVar9, iVar7 != 0)) &&
          (*(int *)(iVar7 + 0x594) == 0)) &&
         ((*(char *)(iVar7 + 0x4a4) == '\x01' &&
          ((bVar5 = *(byte *)(iVar7 + 0x36) >> 3, bVar5 == 2 || (bVar5 == 3)))))) {
        iVar2 = *(int *)(iVar7 + 0x14);
        pfVar6 = (float *)(iVar2 + 0x30);
        if (iVar2 == 0) {
          pfVar6 = (float *)(iVar7 + 4);
        }
        fVar4 = SQRT((param_1 - *pfVar6) * (param_1 - *pfVar6) +
                     (param_2 - pfVar6[1]) * (param_2 - pfVar6[1]));
        if (fVar4 < fVar3) {
          pfVar6 = (float *)(iVar2 + 0x30);
          if (iVar2 == 0) {
            pfVar6 = (float *)(iVar7 + 4);
          }
          if (0.0 < (param_4 - *pfVar6) * *(float *)(iVar2 + 0x10) +
                    (param_5 - pfVar6[1]) * *(float *)(iVar2 + 0x14) +
                    (param_6 - pfVar6[2]) * *(float *)(iVar2 + 0x18)) {
            fVar3 = fVar4;
            iStack_8 = iVar7;
          }
        }
      }
      iVar7 = iStack_8;
    } while (iVar8 != 0);
  }
  return iVar7;
}

