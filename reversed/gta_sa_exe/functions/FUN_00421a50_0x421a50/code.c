/*
 * Decompiled function
 * Entry address: 0x421a50
 * Signature: undefined FUN_00421a50(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (const, 0x63, 4) | (global)
 * CALLEE: ? @ (const, 0x69, 4) | (global)
 * CALLEE: FUN_004138d0 @ 0x4138d0 | (global)
 * CALLEE: FUN_0040fe30 @ 0x40fe30 | (global)
 * TYPE: float10 | float10
 * TYPE: undefined4 * | undefined4
 * TYPE: char | char
 * TYPE: float * | float
 */

bool FUN_00421a50(float param_1,float *param_2,float *param_3,float *param_4,undefined4 *param_5,
                 float *param_6,float *param_7,float *param_8,undefined4 *param_9,float param_10,
                 float param_11,float param_12,char param_13)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float *pfVar11;
  undefined4 *puVar12;
  char cVar13;
  float *pfVar14;
  float *pfVar15;
  float10 fVar16;
  float10 fVar17;
  float fStack_30;
  float fStack_2c;
  float fStack_c;
  float fStack_8;
  undefined4 uStack_4;
  
  puVar12 = param_9;
  pfVar11 = param_8;
  pfVar15 = param_7;
  fVar16 = (float10)fcos((float10)param_1);
  fVar17 = (float10)fsin((float10)param_1);
  fStack_30 = (float)(((float10)param_10 - fVar16 * (float10)param_12) * (float10)100.0);
  fStack_2c = (float)(((float10)param_11 - fVar17 * (float10)param_12) * (float10)100.0);
  pfVar14 = param_6;
  if (param_13 != '\0') {
    fStack_30 = -fStack_30;
    fStack_2c = -fStack_2c;
    param_7 = param_3;
    param_8 = param_4;
    param_9 = param_5;
    uStack_4 = 0;
    pfVar14 = param_2;
    param_5 = puVar12;
    param_4 = pfVar11;
    param_3 = pfVar15;
    param_2 = param_6;
  }
  fVar1 = *pfVar14;
  fVar2 = pfVar14[1];
  fVar3 = *param_7 + *pfVar14;
  fVar4 = pfVar14[1] + param_7[1];
  fVar5 = fStack_30 + fVar1;
  fVar6 = fStack_2c + fVar2;
  fStack_c = fVar3 + fStack_30;
  fStack_8 = fVar4 + fStack_2c;
  cVar13 = FUN_004138d0(*param_2,param_2[1],*param_3,param_3[1],fVar1,fVar2,fVar3 - fVar1,
                        fVar4 - fVar2);
  if (cVar13 == '\0') {
    cVar13 = FUN_004138d0(*param_2,param_2[1],*param_3,param_3[1],fVar3,fVar4,fVar5 - fVar3,
                          fVar6 - fVar4);
    if (cVar13 == '\0') {
      fVar7 = fStack_8 - fVar6;
      fVar8 = fStack_c - fVar5;
      cVar13 = FUN_004138d0(*param_2,param_2[1],*param_3,param_3[1],fVar5,fVar6,fVar8,fVar7);
      if (cVar13 == '\0') {
        fVar9 = fVar2 - fStack_8;
        fVar10 = fVar1 - fStack_c;
        cVar13 = FUN_004138d0(*param_2,param_2[1],*param_3,param_3[1],fStack_c,fStack_8,fVar10,fVar9
                             );
        if ((((cVar13 == '\0') &&
             (cVar13 = FUN_004138d0(*param_4,param_4[1],*param_5,param_5[1],fVar1,fVar2,
                                    fVar3 - fVar1,fVar4 - fVar2), cVar13 == '\0')) &&
            (cVar13 = FUN_004138d0(*param_4,param_4[1],*param_5,param_5[1],fVar3,fVar4,fVar5 - fVar3
                                   ,fVar6 - fVar4), cVar13 == '\0')) &&
           ((cVar13 = FUN_004138d0(*param_4,param_4[1],*param_5,param_5[1],fVar5,fVar6,fVar8,fVar7),
            cVar13 == '\0' &&
            (cVar13 = FUN_004138d0(*param_4,param_4[1],*param_5,param_5[1],fStack_c,fStack_8,fVar10,
                                   fVar9), cVar13 == '\0')))) {
          fVar1 = *param_8;
          fVar2 = param_8[1];
          pfVar15 = (float *)FUN_0040fe30(&fStack_c,param_8,param_9);
          fStack_c = fStack_30 + fVar1;
          fVar3 = *pfVar15;
          fVar4 = pfVar15[1];
          fStack_8 = fStack_2c + fVar2;
          fStack_30 = fStack_30 + fVar3;
          fStack_2c = fStack_2c + fVar4;
          cVar13 = FUN_004138d0(*param_2,param_2[1],*param_3,param_3[1],fVar1,fVar2,fVar3 - fVar1,
                                fVar4 - fVar2);
          if (cVar13 == '\0') {
            fVar5 = fStack_8 - fVar4;
            fVar6 = fStack_c - fVar3;
            cVar13 = FUN_004138d0(*param_2,param_2[1],*param_3,param_3[1],fVar3,fVar4,fVar6,fVar5);
            if (cVar13 == '\0') {
              fVar7 = fStack_2c - fStack_8;
              fVar8 = fStack_30 - fStack_c;
              cVar13 = FUN_004138d0(*param_2,param_2[1],*param_3,param_3[1],fStack_c,fStack_8,fVar8,
                                    fVar7);
              if (cVar13 == '\0') {
                cVar13 = FUN_004138d0(*param_2,param_2[1],*param_3,param_3[1],fStack_30,fStack_2c,
                                      fVar1 - fStack_30,fVar2 - fStack_2c);
                if (((cVar13 == '\0') &&
                    (cVar13 = FUN_004138d0(*param_4,param_4[1],*param_5,param_5[1],fVar1,fVar2,
                                           fVar3 - fVar1,fVar4 - fVar2), cVar13 == '\0')) &&
                   ((cVar13 = FUN_004138d0(*param_4,param_4[1],*param_5,param_5[1],fVar3,fVar4,fVar6
                                           ,fVar5), cVar13 == '\0' &&
                    (cVar13 = FUN_004138d0(*param_4,param_4[1],*param_5,param_5[1],fStack_c,fStack_8
                                           ,fVar8,fVar7), cVar13 == '\0')))) {
                  cVar13 = FUN_004138d0(*param_4,param_4[1],*param_5,param_5[1],fStack_30,fStack_2c,
                                        fVar1 - fStack_30,fVar2 - fStack_2c);
                  return cVar13 != '\0';
                }
              }
            }
          }
        }
      }
    }
  }
  return true;
}

