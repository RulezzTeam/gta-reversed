/*
 * Decompiled function
 * Entry address: 0x594840
 * Signature: undefined FUN_00594840(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int * | int
 * TYPE: undefined4 | undefined4
 */

void FUN_00594840(undefined4 param_1)

{
  int iVar1;
  int in_ECX;
  int *piVar2;
  
  iVar1 = 0;
  piVar2 = (int *)(in_ECX + 0x10);
  do {
    if (*piVar2 == 0) {
      *(undefined4 *)(in_ECX + 0x10 + iVar1 * 4) = param_1;
      *(char *)(in_ECX + 0xf) = *(char *)(in_ECX + 0xf) + '\x01';
      return;
    }
    iVar1 = iVar1 + 1;
    piVar2 = piVar2 + 1;
  } while (iVar1 < 8);
  return;
}

