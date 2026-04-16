/*
 * Decompiled function
 * Entry address: 0x535300
 * Signature: undefined FUN_00535300(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00401644 @ 0x401644 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_00535300(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  if ((*(byte *)(in_ECX + 0x36) & 7) == 2) {
    uVar1 = FUN_00401644();
    return uVar1;
  }
  return *(undefined4 *)((&DAT_00a9b0c8)[*(short *)(in_ECX + 0x22)] + 0x14);
}

