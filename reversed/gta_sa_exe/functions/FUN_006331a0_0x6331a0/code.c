/*
 * Decompiled function
 * Entry address: 0x6331a0
 * Signature: undefined FUN_006331a0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a3b0 @ 0x61a3b0 | (global)
 * TYPE: undefined4 * | undefined4
 */

void FUN_006331a0(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  FUN_0061a3b0();
  in_ECX[3] = param_1;
  in_ECX[4] = 0;
  *(undefined1 *)(in_ECX + 5) = 0;
  in_ECX[6] = 0;
  in_ECX[7] = 0;
  in_ECX[8] = 0;
  *in_ECX = &PTR_FUN_0086e258;
  return;
}

