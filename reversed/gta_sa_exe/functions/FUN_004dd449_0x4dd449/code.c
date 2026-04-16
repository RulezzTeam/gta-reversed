/*
 * Decompiled function
 * Entry address: 0x4dd449
 * Signature: undefined FUN_004dd449(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004efb90 @ 0x4efb90 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

void FUN_004dd449(void)

{
  undefined4 in_EAX;
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x88) = in_EAX;
  *(undefined4 *)(in_ECX + 0x8c) = in_EAX;
  *(short *)(in_ECX + 0x80) = (short)in_EAX;
  *(undefined2 *)(in_ECX + 0x7e) = 0xffff;
  FUN_004efb90(0x2f);
  return;
}

