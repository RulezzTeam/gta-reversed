/*
 * Decompiled function
 * Entry address: 0x4d4610
 * Signature: undefined FUN_004d4610(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004ce090 @ 0x4ce090 | (global)
 * CALLEE: FUN_004d3b30 @ 0x4d3b30 | (global)
 * CALLEE: FUN_004ceb70 @ 0x4ceb70 | (global)
 * CALLEE: FUN_004d41c0 @ 0x4d41c0 | (global)
 * TYPE: int * | int
 * TYPE: float | float
 * TYPE: byte | byte
 * TYPE: bool | bool
 * TYPE: short | short
 * TYPE: ushort | ushort
 */

int * FUN_004d4610(int param_1,int param_2,int param_3,float param_4)

{
  byte bVar1;
  short sVar2;
  ushort uVar3;
  float fVar4;
  bool bVar5;
  int *piVar6;
  int iVar7;
  byte bVar8;
  int *piVar9;
  int *piStack_10;
  int *piStack_8;
  
  bVar5 = false;
  piStack_10 = (int *)0x0;
  piStack_8 = (int *)0x0;
  piVar9 = *(int **)(DAT_00b5f878 + param_1);
  iVar7 = FUN_004ce090(param_3);
  bVar1 = *(byte *)(iVar7 + 10);
  iVar7 = FUN_004ce090(param_3);
  bVar8 = *(byte *)(iVar7 + 10) >> 4 & 1;
  iVar7 = FUN_004ce090(param_3);
  piVar9 = (int *)*piVar9;
  sVar2 = *(short *)(iVar7 + 10);
  if (piVar9 != (int *)0x0) {
    do {
      if (((bVar1 >> 5 & 1) != 0) && ((*(byte *)((int)piVar9 + 0x2a) >> 5 & 1) != 0)) {
        piStack_8 = piVar9 + -1;
      }
      if ((((short)piVar9[10] != param_3) ||
          (piVar6 = piVar9 + -1, *(short *)((int)piVar9 + 10) != param_2)) &&
         (uVar3 = *(ushort *)((int)piVar9 + 0x2a), piVar6 = piStack_10,
         ((byte)uVar3 >> 4 & 1) == bVar8)) {
        if (sVar2 < 0) {
          if ((short)uVar3 < 0) {
LAB_004d46f1:
            if ((float)piVar9[5] <= 0.0) {
              piVar9[6] = -0x40800000;
            }
            else {
              fVar4 = -(param_4 * (float)piVar9[5]);
              if ((fVar4 < (float)piVar9[6]) || (bVar8 == 0)) {
                if (-0.05 < fVar4) {
                  fVar4 = -0.05;
                }
                piVar9[6] = (int)fVar4;
              }
            }
            *(ushort *)((int)piVar9 + 0x2a) = uVar3 | 4;
            bVar5 = true;
          }
        }
        else if (-1 < (short)uVar3) goto LAB_004d46f1;
      }
      piStack_10 = piVar6;
      piVar9 = (int *)*piVar9;
    } while (piVar9 != (int *)0x0);
    if (piStack_10 != (int *)0x0) {
      piStack_10[7] = (int)((1.0 - (float)piStack_10[6]) * param_4);
      if (*(float *)(piStack_10[5] + 0x10) == (float)piStack_10[8]) {
        FUN_004ceb70(0);
      }
      goto LAB_004d47da;
    }
  }
  piStack_10 = (int *)FUN_004d3b30(param_1,piStack_8,param_2,param_3);
  if ((!bVar5) && (bVar8 == 0)) {
    piStack_10[6] = 0x3f800000;
    return piStack_10;
  }
  piStack_10[6] = 0;
  piStack_10[7] = (int)param_4;
LAB_004d47da:
  FUN_004d41c0(piStack_10[5]);
  return piStack_10;
}

