/*
 * Decompiled function
 * Entry address: 0x5910b0
 * Signature: undefined FUN_005910b0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004a8eb0 @ 0x4a8eb0 | (global)
 * TYPE: int * | int
 */

void FUN_005910b0(void)

{
  int iVar1;
  int *in_ECX;
  
  for (iVar1 = *in_ECX; iVar1 != 0; iVar1 = *(int *)(iVar1 + 4)) {
    FUN_004a8eb0();
  }
  FUN_004a8eb0();
  return;
}

