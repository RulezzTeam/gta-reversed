/*
 * Decompiled function
 * Entry address: 0x4d4410
 * Signature: undefined FUN_004d4410(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: operator_new @ 0x82119a | (global)
 * CALLEE: FUN_004cefc0 @ 0x4cefc0 | (global)
 * CALLEE: FUN_004cea50 @ 0x4cea50 | (global)
 * CALLEE: FUN_004d41c0 @ 0x4d41c0 | (global)
 * CALLEE: FUN_004ceb70 @ 0x4ceb70 | (global)
 * TYPE: int * | int
 * TYPE: void * | void
 * TYPE: uint | uint
 * TYPE: float | float
 * TYPE: bool | bool
 * TYPE: undefined1 * | undefined1
 * TYPE: undefined4 | undefined4
 */

int * FUN_004d4410(int param_1,int param_2,uint param_3,float param_4)

{
  int *piVar1;
  int iVar2;
  float fVar3;
  bool bVar4;
  void **ppvVar5;
  int *piVar6;
  void *pvVar7;
  uint uVar8;
  int *piVar9;
  int *piStack_18;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0083bd6b;
  pvStack_c = ExceptionList;
  piVar1 = *(int **)(DAT_00b5f878 + param_1);
  piVar9 = (int *)*piVar1;
  uVar8 = param_3 >> 4;
  bVar4 = false;
  piStack_18 = (int *)0x0;
  ExceptionList = &pvStack_c;
  ppvVar5 = &pvStack_c;
  if (piVar9 != (int *)0x0) {
    do {
      iVar2 = piVar9[4];
      if (((iVar2 == 0) || (piVar6 = piVar9 + -1, iVar2 != param_2)) &&
         (piVar6 = piStack_18, ((byte)*(ushort *)((int)piVar9 + 0x2a) >> 4 & 1) == ((byte)uVar8 & 1)
         )) {
        if ((float)piVar9[5] <= 0.0) {
          piVar9[6] = -0x40800000;
        }
        else if (((-((float)piVar9[5] * param_4) < (float)piVar9[6]) || ((uVar8 & 1) == 0)) ||
                ((*(int *)(iVar2 + 0xc) == *(int *)(param_2 + 0xc) && (*(int *)(iVar2 + 0xc) != 0)))
                ) {
          fVar3 = -((float)piVar9[5] * param_4);
          if (-0.05 < fVar3) {
            fVar3 = -0.05;
          }
          piVar9[6] = (int)fVar3;
        }
        *(ushort *)((int)piVar9 + 0x2a) = *(ushort *)((int)piVar9 + 0x2a) | 4;
        bVar4 = true;
      }
      piStack_18 = piVar6;
      piVar9 = (int *)*piVar9;
    } while (piVar9 != (int *)0x0);
    ppvVar5 = ExceptionList;
    if (piStack_18 != (int *)0x0) {
      piStack_18[7] = (int)((1.0 - (float)piStack_18[6]) * param_4);
      if (*(float *)(piStack_18[5] + 0x10) == (float)piStack_18[8]) {
        FUN_004ceb70(0);
      }
      goto LAB_004d45e8;
    }
  }
  ExceptionList = ppvVar5;
  pvVar7 = operator_new(0x3c);
  uStack_4 = 0;
  if (pvVar7 == (void *)0x0) {
    piStack_18 = (int *)0x0;
  }
  else {
    piStack_18 = (int *)FUN_004cefc0(param_1,param_2);
  }
  uStack_4 = 0xffffffff;
  *(undefined2 *)((int)piStack_18 + 0x2e) = (undefined2)param_3;
  FUN_004cea50();
  FUN_004d41c0(param_2);
  piVar9 = piStack_18 + 1;
  if (*piVar1 != 0) {
    *(int **)(*piVar1 + 4) = piVar9;
  }
  *piVar9 = *piVar1;
  piStack_18[2] = (int)piVar1;
  *piVar1 = (int)piVar9;
  FUN_004ceb70(0);
  if ((!bVar4) && ((uVar8 & 1) == 0)) {
    piStack_18[6] = 0x3f800000;
    ExceptionList = pvStack_c;
    return piStack_18;
  }
  piStack_18[6] = 0;
  piStack_18[7] = (int)param_4;
LAB_004d45e8:
  FUN_004d41c0(piStack_18[5]);
  ExceptionList = pvStack_c;
  return piStack_18;
}

