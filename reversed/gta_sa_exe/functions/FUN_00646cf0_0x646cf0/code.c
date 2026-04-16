/*
 * Decompiled function
 * Entry address: 0x646cf0
 * Signature: undefined FUN_00646cf0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 * | undefined1
 * TYPE: byte | byte
 */

void FUN_00646cf0(int param_1,undefined4 param_2,undefined1 *param_3,undefined1 *param_4)

{
  byte bVar1;
  
  switch(param_2) {
  case 8:
    bVar1 = 4;
    break;
  case 9:
    bVar1 = 8;
    break;
  case 10:
    if ((*(byte *)(param_1 + 0x486) & 1) != 0) {
      *param_3 = 1;
    }
    if ((*(byte *)(param_1 + 0x487) & 1) == 0) {
      return;
    }
    *param_4 = 1;
    return;
  case 0xb:
    bVar1 = 2;
    break;
  default:
    goto switchD_00646cfc_default;
  }
  if ((*(byte *)(param_1 + 0x486) & bVar1) != 0) {
    *param_3 = 1;
  }
  if ((*(byte *)(param_1 + 0x487) & bVar1) != 0) {
    *param_4 = 1;
  }
switchD_00646cfc_default:
  return;
}

