/*
 * Decompiled function
 * Entry address: 0x4e4700
 * Signature: undefined FUN_004e4700(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: ushort | ushort
 * TYPE: short | short
 */

int FUN_004e4700(short param_1)

{
  ushort uVar1;
  
  uVar1 = param_1 >> 0xf;
  switch(param_1) {
  case 0:
  case 7:
    return CONCAT22(uVar1,1);
  default:
    return CONCAT22(uVar1,5);
  case 6:
    return (uint)uVar1 << 0x10;
  case 8:
    return CONCAT22(uVar1,4);
  }
}

