/*
 * Decompiled function
 * Entry address: 0x4ab6d0
 * Signature: undefined FUN_004ab6d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 */

void FUN_004ab6d0(void)

{
  int in_ECX;
  int iVar1;
  int *piVar2;
  
  iVar1 = 0;
  if (0 < *(int *)(in_ECX + 8)) {
    piVar2 = (int *)(in_ECX + 0xc);
    do {
      *(int *)(*piVar2 + 4) = *(int *)(*piVar2 + 4) + 1;
      iVar1 = iVar1 + 1;
      piVar2 = piVar2 + 1;
    } while (iVar1 < *(int *)(in_ECX + 8));
  }
  return;
}

