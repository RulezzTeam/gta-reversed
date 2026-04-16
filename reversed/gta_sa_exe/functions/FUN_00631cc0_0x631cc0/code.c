/*
 * Decompiled function
 * Entry address: 0x631cc0
 * Signature: undefined FUN_00631cc0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a390 @ 0x61a390 | (global)
 * TYPE: undefined4 * | undefined4
 */

void FUN_00631cc0(void)

{
  undefined4 *in_ECX;
  
  FUN_0061a390();
  *(undefined1 *)(in_ECX + 2) = 0;
  in_ECX[3] = 0;
  *in_ECX = &PTR_FUN_0086e01c;
  return;
}

