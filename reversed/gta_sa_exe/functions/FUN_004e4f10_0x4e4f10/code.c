/*
 * Decompiled function
 * Entry address: 0x4e4f10
 * Signature: undefined FUN_004e4f10(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: undefined4 * | undefined4
 */

void FUN_004e4f10(void)

{
  undefined4 *in_ECX;
  
  in_ECX[4] = 0;
  *(undefined1 *)(in_ECX + 0x24) = 0;
  *(undefined2 *)((int)in_ECX + 0x92) = 0;
  *(undefined1 *)(in_ECX + 0x26) = 0;
  *(undefined1 *)((int)in_ECX + 0x99) = 0;
  *(undefined1 *)((int)in_ECX + 0x9a) = 0;
  in_ECX[1] = 0;
  in_ECX[0x28] = 0;
  *in_ECX = &PTR_FUN_0085f310;
  *(undefined2 *)(in_ECX + 0x29) = 0xffff;
  *(undefined2 *)((int)in_ECX + 0xa6) = 0xffff;
  *(undefined2 *)(in_ECX + 0x2a) = 0xffff;
  in_ECX[0x2b] = 0xc2c80000;
  *(undefined2 *)(in_ECX + 0x2c) = 0xffff;
  return;
}

