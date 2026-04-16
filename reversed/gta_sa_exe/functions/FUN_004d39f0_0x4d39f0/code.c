/*
 * Decompiled function
 * Entry address: 0x4d39f0
 * Signature: undefined FUN_004d39f0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 */

int * FUN_004d39f0(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = 0;
  piVar1 = (int *)(&DAT_00b4ea40 + *(int *)(param_2 + 0x14) * 0x18);
  if (0 < *(int *)(param_2 + 0x18)) {
    do {
      if (*piVar1 == param_1) {
        return piVar1;
      }
      piVar1 = piVar1 + 6;
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(int *)(param_2 + 0x18));
  }
  return (int *)0x0;
}

