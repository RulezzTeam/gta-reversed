/*
 * Decompiled function
 * Entry address: 0x5f8020
 * Signature: undefined FUN_005f8020(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005f6ae0 @ 0x5f6ae0 | (global)
 * CALLEE: FUN_005f6950 @ 0x5f6950 | (global)
 * CALLEE: FUN_005e4390 @ 0x5e4390 | (global)
 * TYPE: int | int
 */

void FUN_005f8020(int param_1)

{
  int iVar1;
  int *in_ECX;
  int *piVar2;
  int *piVar3;
  
  *(uint *)(param_1 + 0x474) = *(uint *)(param_1 + 0x474) & 0xfdffffff;
  if ((in_ECX[8] != 0) && (*(int *)(in_ECX[8] + 0x480) != 0)) {
    *(uint *)(param_1 + 0x470) = *(uint *)(param_1 + 0x470) & 0xffefffff;
  }
  piVar2 = in_ECX + 1;
  iVar1 = 0;
  piVar3 = piVar2;
  do {
    if (*piVar3 == param_1) {
      return;
    }
    iVar1 = iVar1 + 1;
    piVar3 = piVar3 + 1;
  } while (iVar1 < 7);
  if (in_ECX[8] != param_1) {
    iVar1 = 0;
    while (*piVar2 != 0) {
      iVar1 = iVar1 + 1;
      piVar2 = piVar2 + 1;
      if (6 < iVar1) {
        return;
      }
    }
    if ((((iVar1 != -1) && (FUN_005f6ae0(param_1,iVar1), *(char *)(*in_ECX + 0x2d0) == '\0')) &&
        (*(int *)(*(char *)(param_1 + 0x718) * 0x1c + 0x5a0 + param_1) == 0)) &&
       (iVar1 = FUN_005f6950(), iVar1 != -1)) {
      FUN_005e4390(iVar1,1);
    }
  }
  return;
}

