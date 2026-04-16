/*
 * Decompiled function
 * Entry address: 0x6f5570
 * Signature: undefined FUN_006f5570(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_006d6480 @ 0x6d6480 | (global)
 * CALLEE: FUN_006e1a60 @ 0x6e1a60 | (global)
 * TYPE: int | int
 */

void FUN_006f5570(void)

{
  int in_ECX;
  
  FUN_006d6480();
  if ((*(byte *)(in_ECX + 0x5b8) & 8) == 0) {
    if ((*(byte *)(in_ECX + 0x5b8) & 0x10) != 0) {
      FUN_006e1a60(*(undefined4 *)(in_ECX + 0x14),0x15);
    }
    return;
  }
  if (*(short *)(in_ECX + 0x22) == 0x1c1) {
    FUN_006e1a60(*(undefined4 *)(in_ECX + 0x14),5);
    return;
  }
  FUN_006e1a60(*(undefined4 *)(in_ECX + 0x14),0x25);
  return;
}

