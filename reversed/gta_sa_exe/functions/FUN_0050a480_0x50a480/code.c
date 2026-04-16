/*
 * Decompiled function
 * Entry address: 0x50a480
 * Signature: undefined FUN_0050a480(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0050a3b0 @ 0x50a3b0 | (global)
 * TYPE: int | int
 */

void FUN_0050a480(int param_1)

{
  int *piVar1;
  int in_ECX;
  int extraout_ECX;
  int iVar2;
  
  if ((int)*(short *)(param_1 + 0x22) != *(int *)(in_ECX + 0xd54)) {
    FUN_0050a3b0();
    piVar1 = (int *)(extraout_ECX + 0xcf4);
    iVar2 = 0;
    while ((*piVar1 < 0 || (*piVar1 != (int)*(short *)(param_1 + 0x22)))) {
      piVar1 = piVar1 + 4;
      iVar2 = iVar2 + 1;
      if (4 < iVar2) {
        return;
      }
    }
    *(int *)(extraout_ECX + 0xd48) = piVar1[1];
    *(int *)(extraout_ECX + 0xd54) = *piVar1;
    *(int *)(extraout_ECX + 0xd4c) = piVar1[2];
    *(int *)(extraout_ECX + 0xd50) = piVar1[3];
  }
  return;
}

