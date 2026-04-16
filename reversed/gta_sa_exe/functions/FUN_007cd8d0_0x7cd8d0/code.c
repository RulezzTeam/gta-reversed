/*
 * Decompiled function
 * Entry address: 0x7cd8d0
 * Signature: undefined FUN_007cd8d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007cd5a0 @ 0x7cd5a0 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int * | int
 * TYPE: uint | uint
 * TYPE: float10 | float10
 * TYPE: float | float
 * TYPE: undefined4 * | undefined4
 * TYPE: bool | bool
 */

undefined4 FUN_007cd8d0(int *param_1,float param_2)

{
  undefined4 *puVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  bool bVar6;
  bool bVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  int *piVar13;
  float10 fVar14;
  
  if (0.0 < param_2) {
    fVar2 = (float)param_1[5];
    iVar9 = *param_1;
    fVar3 = *(float *)(iVar9 + 0xc);
    iVar12 = param_1[0xb];
    bVar7 = false;
    if ((fVar2 <= (float)param_1[1]) || (param_2 + (float)param_1[1] < fVar2)) {
      bVar6 = false;
    }
    else {
      bVar6 = true;
    }
    param_2 = param_2 + (float)param_1[1];
    param_1[1] = (int)param_2;
    if (fVar3 < param_2) {
      bVar7 = true;
      do {
        param_2 = param_2 - fVar3;
        bVar6 = (bool)(bVar6 | fVar2 <= param_2);
      } while (fVar3 < param_2);
      param_1[1] = (int)param_2;
      fVar14 = (float10)FUN_007cd5a0(param_1,iVar9);
      param_1[1] = (int)(float)fVar14;
    }
    if (param_1[2] == 0) {
      fVar14 = (float10)FUN_007cd5a0(param_1,iVar9);
      param_1[1] = (int)(float)fVar14;
    }
    iVar4 = *(int *)(iVar9 + 4);
    iVar9 = *(int *)(iVar9 + 0x10);
    iVar5 = param_1[10];
    uVar11 = param_1[2];
    iVar10 = 0;
    while ((uVar11 < (uint)(iVar4 * iVar5 + iVar9) &&
           (*(float *)(*(int *)param_1[2] + 4) <= (float)param_1[1]))) {
      do {
        iVar8 = param_1[9] * iVar10;
        iVar10 = iVar10 + 1;
        puVar1 = (undefined4 *)(iVar8 + 0x4c + (int)param_1);
        if (iVar12 <= iVar10) {
          iVar10 = 0;
        }
      } while (puVar1[1] != *(int *)param_1[2]);
      *puVar1 = puVar1[1];
      puVar1[1] = param_1[2];
      uVar11 = param_1[2] + param_1[10];
      param_1[2] = uVar11;
    }
    piVar13 = param_1 + 0x13;
    if (0 < iVar12) {
      do {
        (*(code *)param_1[0x11])
                  (piVar13,*piVar13,piVar13[1],param_1[1],*(undefined4 *)(*param_1 + 0x14));
        piVar13 = (int *)((int)piVar13 + param_1[9]);
        iVar12 = iVar12 + -1;
      } while (iVar12 != 0);
    }
    if (((bVar6) && ((code *)param_1[3] != (code *)0x0)) &&
       (iVar9 = (*(code *)param_1[3])(param_1,param_1[4]), iVar9 == 0)) {
      param_1[3] = 0;
    }
    if ((bVar7) && ((code *)param_1[6] != (code *)0x0)) {
      iVar9 = (*(code *)param_1[6])(param_1,param_1[7]);
      if (iVar9 == 0) {
        param_1[6] = 0;
        return 1;
      }
    }
  }
  return 1;
}

