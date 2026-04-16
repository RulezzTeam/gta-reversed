/*
 * Decompiled function
 * Entry address: 0x4f0b10
 * Signature: undefined FUN_004f0b10(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004d7890 @ 0x4d7890 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 | undefined1
 */

void FUN_004f0b10(undefined4 param_1,undefined4 param_2,undefined1 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  undefined4 *in_ECX;
  
  FUN_004d7890(param_1,param_2,param_4,param_5);
  *(undefined1 *)(in_ECX + 0x18) = 0;
  *(undefined1 *)((int)in_ECX + 0x62) = 0;
  *in_ECX = &PTR_FUN_0085f3cc;
  *(undefined1 *)((int)in_ECX + 0x8a) = param_3;
  return;
}

