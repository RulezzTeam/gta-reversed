/*
 * Decompiled function
 * Entry address: 0x6c21e0
 * Signature: undefined FUN_006c21e0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: undefined1 | undefined1
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

void FUN_006c21e0(undefined4 param_1,undefined1 param_2)

{
  int in_ECX;
  
  switch(param_1) {
  case 8:
    *(undefined1 *)(in_ECX + 0xc) = param_2;
    return;
  case 9:
    *(undefined1 *)(in_ECX + 0xe) = param_2;
    break;
  case 10:
    *(undefined1 *)(in_ECX + 0xb) = param_2;
    return;
  case 0xb:
    *(undefined1 *)(in_ECX + 0xd) = param_2;
    return;
  }
  return;
}

