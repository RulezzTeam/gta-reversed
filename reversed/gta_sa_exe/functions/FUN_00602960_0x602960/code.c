/*
 * Decompiled function
 * Entry address: 0x602960
 * Signature: undefined FUN_00602960(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00571a00 @ 0x571a00 | (global)
 * TYPE: int | int
 */

void FUN_00602960(int param_1)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  
  iVar2 = 0;
  iVar1 = in_ECX;
  do {
    if (iVar1 == param_1) {
      *(undefined4 *)(iVar1 + 4) = 0;
      if (*(int *)(iVar1 + 8) != 0) {
        FUN_00571a00((undefined4 *)(iVar1 + 8));
        *(undefined4 *)(iVar1 + 8) = 0;
      }
      if (*(char *)(in_ECX + 0x154) == iVar2) {
        *(undefined1 *)(in_ECX + 0x154) = 0xff;
      }
      return;
    }
    iVar2 = iVar2 + 1;
    iVar1 = iVar1 + 0xc;
  } while (iVar2 < 8);
  return;
}

