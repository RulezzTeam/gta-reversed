/*
 * Decompiled function
 * Entry address: 0x5982f0
 * Signature: undefined FUN_005982f0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: float | float
 * TYPE: int | int
 */

int FUN_005982f0(int param_1,int param_2,float param_3,float param_4,float param_5)

{
  int in_ECX;
  int *piVar1;
  int iVar2;
  
  iVar2 = 0;
  if (0 < *(int *)(in_ECX + 0x43a8)) {
    piVar1 = (int *)(in_ECX + 0x43b0);
    do {
      if ((piVar1[1] == param_1) && (*piVar1 == param_2)) {
        if ((float)piVar1[2] == param_3) {
          if ((float)piVar1[3] == param_4) {
            if ((float)piVar1[4] == param_5) {
              return iVar2;
            }
          }
        }
      }
      iVar2 = iVar2 + 1;
      piVar1 = piVar1 + 7;
    } while (iVar2 < *(int *)(in_ECX + 0x43a8));
  }
  return -1;
}

