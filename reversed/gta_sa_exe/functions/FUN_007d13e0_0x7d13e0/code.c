/*
 * Decompiled function
 * Entry address: 0x7d13e0
 * Signature: undefined FUN_007d13e0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: uint | uint
 * TYPE: byte | byte
 * TYPE: int | int
 */

void FUN_007d13e0(int param_1,byte param_2,int param_3)

{
  uint uVar1;
  
  *(uint *)(param_1 + 0x70) = *(uint *)(param_1 + 0x70) | 0x8000;
  *(ushort *)(param_1 + 0x12e) = (ushort)param_2;
  if (param_3 == 1) {
    uVar1 = *(uint *)(param_1 + 0x6c) | 0x80;
  }
  else {
    uVar1 = *(uint *)(param_1 + 0x6c) & 0xffffff7f;
  }
  *(uint *)(param_1 + 0x6c) = uVar1;
  if (*(char *)(param_1 + 0x126) == '\x02') {
    *(undefined1 *)(param_1 + 299) = 4;
  }
  if ((*(char *)(param_1 + 0x126) == '\0') && (7 < *(byte *)(param_1 + 0x127))) {
    *(undefined1 *)(param_1 + 299) = 2;
  }
  return;
}

