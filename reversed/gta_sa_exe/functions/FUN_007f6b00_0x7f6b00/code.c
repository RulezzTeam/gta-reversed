/*
 * Decompiled function
 * Entry address: 0x7f6b00
 * Signature: undefined FUN_007f6b00(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: uint | uint
 */

void FUN_007f6b00(void)

{
  uint uVar1;
  
  DAT_008e2440 = 0xffffffff;
  DAT_008e2444 = 0xffffffff;
  DAT_008e2448 = 0xffffffff;
  DAT_008e244c = 0xffffffff;
  DAT_008e2450 = 0xffffffff;
  uVar1 = 0;
  do {
    *(undefined4 *)((int)&DAT_00c97bd8 + uVar1) = 0xffffffff;
    *(undefined4 *)((int)&DAT_00c97bdc + uVar1) = 0;
    *(undefined4 *)((int)&DAT_00c97be0 + uVar1) = 0;
    uVar1 = uVar1 + 0x10;
  } while (uVar1 < 0x40);
  return;
}

