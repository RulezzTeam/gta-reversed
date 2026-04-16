/*
 * Decompiled function
 * Entry address: 0x52ceb0
 * Signature: undefined FUN_0052ceb0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: byte | byte
 * TYPE: uint | uint
 */

int FUN_0052ceb0(byte param_1,byte param_2)

{
  uint uVar1;
  uint uVar2;
  
  uVar2 = (uint)DAT_00b70153 * 0x3c + (uint)DAT_00b70152;
  uVar1 = (uint)param_1 * 0x3c + (uint)param_2;
  if (uVar1 < uVar2) {
    uVar1 = uVar1 + 0x5a0;
  }
  return uVar1 - uVar2;
}

