/*
 * Decompiled function
 * Entry address: 0x675a90
 * Signature: undefined FUN_00675a90(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a3d0 @ 0x61a3d0 | (global)
 * TYPE: undefined4 * | undefined4
 */

void FUN_00675a90(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_008702e8;
  if (in_ECX[3] != 0) {
    *(undefined1 *)(in_ECX[3] + 1) = 0;
  }
  FUN_0061a3d0();
  return;
}

