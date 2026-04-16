/*
 * Decompiled function
 * Entry address: 0x60c5f0
 * Signature: undefined FUN_0060c5f0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0056e010 @ 0x56e010 | (global)
 * CALLEE: FUN_005df8f0 @ 0x5df8f0 | (global)
 * CALLEE: FUN_005e0170 @ 0x5e0170 | (global)
 * CALLEE: FUN_005f6a10 @ 0x5f6a10 | (global)
 * CALLEE: FUN_00417610 @ 0x417610 | (global)
 * TYPE: float | float
 * TYPE: undefined4 | undefined4
 * TYPE: int * | int
 * TYPE: char | char
 * TYPE: float10 | float10
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0060c5f0(void)

{
  int *piVar1;
  char cVar2;
  float *pfVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  float10 fVar7;
  float10 fVar8;
  float fStack_30;
  int iStack_2c;
  float fStack_24;
  float fStack_20;
  undefined4 uStack_1c;
  float fStack_18;
  float fStack_14;
  undefined4 uStack_10;
  float fStack_c;
  float fStack_8;
  undefined4 uStack_4;
  
  piVar1 = DAT_00b74490;
  iVar6 = DAT_00b74490[2];
  iStack_2c = 0;
  fStack_30 = 99999.9;
  FUN_0056e010(&fStack_18,0xffffffff);
  uStack_4 = 0;
  uStack_10 = 0;
  fStack_c = DAT_00b6f9ac * 100.0 + fStack_18;
  fStack_8 = fStack_14 + DAT_00b6f9b0 * 100.0;
  if (iVar6 == 0) {
    return 0;
  }
  iVar4 = iVar6 * 0x7c4;
  do {
    iVar5 = iVar6 + -1;
    iVar6 = iVar6 + -1;
    iVar4 = iVar4 + -0x7c4;
    if (((((-1 < *(char *)(iVar5 + piVar1[1])) && (iVar5 = *piVar1 + iVar4, iVar5 != 0)) &&
         (cVar2 = FUN_005df8f0(), cVar2 == '\0')) &&
        ((cVar2 = FUN_005e0170(), cVar2 != '\0' && (cVar2 = FUN_005f6a10(iVar5), cVar2 == '\0'))))
       && (*(int *)(iVar5 + 0x598) != 8)) {
      if (*(int *)(iVar5 + 0x14) == 0) {
        pfVar3 = (float *)(iVar5 + 4);
      }
      else {
        pfVar3 = (float *)(*(int *)(iVar5 + 0x14) + 0x30);
      }
      fStack_24 = *pfVar3;
      fStack_20 = pfVar3[1];
      uStack_1c = 0;
      fVar7 = (float10)FUN_00417610(&fStack_18,&fStack_c,&fStack_24);
      fVar8 = SQRT(((float10)fStack_24 - (float10)fStack_18) *
                   ((float10)fStack_24 - (float10)fStack_18) +
                   ((float10)fStack_20 - (float10)fStack_14) *
                   ((float10)fStack_20 - (float10)fStack_14));
      if ((float10)20.0 < fVar8) {
        fVar7 = (fVar8 - (float10)20.0) * (float10)0.2 + fVar7;
      }
      if (((6 < *(int *)(iVar5 + 0x598)) && (*(int *)(iVar5 + 0x598) < 0x11)) &&
         (fVar7 = fVar7 * (float10)0.5 - (float10)_FUN_00858ca0, fVar7 <= (float10)0.0)) {
        fVar7 = (float10)0.0;
      }
      if (fVar7 < (float10)fStack_30) {
        fStack_30 = (float)fVar7;
        iStack_2c = iVar5;
      }
    }
  } while (iVar6 != 0);
  return iStack_2c;
}

