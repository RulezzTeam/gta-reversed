/*
 * Decompiled function
 * Entry address: 0x6c2250
 * Signature: undefined FUN_006c2250(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

undefined1 FUN_006c2250(undefined4 param_1)

{
  int in_ECX;
  
  switch(param_1) {
  case 8:
    return *(undefined1 *)(in_ECX + 0xc);
  case 9:
    return *(undefined1 *)(in_ECX + 0xe);
  case 10:
    return *(undefined1 *)(in_ECX + 0xb);
  case 0xb:
    return *(undefined1 *)(in_ECX + 0xd);
  default:
    return 4;
  }
}

