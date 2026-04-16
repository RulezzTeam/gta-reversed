/*
 * Decompiled function
 * Entry address: 0x80d070
 * Signature: undefined FUN_0080d070(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: undefined8 * | undefined8
 * TYPE: float | float
 * TYPE: int | int
 */

undefined8 * FUN_0080d070(undefined8 *param_1,float *param_2,int param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined8 *puVar4;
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
  
  puVar4 = param_1;
  if (((uint)param_4 & 0xf) == 0) {
    fVar5 = *param_4;
    fVar6 = param_4[1];
    fVar7 = param_4[2];
    fVar8 = param_4[4];
    fVar9 = param_4[5];
    fVar10 = param_4[6];
    fVar11 = param_4[8];
    fVar12 = param_4[9];
    fVar13 = param_4[10];
    fVar14 = param_4[0xc];
    fVar15 = param_4[0xd];
    fVar16 = param_4[0xe];
  }
  else {
    fVar5 = *param_4;
    fVar6 = param_4[1];
    fVar7 = param_4[2];
    fVar8 = param_4[4];
    fVar9 = param_4[5];
    fVar10 = param_4[6];
    fVar11 = param_4[8];
    fVar12 = param_4[9];
    fVar13 = param_4[10];
    fVar14 = param_4[0xc];
    fVar15 = param_4[0xd];
    fVar16 = param_4[0xe];
  }
  do {
    fVar1 = *param_2;
    fVar2 = param_2[1];
    fVar3 = param_2[2];
    param_2 = param_2 + 3;
    param_3 = param_3 + -1;
    *puVar4 = CONCAT44(fVar3 * fVar12 + fVar2 * fVar9 + fVar1 * fVar6 + fVar15,
                       fVar3 * fVar11 + fVar2 * fVar8 + fVar1 * fVar5 + fVar14);
    *(float *)(puVar4 + 1) = fVar3 * fVar13 + fVar2 * fVar10 + fVar1 * fVar7 + fVar16;
    puVar4 = (undefined8 *)((int)puVar4 + 0xc);
  } while (param_3 != 0);
  return param_1;
}

