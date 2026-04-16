/*
 * Decompiled function
 * Entry address: 0x5dbf20
 * Signature: undefined FUN_005dbf20(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00535300 @ 0x535300 | (global)
 * CALLEE: FUN_005a3f20 @ 0x5a3f20 | (global)
 * CALLEE: FUN_005db6d0 @ 0x5db6d0 | (global)
 * TYPE: int | int
 * TYPE: float | float
 * TYPE: uint | uint
 * TYPE: char | char
 */

void FUN_005dbf20(int param_1,float *param_2,uint param_3,uint param_4,int param_5)

{
  int iVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  char cVar21;
  
  FUN_00535300();
  for (; (int)param_4 <= param_5; param_4 = param_4 + 1) {
    iVar1 = *(int *)(*(int *)(param_1 + 4) + param_4 * 4);
    if ((((iVar1 != 0) && ((*(byte *)(iVar1 + 0x48) & 2) != 0)) &&
        ((*(byte *)(iVar1 + 0x48) & 4) == 0)) && (cVar21 = FUN_005a3f20(iVar1), cVar21 != '\0')) {
      *(byte *)(iVar1 + 0x48) = *(byte *)(iVar1 + 0x48) | 4;
    }
    if (((param_3 == 0xfafafafa) || (param_3 == (param_4 & 7))) &&
       (pfVar2 = *(float **)(*(int *)(param_1 + 4) + param_4 * 4), pfVar2 != (float *)0x0)) {
      fVar3 = *param_2 - *pfVar2;
      fVar6 = param_2[1] - pfVar2[1];
      fVar7 = param_2[2] - pfVar2[2];
      fVar10 = *param_2 - pfVar2[3];
      fVar11 = param_2[1] - pfVar2[4];
      fVar12 = param_2[2] - pfVar2[5];
      fVar13 = *param_2 - pfVar2[6];
      fVar14 = param_2[1] - pfVar2[7];
      fVar15 = param_2[2] - pfVar2[8];
      fVar9 = (fVar10 + fVar3) * 0.5;
      fVar5 = (fVar11 + fVar6) * 0.5;
      fVar16 = (fVar12 + fVar7) * 0.5;
      fVar17 = (fVar13 + fVar10) * 0.5;
      fVar18 = (fVar14 + fVar11) * 0.5;
      fVar19 = (fVar15 + fVar12) * 0.5;
      fVar8 = (fVar13 + fVar3) * 0.5;
      fVar4 = (fVar14 + fVar6) * 0.5;
      fVar20 = (fVar15 + fVar7) * 0.5;
      if (((10000.0 <= fVar6 * fVar6 + fVar3 * fVar3 + fVar7 * fVar7) &&
          (10000.0 <= fVar10 * fVar10 + fVar11 * fVar11 + fVar12 * fVar12)) &&
         (((10000.0 <= fVar13 * fVar13 + fVar14 * fVar14 + fVar15 * fVar15 &&
           (((10000.0 <=
              (*param_2 - pfVar2[9]) * (*param_2 - pfVar2[9]) +
              (param_2[1] - pfVar2[10]) * (param_2[1] - pfVar2[10]) +
              (param_2[2] - pfVar2[0xb]) * (param_2[2] - pfVar2[0xb]) &&
             (10000.0 <= fVar9 * fVar9 + fVar5 * fVar5 + fVar16 * fVar16)) &&
            (10000.0 <= fVar17 * fVar17 + fVar18 * fVar18 + fVar19 * fVar19)))) &&
          (10000.0 <= fVar8 * fVar8 + fVar4 * fVar4 + fVar20 * fVar20)))) {
        FUN_005db6d0();
        *(undefined4 *)(*(int *)(param_1 + 4) + param_4 * 4) = 0;
      }
    }
  }
  return;
}

