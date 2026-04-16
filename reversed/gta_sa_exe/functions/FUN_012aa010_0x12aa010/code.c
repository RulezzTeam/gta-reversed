/*
 * Decompiled function
 * Entry address: 0x12aa010
 * Signature: undefined FUN_012aa010(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: uint * | uint
 * TYPE: byte * | byte
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

undefined4 FUN_012aa010(byte *param_1,int param_2)

{
  undefined4 uVar1;
  uint *in_ECX;
  
  if ((param_1 == (byte *)0x0) || (param_2 != 5)) {
    uVar1 = 0;
  }
  else {
    in_ECX[2] = *(uint *)(param_1 + 1);
    *in_ECX = (uint)*param_1;
    uVar1 = 1;
  }
  return uVar1;
}

