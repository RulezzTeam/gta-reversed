/*
 * Decompiled function
 * Entry address: 0x5f69e0
 * Signature: undefined FUN_005f69e0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: undefined1 | undefined1
 */

undefined1 FUN_005f69e0(int param_1)

{
  undefined1 uVar1;
  int *in_ECX;
  int iVar2;
  
  uVar1 = 0;
  if (param_1 != 0) {
    iVar2 = 0;
    while (in_ECX = in_ECX + 1, *in_ECX != param_1) {
      iVar2 = iVar2 + 1;
      if (6 < iVar2) {
        return uVar1;
      }
    }
    uVar1 = 1;
  }
  return uVar1;
}

