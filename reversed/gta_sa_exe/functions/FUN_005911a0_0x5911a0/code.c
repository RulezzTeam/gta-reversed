/*
 * Decompiled function
 * Entry address: 0x5911a0
 * Signature: undefined FUN_005911a0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004a8eb0 @ 0x4a8eb0 | (global)
 * TYPE: int | int
 */

void FUN_005911a0(void)

{
  int iVar1;
  int *in_ECX;
  int iVar2;
  
  FUN_004a8eb0();
  iVar2 = 9;
  do {
    for (iVar1 = *in_ECX; iVar1 != 0; iVar1 = *(int *)(iVar1 + 4)) {
      FUN_004a8eb0();
    }
    FUN_004a8eb0();
    in_ECX = in_ECX + 3;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}

