/*
 * Decompiled function
 * Entry address: 0x65ded0
 * Signature: undefined FUN_0065ded0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a3b0 @ 0x61a3b0 | (global)
 * TYPE: undefined4 | undefined4
 */

void FUN_0065ded0(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  FUN_0061a3b0();
  *in_ECX = &PTR_FUN_0086f8fc;
  in_ECX[4] = 0;
  in_ECX[5] = 0;
  *(undefined1 *)(in_ECX + 6) = 0;
  *(undefined1 *)((int)in_ECX + 0x19) = 0;
  in_ECX[7] = 0;
  in_ECX[8] = 0;
  *(undefined1 *)(in_ECX + 9) = 0;
  *(undefined1 *)((int)in_ECX + 0x25) = 0;
  in_ECX[10] = 0;
  in_ECX[0xb] = 0;
  *(undefined1 *)(in_ECX + 0xc) = 0;
  *(undefined1 *)((int)in_ECX + 0x31) = 0;
  *(undefined1 *)(in_ECX + 0xd) = 0;
  in_ECX[3] = param_1;
  return;
}

