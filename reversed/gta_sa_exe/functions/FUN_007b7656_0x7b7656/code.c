/*
 * Decompiled function
 * Entry address: 0x7b7656
 * Signature: undefined FUN_007b7656(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: float | float
 * TYPE: undefined8 | undefined8
 */

float10 FUN_007b7656(float *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  undefined8 uVar6;
  float fVar7;
  float fVar8;
  undefined8 uVar9;
  float fVar10;
  float fVar11;
  undefined8 uVar12;
  float fVar13;
  float fVar14;
  undefined8 uVar15;
  float fVar16;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  
  if (((uint)param_1 & 0xf) == 0) {
    fStack_30 = *param_1;
    fStack_2c = param_1[1];
    fStack_28 = param_1[2];
    fStack_24 = param_1[3];
    uVar12 = *(undefined8 *)(param_1 + 4);
    uVar15 = *(undefined8 *)(param_1 + 6);
    uVar6 = *(undefined8 *)(param_1 + 0xc);
    uVar9 = *(undefined8 *)(param_1 + 0xe);
    fVar1 = param_1[8];
    fVar2 = param_1[9];
    fVar3 = param_1[10];
    fVar4 = param_1[0xb];
  }
  else {
    fStack_30 = *param_1;
    fStack_2c = param_1[1];
    fStack_28 = param_1[2];
    fStack_24 = (float)((ulonglong)*(undefined8 *)(param_1 + 2) >> 0x20);
    uVar12 = *(undefined8 *)(param_1 + 4);
    uVar15 = *(undefined8 *)(param_1 + 6);
    fVar1 = (float)*(undefined8 *)(param_1 + 8);
    fVar2 = (float)((ulonglong)*(undefined8 *)(param_1 + 8) >> 0x20);
    fVar3 = (float)*(undefined8 *)(param_1 + 10);
    fVar4 = (float)((ulonglong)*(undefined8 *)(param_1 + 10) >> 0x20);
    uVar6 = *(undefined8 *)(param_1 + 0xc);
    uVar9 = *(undefined8 *)(param_1 + 0xe);
  }
  fVar5 = (float)uVar6;
  fVar7 = (float)((ulonglong)uVar6 >> 0x20);
  fVar8 = (float)uVar9;
  fVar10 = (float)((ulonglong)uVar9 >> 0x20);
  fVar11 = (float)uVar12;
  fVar13 = (float)((ulonglong)uVar12 >> 0x20);
  fVar14 = (float)uVar15;
  fVar16 = (float)((ulonglong)uVar15 >> 0x20);
  return (float10)(((fVar13 * (fVar3 * fVar10 - fVar4 * fVar8) +
                     fVar14 * (fVar4 * fVar7 - fVar2 * fVar10) +
                    fVar16 * (fVar2 * fVar8 - fVar3 * fVar7)) * fStack_30 +
                   (fVar16 * (fVar1 * fVar7 - fVar2 * fVar5) +
                    fVar11 * (fVar2 * fVar10 - fVar4 * fVar7) +
                   fVar13 * (fVar4 * fVar5 - fVar1 * fVar10)) * fStack_28) -
                  ((fVar14 * (fVar4 * fVar5 - fVar1 * fVar10) +
                    fVar16 * (fVar1 * fVar8 - fVar3 * fVar5) +
                   fVar11 * (fVar3 * fVar10 - fVar4 * fVar8)) * fStack_2c +
                  (fVar11 * (fVar2 * fVar8 - fVar3 * fVar7) +
                   fVar13 * (fVar3 * fVar5 - fVar1 * fVar8) +
                  fVar14 * (fVar1 * fVar7 - fVar2 * fVar5)) * fStack_24));
}

