/*
 * Decompiled function
 * Entry address: 0x448900
 * Signature: undefined FUN_00448900(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00448740 @ 0x448740 | (global)
 * TYPE: longlong | longlong
 * TYPE: undefined4 * | undefined4
 * TYPE: uint | uint
 */

undefined4 FUN_00448900(undefined4 *param_1)

{
  uint uVar1;
  undefined4 *puVar2;
  longlong lVar3;
  
  puVar2 = &DAT_0096c048;
  do {
    uVar1 = *(byte *)(puVar2 + 0x13) - 0x10;
    lVar3 = CONCAT44(puVar2,uVar1);
    if (uVar1 < 0x1e) {
      lVar3 = ZEXT48(puVar2) << 0x20;
      switch(*(byte *)(puVar2 + 0x13)) {
      default:
        lVar3 = FUN_00448740(*param_1,param_1[1],param_1[2]);
        if ((char)lVar3 != '\0') {
          return 1;
        }
        break;
      case 0x13:
      case 0x14:
      case 0x15:
      case 0x16:
      case 0x17:
      case 0x21:
      case 0x22:
      case 0x23:
      case 0x24:
      case 0x25:
      case 0x26:
      case 0x2b:
      case 0x2c:
        break;
      }
    }
    puVar2 = (undefined4 *)((int)((ulonglong)lVar3 >> 0x20) + 0xd8);
  } while ((int)puVar2 < 0x96ea78);
  return 0;
}

