/*
 * Decompiled function
 * Entry address: 0x6312e0
 * Signature: undefined FUN_006312e0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a390 @ 0x61a390 | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: undefined1 | undefined1
 */

void FUN_006312e0(undefined1 param_1)

{
  undefined4 *in_ECX;
  
  FUN_0061a390();
  *(undefined1 *)(in_ECX + 2) = param_1;
  *(undefined1 *)((int)in_ECX + 9) = 0;
  in_ECX[3] = 0;
  *in_ECX = &PTR_FUN_0086df3c;
  return;
}

