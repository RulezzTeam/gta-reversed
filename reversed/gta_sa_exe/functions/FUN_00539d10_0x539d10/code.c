/*
 * Decompiled function
 * Entry address: 0x539d10
 * Signature: undefined FUN_00539d10(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004a9810 @ 0x4a9810 | (global)
 * TYPE: int * | int
 */

void FUN_00539d10(void)

{
  int in_ECX;
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)(in_ECX + 0x24);
  iVar2 = 0x3c;
  do {
    if (((*(byte *)(piVar1 + -9) & 1) != 0) && (*piVar1 != 0)) {
      FUN_004a9810(*piVar1);
      *piVar1 = 0;
    }
    piVar1 = piVar1 + 10;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}

