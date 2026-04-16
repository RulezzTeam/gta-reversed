/*
 * Decompiled function
 * Entry address: 0x64e550
 * Signature: undefined FUN_0064e550(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: char | char
 */

undefined4 FUN_0064e550(int param_1,undefined4 param_2,char param_3)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if ((param_3 == '\0') ||
     ((*(int *)(param_1 + 0x590) != 9 && ((*(uint *)(*(int *)(param_1 + 900) + 0xcc) >> 9 & 1) == 0)
      ))) {
    switch(param_2) {
    case 8:
      return 4;
    case 9:
      uVar1 = 8;
      break;
    case 10:
    case 0x12:
      return 1;
    case 0xb:
      return 2;
    }
  }
  else {
    switch(param_2) {
    case 8:
    case 10:
    case 0x12:
      return 5;
    case 9:
    case 0xb:
      return 10;
    }
  }
  return uVar1;
}

