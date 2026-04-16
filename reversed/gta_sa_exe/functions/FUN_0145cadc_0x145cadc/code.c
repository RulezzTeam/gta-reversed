/*
 * Decompiled function
 * Entry address: 0x145cadc
 * Signature: undefined FUN_0145cadc(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0145cbac @ 0x145cbac | (global)
 * CALLEE: FUN_0145cffc @ 0x145cffc | (global)
 * CALLEE: FUN_0145d05c @ 0x145d05c | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: uint | uint
 */

undefined4 FUN_0145cadc(uint param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0;
  if (param_1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar1 = FUN_0145cbac();
    if (uVar1 < param_1) {
      FUN_0145cffc();
    }
    else {
      uVar2 = FUN_0145d05c(param_1);
      *(undefined4 *)(in_ECX + 4) = uVar2;
      *(undefined4 *)(in_ECX + 8) = *(undefined4 *)(in_ECX + 4);
      *(uint *)(in_ECX + 0xc) = param_1 * 0x400 + *(int *)(in_ECX + 4);
    }
    uVar2 = 1;
  }
  return uVar2;
}

