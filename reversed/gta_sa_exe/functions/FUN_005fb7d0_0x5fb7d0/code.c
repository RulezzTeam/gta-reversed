/*
 * Decompiled function
 * Entry address: 0x5fb7d0
 * Signature: undefined FUN_005fb7d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005f80d0 @ 0x5f80d0 | (global)
 * TYPE: int * | int
 */

void FUN_005fb7d0(void)

{
  int in_ECX;
  int iVar1;
  int *piVar2;
  
  iVar1 = 0;
  piVar2 = (int *)(in_ECX + 0xc);
  do {
    if ((*piVar2 != 0) && (iVar1 != 7)) {
      FUN_005f80d0(iVar1);
    }
    iVar1 = iVar1 + 1;
    piVar2 = piVar2 + 1;
  } while (iVar1 < 8);
  return;
}

