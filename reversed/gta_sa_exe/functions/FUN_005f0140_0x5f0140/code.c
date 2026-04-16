/*
 * Decompiled function
 * Entry address: 0x5f0140
 * Signature: undefined FUN_005f0140(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FID_conflict:_wprintf @ 0x821982 | (global)
 * CALLEE: FUN_0056d280 @ 0x56d280 | (global)
 * TYPE: int | int
 * TYPE: char | char
 */

void FUN_005f0140(int param_1)

{
  char cVar1;
  int in_ECX;
  
  if (*(int *)(*(int *)(in_ECX + 0x488 + param_1 * 4) + 0x10) == 0) {
    FID_conflict__wprintf("Trying to remove ped component");
    return;
  }
  cVar1 = FUN_0056d280();
  if (cVar1 != '\0') {
    *(uint *)(in_ECX + 0x46c) = *(uint *)(in_ECX + 0x46c) | 0x8000;
    *(char *)(in_ECX + 0x754) = (char)param_1;
  }
  return;
}

