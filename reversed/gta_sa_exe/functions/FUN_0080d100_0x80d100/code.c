/*
 * Decompiled function
 * Entry address: 0x80d100
 * Signature: undefined FUN_0080d100(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: undefined8 * | undefined8
 * TYPE: float | float
 * TYPE: int | int
 */

undefined8 * FUN_0080d100(undefined8 *param_1,float *param_2,int param_3,float *param_4)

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
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  undefined8 *puVar16;
  
  fVar4 = *param_4;
  fVar5 = param_4[1];
  fVar6 = param_4[2];
  fVar7 = param_4[4];
  fVar8 = param_4[5];
  fVar9 = param_4[6];
  fVar10 = param_4[8];
  fVar11 = param_4[9];
  fVar12 = param_4[10];
  fVar13 = param_4[0xc];
  fVar14 = param_4[0xd];
  fVar15 = param_4[0xe];
  puVar16 = param_1;
  do {
    fVar1 = *param_2;
    fVar2 = param_2[1];
    fVar3 = param_2[2];
    param_2 = param_2 + 3;
    param_3 = param_3 + -1;
    *puVar16 = CONCAT44(fVar3 * fVar11 + fVar2 * fVar8 + fVar1 * fVar5 + fVar14,
                        fVar3 * fVar10 + fVar2 * fVar7 + fVar1 * fVar4 + fVar13);
    *(float *)(puVar16 + 1) = fVar3 * fVar12 + fVar2 * fVar9 + fVar1 * fVar6 + fVar15;
    puVar16 = (undefined8 *)((int)puVar16 + 0xc);
  } while (param_3 != 0);
  return param_1;
}

