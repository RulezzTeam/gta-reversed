/*
 * Decompiled function
 * Entry address: 0x5d2560
 * Signature: undefined FUN_005d2560(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 */

void FUN_005d2560(int param_1)

{
  undefined4 *in_ECX;
  
  *(undefined4 *)(param_1 + 0xb8) = *in_ECX;
  *(undefined2 *)(param_1 + 0x130) = *(undefined2 *)(in_ECX + 1);
  *(undefined1 *)(param_1 + 0xdc) = *(undefined1 *)((int)in_ECX + 6);
  *(undefined2 *)(param_1 + 0x130) = *(undefined2 *)(in_ECX + 1);
  *(undefined4 *)(param_1 + 0x134) = in_ECX[2];
  *(undefined4 *)(param_1 + 0xbc) = in_ECX[3];
  *(ushort *)(param_1 + 0x144) = (ushort)*(byte *)(in_ECX + 4);
  *(undefined4 *)(param_1 + 0xc0) = in_ECX[5];
  *(undefined4 *)(param_1 + 0xc4) = in_ECX[6];
  *(undefined1 *)(param_1 + 0x14c) = *(undefined1 *)(in_ECX + 7);
  *(undefined1 *)(param_1 + 0x14d) = *(undefined1 *)((int)in_ECX + 0x1d);
  *(undefined1 *)(param_1 + 0x14e) = *(undefined1 *)((int)in_ECX + 0x1e);
  *(undefined1 *)(param_1 + 0x14f) = *(undefined1 *)((int)in_ECX + 0x1f);
  *(undefined1 *)(param_1 + 0x150) = *(undefined1 *)(in_ECX + 8);
  *(undefined1 *)(param_1 + 0x151) = *(undefined1 *)((int)in_ECX + 0x21);
  *(undefined1 *)(param_1 + 0x152) = *(undefined1 *)((int)in_ECX + 0x22);
  *(undefined1 *)(param_1 + 0x153) = *(undefined1 *)((int)in_ECX + 0x23);
  *(undefined1 *)(param_1 + 0x154) = *(undefined1 *)(in_ECX + 9);
  *(undefined2 *)(param_1 + 0x156) = *(undefined2 *)((int)in_ECX + 0x26);
  return;
}

