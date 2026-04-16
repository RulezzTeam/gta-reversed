/*
 * Decompiled function
 * Entry address: 0x62fec0
 * Signature: undefined FUN_0062fec0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a390 @ 0x61a390 | (global)
 * TYPE: undefined4 * | undefined4
 */

void FUN_0062fec0(void)

{
  undefined4 *in_ECX;
  
  FUN_0061a390();
  in_ECX[2] = 0;
  in_ECX[4] = 0;
  in_ECX[5] = 0;
  in_ECX[7] = 0;
  in_ECX[9] = 0;
  in_ECX[3] = 0x8c;
  in_ECX[6] = 0x40800000;
  *(byte *)(in_ECX + 8) = *(byte *)(in_ECX + 8) & 0xfc;
  *in_ECX = &PTR_FUN_0086de30;
  *(undefined1 *)(in_ECX + 10) = 1;
  return;
}

