/*
 * Decompiled function
 * Entry address: 0x4f1800
 * Signature: undefined FUN_004f1800(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004d7890 @ 0x4d7890 | (global)
 * TYPE: undefined4 * | undefined4
 */

void FUN_004f1800(undefined4 param_1,undefined4 param_2)

{
  undefined4 *in_ECX;
  
  FUN_004d7890(param_1,param_2,48000,0x10);
  *(undefined1 *)(in_ECX + 0x18) = 0;
  *(undefined1 *)((int)in_ECX + 0x61) = 0;
  *(undefined1 *)((int)in_ECX + 0x62) = 0;
  *(undefined1 *)((int)in_ECX + 99) = 0;
  *(undefined1 *)(in_ECX + 0x19) = 0;
  *(undefined1 *)((int)in_ECX + 0x65) = 0;
  *(undefined1 *)((int)in_ECX + 0x66) = 0;
  *(undefined1 *)((int)in_ECX + 0x67) = 0;
  in_ECX[0x1a] = 0;
  in_ECX[0x1801b] = 0;
  in_ECX[0x1801c] = 0;
  in_ECX[0x1801e] = 0;
  in_ECX[0x18021] = 0;
  *in_ECX = &PTR_FUN_0085f3f0;
  in_ECX[0x1801d] = 0xfffffffa;
  in_ECX[0x18025] = 0x3f800000;
  return;
}

