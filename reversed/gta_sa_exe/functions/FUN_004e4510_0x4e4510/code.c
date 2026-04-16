/*
 * Decompiled function
 * Entry address: 0x4e4510
 * Signature: undefined FUN_004e4510(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: undefined4 | undefined4
 * TYPE: undefined2 | undefined2
 * TYPE: short | short
 * TYPE: int | int
 */

undefined4 FUN_004e4510(undefined2 param_1)

{
  short sVar1;
  undefined4 in_EAX;
  undefined4 uVar2;
  int in_ECX;
  
  sVar1 = *(short *)(in_ECX + 0x92);
  uVar2 = CONCAT22((short)((uint)in_EAX >> 0x10),sVar1);
  if ((sVar1 != 4) && (sVar1 != 2)) {
    uVar2 = 0;
    switch(param_1) {
    case 0xd:
    case 0xf:
    case 0x30:
    case 0x31:
    case 0x32:
    case 0x33:
    case 0x34:
    case 0x35:
    case 0x36:
    case 0x37:
    case 0x38:
    case 0x39:
    case 0x3a:
    case 0x3b:
    case 0x3c:
    case 0x3d:
    case 0x3e:
    case 0x3f:
    case 0x40:
    case 0x7d:
    case 0x7e:
    case 0x7f:
    case 0xa1:
    case 0xa2:
    case 0xa3:
    case 0xa4:
    case 0xa5:
    case 0xa6:
    case 0xa7:
    case 0xa8:
    case 0xa9:
    case 0xaa:
    case 0xab:
      break;
    default:
      return 0;
    }
  }
  return CONCAT31((int3)((uint)uVar2 >> 8),1);
}

