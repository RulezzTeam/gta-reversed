/*
 * Decompiled function
 * Entry address: 0x6d3f30
 * Signature: undefined FUN_006d3f30(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 */

undefined4 FUN_006d3f30(void)

{
  int in_ECX;
  
  switch(*(undefined2 *)(in_ECX + 0x22)) {
  case 0x1a9:
  case 0x1bf:
  case 0x1d0:
  case 0x1e7:
  case 0x1f1:
  case 0x224:
    return 1;
  default:
    return 0;
  case 0x1dc:
    return 6;
  case 0x208:
  case 0x240:
    return 2;
  }
}

