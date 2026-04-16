/*
 * Decompiled function
 * Entry address: 0x52cde0
 * Signature: undefined FUN_0052cde0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: uint | uint
 */

void FUN_0052cde0(void)

{
  uint uVar1;
  
  if (0x3b < DAT_00b70150) {
    uVar1 = DAT_00b70150 / 0x3c;
    DAT_00b70152 = DAT_00b70152 + (char)uVar1;
    do {
      DAT_00b70150 = DAT_00b70150 - 0x3c;
      uVar1 = uVar1 - 1;
    } while (uVar1 != 0);
  }
  if (0x3b < DAT_00b70152) {
    uVar1 = DAT_00b70152 / 0x3c;
    DAT_00b70153 = DAT_00b70153 + (char)uVar1;
    do {
      DAT_00b70152 = DAT_00b70152 - 0x3c;
      uVar1 = uVar1 - 1;
    } while (uVar1 != 0);
  }
  if (0x17 < DAT_00b70153) {
    uVar1 = DAT_00b70153 / 0x18;
    DAT_00b70154 = DAT_00b70154 + (char)uVar1;
    do {
      DAT_00b70153 = DAT_00b70153 - 0x18;
      uVar1 = uVar1 - 1;
    } while (uVar1 != 0);
  }
  if (0x1f < DAT_00b70154) {
    DAT_00b70155 = DAT_00b70155 + 1;
    DAT_00b70154 = 1;
  }
  if (0xc < DAT_00b70155) {
    DAT_00b70155 = 1;
  }
  return;
}

