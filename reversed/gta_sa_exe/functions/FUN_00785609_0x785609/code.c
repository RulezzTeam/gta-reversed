/*
 * Decompiled function
 * Entry address: 0x785609
 * Signature: undefined FUN_00785609(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: uint * | uint
 */

undefined4 FUN_00785609(void)

{
  uint uVar1;
  uint *in_ECX;
  
  uVar1 = *in_ECX & 0xff000000;
  if ((((uVar1 != 0x20000000) && (uVar1 != 0x21000000)) && (uVar1 != 0x24000000)) &&
     ((uVar1 != 0x25000000 && (uVar1 != 0x30000000)))) {
    return 0;
  }
  return 1;
}

