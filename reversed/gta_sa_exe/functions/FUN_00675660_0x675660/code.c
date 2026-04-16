/*
 * Decompiled function
 * Entry address: 0x675660
 * Signature: undefined FUN_00675660(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a3b0 @ 0x61a3b0 | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: undefined1 | undefined1
 */

void FUN_00675660(undefined4 param_1,undefined1 param_2)

{
  undefined4 *in_ECX;
  
  FUN_0061a3b0();
  in_ECX[4] = param_1;
  in_ECX[6] = 0;
  in_ECX[7] = 0;
  *(undefined1 *)(in_ECX + 3) = 0;
  *in_ECX = &PTR_FUN_00870290;
  *(undefined1 *)(in_ECX + 5) = param_2;
  return;
}

