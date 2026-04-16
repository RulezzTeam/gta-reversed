/*
 * Decompiled function
 * Entry address: 0x4d34f0
 * Signature: undefined FUN_004d34f0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004d1490 @ 0x4d1490 | (global)
 * CALLEE: FUN_004d41c0 @ 0x4d41c0 | (global)
 * CALLEE: FUN_004ceb60 @ 0x4ceb60 | (global)
 * CALLEE: FUN_00734820 @ 0x734820 | (global)
 * CALLEE: FUN_007c7550 @ 0x7c7550 | (global)
 * CALLEE: FUN_004cf190 @ 0x4cf190 | (global)
 * CALLEE: FUN_004d1570 @ 0x4d1570 | (global)
 * CALLEE: FUN_004d13d0 @ 0x4d13d0 | (global)
 * CALLEE: FUN_007f0910 @ 0x7f0910 | (global)
 * TYPE: float | float
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: byte * | byte
 * TYPE: char | char
 */

void FUN_004d34f0(int param_1,float param_2,char param_3)

{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  char cVar4;
  undefined4 uVar5;
  byte *pbVar6;
  byte bVar7;
  int iVar8;
  int *piVar9;
  float fVar10;
  float fStack_3c;
  float fStack_38;
  undefined4 uStack_34;
  undefined4 auStack_30 [12];
  
  piVar1 = *(int **)(DAT_00b5f878 + param_1);
  fStack_3c = 0.0;
  fStack_38 = 0.0;
  DAT_00b4ea0c = piVar1;
  if ((int *)*piVar1 != (int *)0x0) {
    uStack_34 = 0;
    iVar8 = 0;
    piVar9 = (int *)*piVar1;
    do {
      piVar2 = (int *)*piVar9;
      cVar4 = FUN_004d1490(param_2);
      if ((cVar4 != '\0') && (*(int *)(piVar9[4] + 4) != 0)) {
        FUN_004d41c0(piVar9[4]);
        if (iVar8 < 0xb) {
          uVar5 = FUN_004ceb60(0);
          auStack_30[iVar8] = uVar5;
          iVar8 = iVar8 + 1;
        }
        if ((*(byte *)((int)piVar9 + 0x2a) >> 5 & 1) == 0) {
          uStack_34 = 1;
        }
        else {
          fStack_3c = (*(float *)(piVar9[4] + 0x10) / (float)piVar9[8]) * (float)piVar9[5] +
                      fStack_3c;
          fStack_38 = fStack_38 + (float)piVar9[5];
        }
      }
      piVar9 = piVar2;
    } while (piVar2 != (int *)0x0);
    for (puVar3 = (undefined4 *)*piVar1; puVar3 != (undefined4 *)0x0; puVar3 = (undefined4 *)*puVar3
        ) {
      bVar7 = *(byte *)((int)puVar3 + 0x2a);
      if (fStack_3c == 0.0) {
        if ((bVar7 & 1) != 0) {
          if ((bVar7 >> 5 & 1) == 0) {
            fVar10 = (float)puVar3[8];
          }
          else {
            fVar10 = *(float *)(puVar3[4] + 0x10);
          }
LAB_004d3601:
          puVar3[9] = fVar10 * param_2;
        }
      }
      else if ((bVar7 & 1) != 0) {
        if ((*(byte *)((int)puVar3 + 0x2a) >> 5 & 1) == 0) {
          fVar10 = (float)puVar3[8];
        }
        else {
          fVar10 = (*(float *)(puVar3[4] + 0x10) / fStack_3c) * fStack_38;
        }
        goto LAB_004d3601;
      }
    }
    auStack_30[iVar8] = 0;
    *(byte *)piVar1[4] = *(byte *)piVar1[4] | 0x80;
    bVar7 = *(byte *)piVar1[4];
    if ((bVar7 & 0x40) == 0) {
      if (param_3 == '\0') {
        FUN_004cf190(&LAB_004d2e10,&uStack_34);
        pbVar6 = (byte *)piVar1[4];
        bVar7 = *pbVar6 | 0x20;
      }
      else {
        if ((bVar7 >> 5 & 1) != 0) {
          FUN_004d1570((byte *)piVar1[4],piVar1[2]);
        }
        iVar8 = FUN_00734820(param_1);
        if ((iVar8 == 0) || (iVar8 = FUN_007c7550(*(undefined4 *)(iVar8 + 0x18)), iVar8 == 0)) {
          FUN_004cf190(&LAB_004d30a0,&uStack_34);
          pbVar6 = (byte *)piVar1[4];
          bVar7 = *pbVar6 & 0xdf;
        }
        else {
          FUN_004cf190(&LAB_004d2b90,&uStack_34);
          pbVar6 = (byte *)piVar1[4];
          bVar7 = *pbVar6 & 0xdf;
        }
      }
      *pbVar6 = bVar7;
    }
    else {
      iVar8 = FUN_00734820(param_1);
      if ((iVar8 == 0) || (iVar8 = FUN_007c7550(*(undefined4 *)(iVar8 + 0x18)), iVar8 == 0)) {
        FUN_004cf190(&LAB_004d32d0,&uStack_34);
      }
      else {
        FUN_004cf190(&LAB_004d2e40,&uStack_34);
      }
    }
    for (puVar3 = (undefined4 *)*piVar1; puVar3 != (undefined4 *)0x0; puVar3 = (undefined4 *)*puVar3
        ) {
      if (fStack_3c == 0.0) {
        fVar10 = 1.0;
      }
      else {
        fVar10 = fStack_38 / fStack_3c;
      }
      FUN_004d13d0(param_2,fVar10);
    }
    FUN_007f0910(*(undefined4 *)(param_1 + 4));
  }
  return;
}

