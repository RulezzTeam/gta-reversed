/*
 * Decompiled function
 * Entry address: 0x6d3c70
 * Signature: undefined FUN_006d3c70(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00556000 @ 0x556000 | (global)
 * CALLEE: FUN_00556780 @ 0x556780 | (global)
 * TYPE: int | int
 */

void FUN_006d3c70(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = FUN_00556000(in_ECX + 0xa320);
  if (-1 < iVar1) {
    FUN_00556780();
  }
  *(byte *)(in_ECX + 0x4a8) = *(byte *)(in_ECX + 0x4a8) & 0x9f;
  return;
}

