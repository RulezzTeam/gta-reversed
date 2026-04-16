/*
 * Decompiled function
 * Entry address: 0x631160
 * Signature: undefined FUN_00631160(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a390 @ 0x61a390 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 | undefined1
 */

void FUN_00631160(undefined4 param_1,undefined1 param_2)

{
  undefined4 *in_ECX;
  
  FUN_0061a390();
  *(undefined1 *)(in_ECX + 2) = param_2;
  in_ECX[4] = 0;
  *in_ECX = &PTR_FUN_0086df18;
  in_ECX[3] = param_1;
  in_ECX[5] = 0;
  in_ECX[6] = 0;
  *(undefined1 *)(in_ECX + 7) = 0;
  *(undefined1 *)((int)in_ECX + 0x1d) = 0;
  return;
}

