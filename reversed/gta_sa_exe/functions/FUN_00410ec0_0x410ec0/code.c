/*
 * Decompiled function
 * Entry address: 0x410ec0
 * Signature: undefined FUN_00410ec0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: thunk_FUN_0040220f @ 0x5b2ac0 | (global)
 * CALLEE: FUN_005b2e60 @ 0x5b2e60 | (global)
 * CALLEE: FUN_005b2dd0 @ 0x5b2dd0 | (global)
 * CALLEE: FUN_00552cd0 @ 0x552cd0 | (global)
 * TYPE: int * | int
 * TYPE: char | char
 * TYPE: float * | float
 * TYPE: undefined4 | undefined4
 */

void FUN_00410ec0(void)

{
  float *pfVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  float *pfVar6;
  float *pfVar7;
  float afStack_40 [8];
  undefined4 uStack_20;
  float *pfStack_1c;
  float *pfStack_18;
  int iStack_4;
  
  iStack_4 = 1;
  iVar5 = 0x2c;
  piVar3 = DAT_00965560;
  do {
    if ((-1 < *(char *)(iStack_4 + piVar3[1])) &&
       (pfVar1 = (float *)(*piVar3 + iVar5), pfVar1 != (float *)0x0)) {
      pfStack_18 = (float *)0x410efb;
      cVar2 = thunk_FUN_0040220f();
      if (cVar2 == '\0') {
        *pfVar1 = *pfVar1 - 120.0;
        pfVar1[2] = pfVar1[2] + 120.0;
        pfVar1[3] = pfVar1[3] - 120.0;
        pfVar1[1] = pfVar1[1] + 120.0;
        pfVar6 = pfVar1;
        pfVar7 = afStack_40;
        for (iVar4 = 0xb; iVar4 != 0; iVar4 = iVar4 + -1) {
          *pfVar7 = *pfVar6;
          pfVar6 = pfVar6 + 1;
          pfVar7 = pfVar7 + 1;
        }
        FUN_005b2dd0();
      }
      else {
        pfStack_1c = (float *)0x410f05;
        pfStack_18 = pfVar1;
        FUN_005b2e60();
      }
      uStack_20 = 0x410f5b;
      pfStack_1c = pfVar1;
      pfStack_18 = pfVar1;
      FUN_00552cd0();
      piVar3 = DAT_00965560;
    }
    iStack_4 = iStack_4 + 1;
    iVar5 = iVar5 + 0x2c;
  } while (iVar5 < 0x2bd4);
  return;
}

