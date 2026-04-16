/*
 * Decompiled function
 * Entry address: 0x73b2a0
 * Signature: undefined FUN_0073b2a0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: undefined4 * | undefined4
 */

undefined4 FUN_0073b2a0(void)

{
  undefined4 *in_ECX;
  
  switch(*in_ECX) {
  case 0:
  case 1:
  case 2:
  case 3:
  case 4:
  case 5:
  case 8:
  case 9:
  case 10:
  case 0xb:
  case 0xc:
  case 0xd:
  case 0xe:
  case 0x2e:
    return 1;
  default:
    return CONCAT31((int3)((uint)in_ECX[3] >> 8),in_ECX[3] != 0);
  }
}

