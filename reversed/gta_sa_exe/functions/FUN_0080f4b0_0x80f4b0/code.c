/*
 * Decompiled function
 * Entry address: 0x80f4b0
 * Signature: undefined FUN_0080f4b0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int * | int
 * TYPE: uint | uint
 */

void FUN_0080f4b0(uint *param_1,int param_2,int param_3,int param_4,int param_5)

{
  uint uVar1;
  int *piVar2;
  uint uVar3;
  
  uVar1 = *param_1;
  if (uVar1 != 0) {
    piVar2 = (int *)param_1[3];
    uVar3 = 0;
    if (uVar1 != 0) {
      do {
        if (*piVar2 == param_2) {
          if (param_3 != 1) {
            return;
          }
          piVar2[1] = 1;
          piVar2[8] = param_5;
          return;
        }
        piVar2 = piVar2 + 9;
        uVar3 = uVar3 + 1;
      } while (uVar3 < uVar1);
    }
  }
  piVar2 = (int *)(param_1[3] + uVar1 * 0x24);
  *param_1 = uVar1 + 1;
  *piVar2 = param_2;
  piVar2[2] = param_4;
  piVar2[4] = 0;
  piVar2[5] = (int)param_1;
  piVar2[3] = 0;
  piVar2[6] = 0;
  piVar2[7] = -1;
  piVar2[1] = param_3;
  piVar2[8] = param_5;
  return;
}

