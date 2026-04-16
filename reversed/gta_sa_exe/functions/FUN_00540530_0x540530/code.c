/*
 * Decompiled function
 * Entry address: 0x540530
 * Signature: undefined FUN_00540530(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: short | short
 */

undefined4 FUN_00540530(void)

{
  short sVar1;
  int in_ECX;
  
  switch(*(undefined2 *)(in_ECX + 0x10a)) {
  case 0:
  case 2:
  case 3:
    if (*(short *)(in_ECX + 0x1a) != 0) {
      sVar1 = *(short *)(in_ECX + 0x4a);
LAB_0054055d:
      if (sVar1 == 0) {
        return 1;
      }
    }
    break;
  case 1:
    if (*(short *)(in_ECX + 0x10) != 0) {
      sVar1 = *(short *)(in_ECX + 0x40);
      goto LAB_0054055d;
    }
    break;
  default:
    goto switchD_0054053c_default;
  }
  switch(*(undefined2 *)(in_ECX + 0x10a)) {
  case 1:
    if ((*(short *)(in_ECX + 0x12) != 0) && (*(short *)(in_ECX + 0x42) == 0)) {
      return 1;
    }
  }
switchD_0054053c_default:
  return 0;
}

