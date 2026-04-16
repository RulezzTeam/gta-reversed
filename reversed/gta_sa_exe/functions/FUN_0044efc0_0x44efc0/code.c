/*
 * Decompiled function
 * Entry address: 0x44efc0
 * Signature: undefined FUN_0044efc0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: uint * | uint
 * TYPE: float10 | float10
 * TYPE: int * | int
 * TYPE: short * | short
 * TYPE: byte | byte
 * TYPE: float | float
 */

float10 FUN_0044efc0(float param_1,float param_2)

{
  byte bVar1;
  int iVar2;
  int in_ECX;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  short *psVar6;
  int iVar7;
  uint *puVar8;
  float10 fVar9;
  float10 fVar10;
  float10 fVar11;
  int iStack_c;
  int iStack_8;
  
  fVar9 = (float10)0.0;
  piVar5 = (int *)(in_ECX + 0x804);
  iStack_8 = 0x40;
  do {
    if ((*piVar5 != 0) && (iStack_c = piVar5[0x230], 0 < iStack_c)) {
      psVar6 = (short *)(*piVar5 + 10);
      do {
        if ((ABS((float)(int)psVar6[-1] * 0.125 - param_1) < 80.0) &&
           (ABS((float)(int)*psVar6 * 0.125 - param_2) < 80.0)) {
          bVar1 = *(byte *)(psVar6 + 7);
          if (((bVar1 & 0xf) != 0) && (uVar3 = bVar1 & 0xf, (bVar1 & 0xf) != 0)) {
            iVar7 = psVar6[3] * 2;
            puVar8 = (uint *)(piVar5[0x90] + psVar6[3] * 4);
            do {
              iVar2 = *(int *)(in_ECX + 0x804 + (*puVar8 & 0xffff) * 4);
              if (iVar2 != 0) {
                iVar2 = (*puVar8 >> 0x10) * 0x1c + iVar2;
                fVar10 = (float10)((float)(int)psVar6[-1] * 0.125) -
                         (float10)(int)*(short *)(iVar2 + 8) * (float10)0.125;
                uVar4 = (uint)(*(ushort *)(iVar7 + piVar5[0x168]) >> 10);
                fVar11 = (float10)((float)(int)*psVar6 * 0.125) -
                         (float10)(int)*(short *)(iVar2 + 10) * (float10)0.125;
                fVar10 = SQRT(fVar10 * fVar10 + fVar11 * fVar11);
                if (*(int *)(in_ECX + 0x804 + uVar4 * 4) != 0) {
                  bVar1 = *(byte *)(*(int *)(in_ECX + 0x924 + uVar4 * 4) + 0xb +
                                   (*(ushort *)(iVar7 + piVar5[0x168]) & 0x3ff) * 0xe);
                  fVar9 = (float10)(bVar1 >> 3 & 7) * fVar10 + (float10)(bVar1 & 7) * fVar10 + fVar9
                  ;
                }
              }
              puVar8 = puVar8 + 1;
              iVar7 = iVar7 + 2;
              uVar3 = uVar3 - 1;
            } while (uVar3 != 0);
          }
        }
        psVar6 = psVar6 + 0xe;
        iStack_c = iStack_c + -1;
      } while (iStack_c != 0);
    }
    piVar5 = piVar5 + 1;
    iStack_8 = iStack_8 + -1;
  } while (iStack_8 != 0);
  return fVar9 * (float10)0.0004;
}

