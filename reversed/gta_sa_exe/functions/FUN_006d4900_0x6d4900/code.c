/*
 * Decompiled function
 * Entry address: 0x6d4900
 * Signature: undefined FUN_006d4900(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: char | char
 * TYPE: undefined1 | undefined1
 */

void FUN_006d4900(char param_1,int param_2)

{
  undefined1 uVar1;
  int in_ECX;
  
  switch(*(undefined2 *)(in_ECX + 0x22)) {
  case 0x1a9:
    uVar1 = 1;
    if (param_1 == '\0') {
      uVar1 = *(undefined1 *)(in_ECX + 0x513);
    }
    *(undefined1 *)(in_ECX + 0x513) = uVar1;
    if (param_2 == 1) {
      *(undefined1 *)(in_ECX + 0x513) = 4;
      return;
    }
    break;
  default:
    return;
  case 0x1bf:
  case 0x1d0:
    uVar1 = 1;
    if (param_1 == '\0') {
      uVar1 = *(undefined1 *)(in_ECX + 0x513);
    }
    *(undefined1 *)(in_ECX + 0x513) = uVar1;
    return;
  case 0x1dc:
    uVar1 = 1;
    if (param_1 == '\0') {
      uVar1 = *(undefined1 *)(in_ECX + 0x513);
    }
    *(undefined1 *)(in_ECX + 0x513) = uVar1;
    if (param_2 == 1) {
      *(undefined1 *)(in_ECX + 0x513) = 2;
      return;
    }
    break;
  case 0x208:
    uVar1 = 1;
    if (param_1 == '\0') {
      uVar1 = *(undefined1 *)(in_ECX + 0x513);
    }
    *(undefined1 *)(in_ECX + 0x513) = uVar1;
    if (param_2 != 1) {
      if (param_2 != 2) {
        return;
      }
      *(undefined1 *)(in_ECX + 0x513) = 3;
      return;
    }
    *(undefined1 *)(in_ECX + 0x513) = 4;
    return;
  case 0x240:
    uVar1 = 1;
    if (param_1 == '\0') {
      uVar1 = *(undefined1 *)(in_ECX + 0x513);
    }
    *(undefined1 *)(in_ECX + 0x513) = uVar1;
    if (param_2 == 1) {
      *(undefined1 *)(in_ECX + 0x513) = 4;
      return;
    }
  }
  *(undefined1 *)(in_ECX + 0x513) = uVar1;
  return;
}

