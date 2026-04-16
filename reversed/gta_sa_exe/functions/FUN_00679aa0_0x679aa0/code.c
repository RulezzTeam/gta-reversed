/*
 * Decompiled function
 * Entry address: 0x679aa0
 * Signature: undefined FUN_00679aa0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a390 @ 0x61a390 | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: undefined1 | undefined1
 */

void FUN_00679aa0(undefined1 param_1)

{
  undefined4 *in_ECX;
  
  FUN_0061a390();
  in_ECX[7] = 0;
  *(undefined1 *)(in_ECX + 8) = 0;
  *(undefined1 *)((int)in_ECX + 0x21) = 0;
  *(undefined1 *)((int)in_ECX + 0x22) = 0;
  *(undefined1 *)((int)in_ECX + 0x23) = 0;
  *(undefined1 *)((int)in_ECX + 0x25) = 0;
  in_ECX[10] = 0;
  *in_ECX = &PTR_FUN_0087054c;
  *(undefined1 *)(in_ECX + 9) = param_1;
  return;
}

