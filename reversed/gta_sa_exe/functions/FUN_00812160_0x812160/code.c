/*
 * Decompiled function
 * Entry address: 0x812160
 * Signature: undefined FUN_00812160(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007f3820 @ 0x7f3820 | (global)
 * CALLEE: FUN_007f3a90 @ 0x7f3a90 | (global)
 * CALLEE: FUN_007f39f0 @ 0x7f39f0 | (global)
 * CALLEE: FUN_00816290 @ 0x816290 | (global)
 * CALLEE: FUN_007f3980 @ 0x7f3980 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int * | int
 * TYPE: char | char
 * TYPE: byte | byte
 * TYPE: int *[2] | int *[2
 */

int * FUN_00812160(int *param_1,int *param_2)

{
  char cVar1;
  int *piVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  char *pcVar6;
  byte bVar7;
  int iVar8;
  int iVar9;
  undefined4 *puVar10;
  int *apiStack_28 [2];
  char cStack_20;
  undefined4 uStack_1f;
  
  bVar7 = 0;
  apiStack_28[0] = (int *)((uint)apiStack_28[0] & 0xffffff00);
  do {
    if (*(int *)(*(int *)(DAT_00c9ab74 + (int)param_1) + 0x14 + ((uint)apiStack_28[0] & 0xff) * 0x18
                ) == 1) {
      iVar8 = *(int *)(DAT_00c9ab74 + (int)param_1) + ((uint)apiStack_28[0] & 0xff) * 0x18;
      goto LAB_008121a5;
    }
    bVar7 = bVar7 + 1;
    apiStack_28[0] = (int *)CONCAT31(apiStack_28[0]._1_3_,bVar7);
  } while (bVar7 < 2);
  iVar8 = 0;
LAB_008121a5:
  if (*(int *)(iVar8 + 8) != 0) {
    FUN_007f3820(*(int *)(iVar8 + 8));
    *(undefined4 *)(iVar8 + 8) = 0;
  }
  if (*(int *)(iVar8 + 4) != 0) {
    FUN_007f3820(*(int *)(iVar8 + 4));
    *(undefined4 *)(iVar8 + 4) = 0;
    *(undefined4 *)(iVar8 + 0x10) = 0;
  }
  if (param_2 == (int *)0x0) {
    piVar4 = (int *)*param_1;
  }
  else {
    *(int **)(iVar8 + 8) = param_2;
    param_2[0x15] = param_2[0x15] + 1;
    piVar4 = (int *)*param_1;
    if (*(int *)(*param_2 + 0xc) == 0) {
      return param_1;
    }
    if ((piVar4 != (int *)0x0) && (*(int *)(*piVar4 + 0xc) == 0)) {
      return param_1;
    }
    cStack_20 = '\0';
    puVar10 = &uStack_1f;
    for (iVar5 = 7; iVar5 != 0; iVar5 = iVar5 + -1) {
      *puVar10 = 0;
      puVar10 = puVar10 + 1;
    }
    *(undefined2 *)puVar10 = 0;
    *(undefined1 *)((int)puVar10 + 2) = 0;
    iVar5 = 0;
    pcVar6 = &cStack_20;
    apiStack_28[1] = param_2 + 4;
    if (piVar4 == (int *)0x0) {
      apiStack_28[0] = param_2 + 4;
    }
    else {
      apiStack_28[0] = piVar4 + 4;
    }
    do {
      if (((char)*apiStack_28[0] == '\0') && ((char)*apiStack_28[1] == '\0')) break;
      iVar9 = 0;
      do {
        piVar2 = apiStack_28[iVar9];
        cVar1 = (char)*piVar2;
        if (cVar1 != '\0') {
          *pcVar6 = cVar1;
          pcVar6 = pcVar6 + 1;
          iVar5 = iVar5 + 1;
          apiStack_28[iVar9] = (int *)((int)piVar2 + 1);
        }
        iVar9 = iVar9 + 1;
      } while (iVar9 < 2);
    } while (iVar5 < 0x1e);
    *pcVar6 = '\0';
    iVar5 = FUN_007f3a90();
    *(undefined4 *)(iVar8 + 4) = 0;
    if (iVar5 != 0) {
      uVar3 = FUN_007f39f0(iVar5,&cStack_20);
      *(undefined4 *)(iVar8 + 4) = uVar3;
    }
    if (*(int *)(iVar8 + 4) == 0) {
      iVar9 = FUN_00816290(piVar4,param_2);
      *(int *)(iVar8 + 4) = iVar9;
      if (iVar9 == 0) {
        return (int *)0x0;
      }
      if (iVar5 != 0) {
        FUN_007f3980(iVar5,iVar9);
        piVar4 = *(int **)(iVar8 + 4);
        goto LAB_008122fc;
      }
    }
    else {
      piVar4 = (int *)(*(int *)(iVar8 + 4) + 0x54);
      *piVar4 = *piVar4 + 1;
    }
    piVar4 = *(int **)(iVar8 + 4);
  }
LAB_008122fc:
  *(float *)(iVar8 + 0x10) = 1.0 / (float)*(int *)(*piVar4 + 0xc);
  return param_1;
}

