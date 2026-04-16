/*
 * Decompiled function
 * Entry address: 0x5fba60
 * Signature: undefined FUN_005fba60(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005e0170 @ 0x5e0170 | (global)
 * CALLEE: FUN_005df8f0 @ 0x5df8f0 | (global)
 * CALLEE: FUN_005f80d0 @ 0x5f80d0 | (global)
 * CALLEE: FUN_005f6ae0 @ 0x5f6ae0 | (global)
 * TYPE: int | int
 * TYPE: char | char
 * TYPE: float * | float
 */

void FUN_005fba60(void)

{
  int iVar1;
  int iVar2;
  char cVar3;
  float *pfVar4;
  int *in_ECX;
  int *piVar5;
  float *pfVar6;
  int iVar7;
  
  iVar7 = 0;
  do {
    if (((in_ECX[iVar7 + 1] != 0) && (cVar3 = FUN_005e0170(), cVar3 == '\0')) &&
       ((iVar7 != 7 || (cVar3 = FUN_005df8f0(), cVar3 == '\0')))) {
      FUN_005f80d0(iVar7);
    }
    iVar7 = iVar7 + 1;
  } while (iVar7 < 8);
  if (in_ECX[8] == 0) {
    iVar7 = 0;
    piVar5 = in_ECX;
    do {
      piVar5 = piVar5 + 1;
      if (*piVar5 != 0) {
        if (iVar7 != -1) {
          iVar1 = in_ECX[iVar7 + 1];
          FUN_005f80d0(iVar7);
          FUN_005f6ae0(iVar1,7);
        }
        break;
      }
      iVar7 = iVar7 + 1;
    } while (iVar7 < 7);
    if (in_ECX[8] == 0) {
      return;
    }
  }
  iVar7 = 0;
  piVar5 = in_ECX;
  do {
    piVar5 = piVar5 + 1;
    iVar1 = *piVar5;
    if ((iVar1 != 0) && ((*(uint *)(iVar1 + 0x474) & 0x4000) == 0)) {
      iVar2 = in_ECX[8];
      pfVar6 = (float *)(*(int *)(iVar2 + 0x14) + 0x30);
      if (*(int *)(iVar2 + 0x14) == 0) {
        pfVar6 = (float *)(iVar2 + 4);
      }
      if (*(int *)(iVar1 + 0x14) == 0) {
        pfVar4 = (float *)(iVar1 + 4);
      }
      else {
        pfVar4 = (float *)(*(int *)(iVar1 + 0x14) + 0x30);
      }
      if (((float)in_ECX[9] * (float)in_ECX[9] <
           (*pfVar4 - *pfVar6) * (*pfVar4 - *pfVar6) +
           (pfVar4[1] - pfVar6[1]) * (pfVar4[1] - pfVar6[1]) +
           (pfVar4[2] - pfVar6[2]) * (pfVar4[2] - pfVar6[2])) &&
         (*(char *)(iVar1 + 0x2f) == *(char *)(iVar2 + 0x2f))) {
        FUN_005f80d0(iVar7);
      }
    }
    iVar7 = iVar7 + 1;
  } while (iVar7 < 7);
  return;
}

