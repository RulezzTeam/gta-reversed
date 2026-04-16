/*
 * Decompiled function
 * Entry address: 0x594a50
 * Signature: undefined FUN_00594a50(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005913e0 @ 0x5913e0 | (global)
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: char * | char
 * TYPE: undefined4 * | undefined4
 */

undefined4
FUN_00594a50(int param_1,float param_2,float param_3,float param_4,float param_5,undefined4 *param_6
            ,int *param_7,float *param_8)

{
  int iVar1;
  float fVar2;
  float fVar3;
  char cVar4;
  int iVar5;
  int in_ECX;
  char *pcVar6;
  char *pcVar7;
  int iVar8;
  int *piVar9;
  float fStack_18;
  
  fVar2 = param_5 * param_5;
  iVar8 = 0;
  fStack_18 = 999999.0;
  piVar9 = (int *)(in_ECX + 0x10);
  param_5 = 1.12104e-44;
  pcVar7 = (char *)0x0;
  do {
    if ((*piVar9 != 0) && (cVar4 = FUN_005913e0(&param_2,0,0,0), cVar4 != '\0')) {
      iVar1 = *piVar9;
      iVar5 = (int)*(char *)(iVar1 + 0x40d);
      if (0 < iVar5) {
        pcVar6 = (char *)(iVar1 + 0x590);
        do {
          if ((((param_1 == -1) || (*pcVar6 == param_1)) && (pcVar6[1] == '\0')) &&
             ((fVar3 = (param_2 - *(float *)(pcVar6 + 4)) * (param_2 - *(float *)(pcVar6 + 4)) +
                       (param_3 - *(float *)(pcVar6 + 8)) * (param_3 - *(float *)(pcVar6 + 8)) +
                       (param_4 - *(float *)(pcVar6 + 0xc)) * (param_4 - *(float *)(pcVar6 + 0xc)),
              fVar3 < fVar2 && (fVar3 < fStack_18)))) {
            pcVar7 = pcVar6;
            iVar8 = iVar1;
            fStack_18 = fVar3;
          }
          pcVar6 = pcVar6 + 0x20;
          iVar5 = iVar5 + -1;
        } while (iVar5 != 0);
      }
    }
    piVar9 = piVar9 + 1;
    param_5 = (float)((int)param_5 + -1);
  } while (param_5 != 0.0);
  if (pcVar7 == (char *)0x0) {
    return 0;
  }
  *param_6 = pcVar7;
  *param_7 = iVar8;
  *param_8 = fStack_18;
  return 1;
}

