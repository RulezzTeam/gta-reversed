/*
 * Decompiled function
 * Entry address: 0x5fb9c0
 * Signature: undefined FUN_005fb9c0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005f80d0 @ 0x5f80d0 | (global)
 * CALLEE: FUN_005f6ae0 @ 0x5f6ae0 | (global)
 * CALLEE: FUN_005f6950 @ 0x5f6950 | (global)
 * CALLEE: FUN_005e4390 @ 0x5e4390 | (global)
 * TYPE: int * | int
 */

void FUN_005fb9c0(int param_1)

{
  int iVar1;
  int *in_ECX;
  int *piVar2;
  int *piVar3;
  
  if (param_1 != 0) {
    piVar3 = in_ECX + 1;
    iVar1 = 0;
    piVar2 = piVar3;
    do {
      if (*piVar2 == param_1) {
        iVar1 = 0;
        goto LAB_005fb9e6;
      }
      iVar1 = iVar1 + 1;
      piVar2 = piVar2 + 1;
    } while (iVar1 < 7);
  }
  goto LAB_005fba02;
  while( true ) {
    iVar1 = iVar1 + 1;
    piVar3 = piVar3 + 1;
    if (7 < iVar1) break;
LAB_005fb9e6:
    if (param_1 == *piVar3) {
      if (iVar1 != -1) {
        FUN_005f80d0(iVar1);
      }
      break;
    }
  }
LAB_005fba02:
  if (in_ECX[8] != 0) {
    FUN_005f80d0(7);
  }
  FUN_005f6ae0(param_1,7);
  if (((*(char *)(*in_ECX + 0x2d0) == '\0') &&
      (*(int *)(*(char *)(param_1 + 0x718) * 0x1c + 0x5a0 + param_1) == 0)) &&
     (iVar1 = FUN_005f6950(), iVar1 != -1)) {
    FUN_005e4390(iVar1,1);
  }
  return;
}

