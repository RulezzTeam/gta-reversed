/*
 * Decompiled function
 * Entry address: 0x156a6af
 * Signature: undefined FUN_0156a6af(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00450a60 @ 0x450a60 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

void FUN_0156a6af(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int in_ECX;
  undefined4 unaff_retaddr;
  
  *(undefined4 *)(in_ECX + 0x3c70) = unaff_retaddr;
  *(undefined4 *)(in_ECX + 0x3c74) = param_1;
  *(undefined1 *)(in_ECX + 0x3c6c) = 1;
  *(undefined4 *)(in_ECX + 0x3c78) = param_2;
  *(undefined4 *)(in_ECX + 0x3c7c) = param_3;
  FUN_00450a60(1);
  return;
}

