/*
 * Decompiled function
 * Entry address: 0x5448b0
 * Signature: undefined FUN_005448b0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: undefined1 * | undefined1
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_005448b0(undefined4 param_1,undefined1 *param_2)

{
  uint uVar1;
  int in_ECX;
  
  if (param_2 != (undefined1 *)0x0) {
    *param_2 = 0;
  }
  switch(param_1) {
  case 0:
  case 1:
  case 2:
  case 3:
  case 4:
  case 5:
  case 6:
  case 7:
  case 8:
  case 9:
  case 10:
  case 0xb:
  case 0xc:
  case 0xd:
  case 0xe:
  case 0xf:
    if ((*(uint *)(in_ECX + 0x40) & 0x200000) != 0) {
      return 0;
    }
    break;
  case 0x10:
  case 0x13:
  case 0x14:
  case 0x15:
  case 0x23:
  case 0x24:
  case 0x27:
  case 0x28:
  case 0x33:
    uVar1 = *(uint *)(in_ECX + 0x40) >> 0x17 & 1;
    goto joined_r0x00544926;
  case 0x12:
    if ((*(uint *)(in_ECX + 0x40) >> 0x17 & 1) != 0) {
      return 0;
    }
    uVar1 = *(uint *)(in_ECX + 0x40) & 0x80000;
joined_r0x00544926:
    if (uVar1 != 0) {
      return 0;
    }
LAB_005448e9:
    if (param_2 != (undefined1 *)0x0) {
      *param_2 = 1;
      return 1;
    }
    break;
  case 0x16:
  case 0x17:
  case 0x18:
  case 0x19:
  case 0x1a:
  case 0x1b:
  case 0x1c:
  case 0x1d:
  case 0x1e:
  case 0x1f:
  case 0x20:
  case 0x21:
  case 0x22:
  case 0x26:
  case 0x34:
    if ((*(uint *)(in_ECX + 0x40) & 0x40000) != 0) {
      return 0;
    }
    goto LAB_005448e9;
  case 0x25:
    if ((*(uint *)(in_ECX + 0x40) & 0x80000) != 0) {
      return 0;
    }
    break;
  case 0x31:
  case 0x32:
  case 0x36:
    if ((*(uint *)(in_ECX + 0x40) & 0x100000) != 0) {
      return 0;
    }
  }
  return 1;
}

