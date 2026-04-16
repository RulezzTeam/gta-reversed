/*
 * Decompiled function
 * Entry address: 0x4d15ea
 * Signature: undefined FUN_004d15ea(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004d6760 @ 0x4d6760 | (global)
 * TYPE: int | int
 * TYPE: char | char
 */

int FUN_004d15ea(void)

{
  int *piVar1;
  char cVar2;
  int in_EAX;
  int in_ECX;
  
  piVar1 = *(int **)(in_ECX + in_EAX);
  cVar2 = FUN_004d6760();
  if ((cVar2 != '\0') && (*piVar1 != 0)) {
    return *piVar1 + -4;
  }
  return 0;
}

