/*
 * Decompiled function
 * Entry address: 0x566da0
 * Signature: undefined FUN_00566da0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005e0170 @ 0x5e0170 | (global)
 * CALLEE: FUN_00681720 @ 0x681720 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: char | char
 */

int FUN_00566da0(float param_1,float param_2,undefined4 param_3,float param_4,float param_5,
                float param_6)

{
  float fVar1;
  int *piVar2;
  char cVar3;
  int *piVar4;
  int iVar5;
  float *pfVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  float fStack_8;
  int iStack_4;
  
  piVar2 = DAT_00b74490;
  iVar9 = DAT_00b74490[2];
  iStack_4 = 0;
  fStack_8 = 9999.9;
  iVar8 = 0;
  if (iVar9 != 0) {
    iVar7 = iVar9 * 0x7c4;
    do {
      iVar8 = iVar9 + -1;
      iVar9 = iVar9 + -1;
      iVar7 = iVar7 + -0x7c4;
      if (((((-1 < *(char *)(iVar8 + piVar2[1])) && (iVar8 = *piVar2 + iVar7, iVar8 != 0)) &&
           (*(char *)(iVar8 + 0x484) == '\x01')) && (cVar3 = FUN_005e0170(), cVar3 != '\0')) &&
         ((((iVar5 = *(int *)(iVar8 + 0x598), 6 < iVar5 && (iVar5 < 0x11)) || (iVar5 == 4)) &&
          ((piVar4 = (int *)FUN_00681720(), piVar4 == (int *)0x0 ||
           (iVar5 = (**(code **)(*piVar4 + 0x10))(), iVar5 != 0x390)))))) {
        iVar5 = *(int *)(iVar8 + 0x14);
        pfVar6 = (float *)(iVar5 + 0x30);
        if (iVar5 == 0) {
          pfVar6 = (float *)(iVar8 + 4);
        }
        fVar1 = SQRT((param_1 - *pfVar6) * (param_1 - *pfVar6) +
                     (param_2 - pfVar6[1]) * (param_2 - pfVar6[1]));
        if (fVar1 < fStack_8) {
          pfVar6 = (float *)(iVar5 + 0x30);
          if (iVar5 == 0) {
            pfVar6 = (float *)(iVar8 + 4);
          }
          if (0.0 < (param_4 - *pfVar6) * *(float *)(iVar5 + 0x10) +
                    (param_5 - pfVar6[1]) * *(float *)(iVar5 + 0x14) +
                    (param_6 - pfVar6[2]) * *(float *)(iVar5 + 0x18)) {
            fStack_8 = fVar1;
            iStack_4 = iVar8;
          }
        }
      }
      iVar8 = iStack_4;
    } while (iVar9 != 0);
  }
  return iVar8;
}

