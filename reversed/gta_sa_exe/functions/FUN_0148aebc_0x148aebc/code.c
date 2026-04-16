/*
 * Decompiled function
 * Entry address: 0x148aebc
 * Signature: undefined FUN_0148aebc(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_01489ecc @ 0x1489ecc | (global)
 * TYPE: int | int
 */

int FUN_0148aebc(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = FUN_01489ecc();
  if (-1 < iVar1) {
    *(undefined1 *)(in_ECX + 4) = 1;
    iVar1 = 0;
  }
  return iVar1;
}

