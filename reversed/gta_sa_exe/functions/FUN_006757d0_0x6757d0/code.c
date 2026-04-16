/*
 * Decompiled function
 * Entry address: 0x6757d0
 * Signature: undefined FUN_006757d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a3b0 @ 0x61a3b0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 | undefined1
 */

void FUN_006757d0(undefined4 param_1,undefined4 param_2,undefined1 param_3)

{
  undefined4 *in_ECX;
  
  FUN_0061a3b0();
  in_ECX[3] = param_1;
  *in_ECX = &PTR_FUN_008702bc;
  in_ECX[4] = param_2;
  *(undefined1 *)(in_ECX + 5) = param_3;
  return;
}

