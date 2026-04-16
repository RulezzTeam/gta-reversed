/*
 * Decompiled function
 * Entry address: 0x739de0
 * Signature: undefined FUN_00739de0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: undefined4 | undefined4
 * TYPE: uint | uint
 * TYPE: byte | byte
 */

uint FUN_00739de0(byte param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  uint uVar2;
  
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  uVar2 = (uint)param_1;
  if (((&DAT_00c896b8)[uVar2 * 0x2c] != '\0') && ((&DAT_00c89690)[uVar2 * 0xb] == 0x25)) {
    *param_2 = (&DAT_00c89694)[uVar2 * 0xb];
    param_2[1] = (&DAT_00c89698)[uVar2 * 0xb];
    uVar1 = (&DAT_00c8969c)[uVar2 * 0xb];
    param_2[2] = uVar1;
    return CONCAT31((int3)((uint)uVar1 >> 8),1);
  }
  return uVar2 * 0x2c & 0xffffff00;
}

