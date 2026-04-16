/*
 * Decompiled function
 * Entry address: 0x50c160
 * Signature: undefined FUN_0050c160(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: short | short
 */

void FUN_0050c160(short param_1)

{
  int in_ECX;
  
  if (param_1 == 0) {
    *(undefined4 *)(in_ECX + 0xd8) = 0x3e800000;
    *(undefined1 *)(in_ECX + 0x38) = 1;
    return;
  }
  if (param_1 == 1) {
    *(undefined4 *)(in_ECX + 0xd8) = 0x3fc00000;
    *(undefined1 *)(in_ECX + 0x38) = 1;
    return;
  }
  if (param_1 == 2) {
    *(undefined4 *)(in_ECX + 0xd8) = 0x4039999a;
  }
  *(undefined1 *)(in_ECX + 0x38) = 1;
  return;
}

