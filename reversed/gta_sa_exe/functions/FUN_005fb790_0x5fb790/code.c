/*
 * Decompiled function
 * Entry address: 0x5fb790
 * Signature: undefined FUN_005fb790(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005f80d0 @ 0x5f80d0 | (global)
 * CALLEE: FUN_005f7350 @ 0x5f7350 | (global)
 * TYPE: int | int
 */

void FUN_005fb790(void)

{
  int in_ECX;
  int iVar1;
  int *piVar2;
  
  iVar1 = 0;
  piVar2 = (int *)(in_ECX + 0xc);
  do {
    if (*piVar2 != 0) {
      FUN_005f80d0(iVar1);
    }
    iVar1 = iVar1 + 1;
    piVar2 = piVar2 + 1;
  } while (iVar1 < 8);
  FUN_005f7350();
  *(undefined1 *)(in_ECX + 0x2d0) = 0;
  return;
}

