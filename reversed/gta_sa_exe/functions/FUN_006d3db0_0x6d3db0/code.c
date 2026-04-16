/*
 * Decompiled function
 * Entry address: 0x6d3db0
 * Signature: undefined FUN_006d3db0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005e65a0 @ 0x5e65a0 | (global)
 * TYPE: int | int
 */

void FUN_006d3db0(void)

{
  int in_ECX;
  int *piVar1;
  int iVar2;
  
  if ((*(int *)(in_ECX + 0x460) != 0) && (*(int *)(*(int *)(in_ECX + 0x460) + 0x530) == 0x32)) {
    FUN_005e65a0();
  }
  piVar1 = (int *)(in_ECX + 0x464);
  iVar2 = 8;
  do {
    if ((*piVar1 != 0) && (*(int *)(*piVar1 + 0x530) == 0x32)) {
      FUN_005e65a0();
    }
    piVar1 = piVar1 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}

