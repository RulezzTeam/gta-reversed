/*
 * Decompiled function
 * Entry address: 0x4b1600
 * Signature: undefined FUN_004b1600(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004b8cc0 @ 0x4b8cc0 | (global)
 * TYPE: int | int
 */

undefined4 FUN_004b1600(void)

{
  int iVar1;
  int in_ECX;
  
  if (((*(int *)(in_ECX + 0xc) != 0) && (iVar1 = FUN_004b8cc0(), iVar1 != 0x5d)) &&
     (1 < *(int *)(*(int *)(*(int *)(in_ECX + 0xc) + 0x47c) + 0x70))) {
    return 0x4b;
  }
  return 0x3f;
}

