/*
 * Decompiled function
 * Entry address: 0x583b45
 * Signature: undefined FUN_00583b45(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0056e210 @ 0x56e210 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: char | char
 * TYPE: int | int
 */

undefined4 FUN_00583b45(undefined4 param_1,char param_2)

{
  int in_EAX;
  int iVar1;
  
  if ((in_EAX != 0) || (iVar1 = FUN_0056e210(0xffffffff), *(char *)(iVar1 + 0x2f) != '\0')) {
    switch(param_1) {
    case 0:
    case 1:
    case 2:
    case 3:
    case 4:
    case 0x19:
    case 0x24:
    case 0x29:
    case 0x2c:
    case 0x34:
      goto switchD_00583b6a_caseD_0;
    default:
      return 0;
    }
  }
  switch(param_1) {
  case 0:
  case 1:
  case 2:
  case 3:
  case 4:
    break;
  case 5:
  case 6:
  case 7:
  case 9:
  case 10:
  case 0xb:
  case 0xe:
  case 0x11:
  case 0x16:
  case 0x1b:
  case 0x1d:
  case 0x1e:
  case 0x21:
  case 0x23:
  case 0x24:
  case 0x27:
  case 0x2d:
  case 0x30:
  case 0x31:
  case 0x32:
  case 0x33:
  case 0x34:
  case 0x35:
  case 0x36:
  case 0x37:
  case 0x3f:
    if (((DAT_00ba678d == '\0') || (-1 < param_2)) && (param_2 != '\x01')) {
      return 0;
    }
    break;
  case 8:
  case 0xc:
  case 0xd:
  case 0xf:
  case 0x10:
  case 0x12:
  case 0x15:
  case 0x17:
  case 0x18:
  case 0x19:
  case 0x1a:
  case 0x1c:
  case 0x22:
  case 0x25:
  case 0x26:
  case 0x28:
  case 0x2a:
  case 0x2b:
  case 0x2c:
  case 0x2e:
  case 0x2f:
  case 0x3a:
  case 0x3b:
  case 0x3c:
  case 0x3d:
  case 0x3e:
    if ((DAT_00ba678e == '\0') || (-1 < param_2)) {
      if (param_2 == '\x03') {
        return 1;
      }
      return 0;
    }
    break;
  default:
    if ((DAT_00ba6790 == '\0') || (-1 < param_2)) {
      if (param_2 == '\x02') {
        return 1;
      }
      return 0;
    }
  }
switchD_00583b6a_caseD_0:
  return 1;
}

