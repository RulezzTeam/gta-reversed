/*
 * Decompiled function
 * Entry address: 0x67a030
 * Signature: undefined FUN_0067a030(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a3b0 @ 0x61a3b0 | (global)
 * TYPE: undefined4 * | undefined4
 */

void FUN_0067a030(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  FUN_0061a3b0();
  in_ECX[3] = param_1;
  *in_ECX = &PTR_FUN_00870570;
  *(undefined1 *)(in_ECX + 4) = 0;
  return;
}

