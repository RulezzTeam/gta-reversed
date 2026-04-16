/*
 * Decompiled function
 * Entry address: 0x533240
 * Signature: undefined FUN_00533240(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0071acd0 @ 0x71acd0 | (global)
 * TYPE: int | int
 */

void FUN_00533240(void)

{
  int in_ECX;
  
  if ((*(ushort *)((&DAT_00a9b0c8)[*(short *)(in_ECX + 0x22)] + 0x12) & 0x7800) != 0x2800) {
    FUN_0071acd0();
    *(uint *)(in_ECX + 0x1c) = *(uint *)(in_ECX + 0x1c) & 0xffffff7f;
  }
  return;
}

