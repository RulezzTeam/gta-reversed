/*
 * Decompiled function
 * Entry address: 0x71e080
 * Signature: undefined FUN_0071e080(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: float * | float
 * TYPE: char | char
 */

bool FUN_0071e080(float *param_1,int param_2)

{
  char cVar1;
  float *pfVar2;
  int iVar3;
  int iVar4;
  
  cVar1 = *(char *)((int)param_1 + 0x7a);
  if (cVar1 == '\0') {
    return *(char *)(param_2 + 0x7a) == '\0';
  }
  iVar3 = 0;
  if (0 < cVar1) {
    do {
      iVar4 = 0;
      if (0 < *(char *)(param_2 + 0x7a)) {
        pfVar2 = (float *)(param_2 + 4);
        do {
          if ((*param_1 - pfVar2[-1]) * pfVar2[2] - (param_1[1] - *pfVar2) * pfVar2[1] < 0.0) {
            return false;
          }
          if (((param_1[2] * param_1[4] + *param_1) - pfVar2[-1]) * pfVar2[2] -
              ((param_1[3] * param_1[4] + param_1[1]) - *pfVar2) * pfVar2[1] < 0.0) {
            return false;
          }
          iVar4 = iVar4 + 1;
          pfVar2 = pfVar2 + 5;
        } while (iVar4 < *(char *)(param_2 + 0x7a));
      }
      iVar3 = iVar3 + 1;
      param_1 = param_1 + 5;
    } while (iVar3 < cVar1);
  }
  return true;
}

