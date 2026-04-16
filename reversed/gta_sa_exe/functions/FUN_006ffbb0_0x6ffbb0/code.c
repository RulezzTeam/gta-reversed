/*
 * Decompiled function
 * Entry address: 0x6ffbb0
 * Signature: undefined FUN_006ffbb0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00420800 @ 0x420800 | (global)
 * CALLEE: FUN_00735840 @ 0x735840 | (global)
 * TYPE: short | short
 * TYPE: float10 | float10
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: char | char
 */

float10 FUN_006ffbb0(float *param_1,float *param_2,int param_3)

{
  char cVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  int iVar9;
  short sVar10;
  float10 fVar11;
  float fStack_18;
  float fStack_4;
  
  sVar10 = 0;
  fStack_4 = 1.0;
  if (0 < DAT_00c3f0d0) {
    iVar9 = 0;
    do {
      cVar1 = (&DAT_00c3f10c)[iVar9 * 0x30];
      if ((cVar1 != '\x03') && (cVar1 != '\x04')) {
        fVar2 = (float)(&DAT_00c3f0f8)[iVar9 * 0xc];
        fVar3 = (float)(&DAT_00c3f0e0)[iVar9 * 0xc] - *param_1;
        fVar4 = -fVar2;
        if (((fVar4 < fVar3) &&
            ((((fVar3 < fVar2 &&
               (fVar5 = (float)(&DAT_00c3f0e4)[iVar9 * 0xc] - param_1[1], fVar4 < fVar5)) &&
              (fVar5 < fVar2)) &&
             ((fVar6 = (float)(&DAT_00c3f0e8)[iVar9 * 0xc] - param_1[2], fVar4 < fVar6 &&
              (fVar6 < fVar2)))))) &&
           (fVar4 = SQRT(fVar3 * fVar3 + fVar5 * fVar5 + fVar6 * fVar6), fVar4 < fVar2)) {
          fVar2 = fVar4 / fVar2;
          if (cVar1 == '\x02') {
            fStack_4 = fVar2 * fStack_4;
          }
          else {
            if (param_2 != (float *)0x0) {
              fVar7 = 1.0 - fVar2;
              fVar8 = fVar7 * (float)(&DAT_00c3f0fc)[iVar9 * 0xc] * 0.33333334 + *param_2;
              *param_2 = fVar8;
              fVar8 = fVar7 * (float)(&DAT_00c3f100)[iVar9 * 0xc] * 0.33333334 + fVar8;
              *param_2 = fVar8;
              *param_2 = fVar7 * (float)(&DAT_00c3f104)[iVar9 * 0xc] * 0.33333334 + fVar8;
            }
            if (0.5 <= fVar2) {
              fStack_18 = 1.0 - ((fVar2 - 0.5) + (fVar2 - 0.5));
            }
            else {
              fStack_18 = 1.0;
            }
            if (fVar4 != 0.0) {
              fVar4 = 1.0 / fVar4;
              if (((&DAT_00c3f10c)[iVar9 * 0x30] == '\x01') &&
                 ((&DAT_00c3f108)[iVar9 * 0xc] != param_3)) {
                fVar2 = -(fVar3 * fVar4 * (float)(&DAT_00c3f0ec)[iVar9 * 0xc] +
                         fVar5 * fVar4 * (float)(&DAT_00c3f0f0)[iVar9 * 0xc] +
                         fVar4 * fVar6 * (float)(&DAT_00c3f0f4)[iVar9 * 0xc]) - 0.5;
                fVar11 = (float10)FUN_00420800(0,fVar2 + fVar2);
                fStack_18 = (float)(fVar11 * (float10)fStack_18);
              }
              if (0.0 < fStack_18) {
                FUN_00735840(DAT_00c17038,fVar3 * fVar4,fVar5 * fVar4,fVar4 * fVar6,
                             fStack_18 * (float)(&DAT_00c3f0fc)[iVar9 * 0xc],
                             fStack_18 * (float)(&DAT_00c3f100)[iVar9 * 0xc],
                             fStack_18 * (float)(&DAT_00c3f104)[iVar9 * 0xc]);
              }
            }
          }
        }
      }
      sVar10 = sVar10 + 1;
      iVar9 = (int)sVar10;
    } while (iVar9 < DAT_00c3f0d0);
  }
  return (float10)fStack_4;
}

