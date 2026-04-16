/*
 * Decompiled function
 * Entry address: 0x4a9a80
 * Signature: undefined FUN_004a9a80(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004a9140 @ 0x4a9140 | (global)
 * CALLEE: FUN_004aa130 @ 0x4aa130 | (global)
 * CALLEE: FUN_004aaf70 @ 0x4aaf70 | (global)
 * CALLEE: FUN_004a9810 @ 0x4a9810 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int * | int
 * TYPE: char | char
 */

void FUN_004a9a80(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  char cVar3;
  int *in_ECX;
  
  FUN_004a9140(param_1);
  for (iVar1 = *in_ECX; iVar1 != 0; iVar1 = *(int *)(iVar1 + 4)) {
    FUN_004aa130(param_2);
  }
  iVar1 = in_ECX[3];
  while (iVar2 = iVar1, iVar2 != 0) {
    iVar1 = *(int *)(iVar2 + 4);
    cVar3 = FUN_004aaf70(param_1,param_2);
    if (cVar3 != '\0') {
      FUN_004a9810(iVar2);
    }
  }
  return;
}

