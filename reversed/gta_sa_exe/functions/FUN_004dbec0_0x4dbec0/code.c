/*
 * Decompiled function
 * Entry address: 0x4dbec0
 * Signature: undefined FUN_004dbec0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: uint3 | uint3
 * TYPE: int | int
 */

int FUN_004dbec0(void)

{
  uint3 uVar1;
  int in_ECX;
  
  uVar1 = (uint3)((uint)*(undefined4 *)(in_ECX + 8) >> 8);
  switch(*(undefined4 *)(in_ECX + 8)) {
  case 0:
  case 1:
    return CONCAT31(uVar1,1);
  case 2:
    return CONCAT31(uVar1,2);
  case 3:
    return CONCAT31(uVar1,3);
  case 4:
  case 5:
  case 6:
  case 7:
    return CONCAT31(uVar1,4);
  default:
    return (uint)uVar1 << 8;
  }
}

