/*
 * Decompiled function
 * Entry address: 0x421fe0
 * Signature: undefined FUN_00421fe0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: uint3 | uint3
 * TYPE: int | int
 */

int FUN_00421fe0(int param_1)

{
  uint3 uVar1;
  
  uVar1 = (uint3)((uint)(*(short *)(param_1 + 0x22) + -0x193) >> 8);
  switch(*(short *)(param_1 + 0x22)) {
  case 0x193:
  case 0x196:
  case 0x1af:
  case 0x1b5:
  case 0x1bb:
  case 0x1c7:
  case 0x202:
  case 0x203:
  case 0x20c:
    return CONCAT31(uVar1,1);
  default:
    return (uint)uVar1 << 8;
  }
}

