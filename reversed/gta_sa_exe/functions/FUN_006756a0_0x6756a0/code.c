/*
 * Decompiled function
 * Entry address: 0x6756a0
 * Signature: undefined FUN_006756a0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a3d0 @ 0x61a3d0 | (global)
 * TYPE: undefined4 * | undefined4
 */

void FUN_006756a0(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00870290;
  if (in_ECX[6] != 0) {
    *(undefined1 *)(in_ECX[6] + 1) = 0;
  }
  FUN_0061a3d0();
  return;
}

