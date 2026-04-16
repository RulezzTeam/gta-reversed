/*
 * Decompiled function
 * Entry address: 0x4b23a0
 * Signature: undefined FUN_004b23a0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005f69a0 @ 0x5f69a0 | (global)
 * TYPE: int | int
 */

undefined4 FUN_004b23a0(void)

{
  int iVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0xc) != 0) {
    iVar1 = FUN_005f69a0();
    if (iVar1 == *(int *)(in_ECX + 0xc)) {
      return 1;
    }
  }
  return 0;
}

