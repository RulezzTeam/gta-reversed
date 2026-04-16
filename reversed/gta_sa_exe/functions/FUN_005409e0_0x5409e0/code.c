/*
 * Decompiled function
 * Entry address: 0x5409e0
 * Signature: undefined FUN_005409e0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: short | short
 * TYPE: uint3 | uint3
 */

int FUN_005409e0(void)

{
  short sVar1;
  uint3 uVar2;
  
  sVar1 = (short)DAT_00b73458;
  uVar2 = (uint3)((uint)DAT_00b73458 >> 8);
  if ((0xf < sVar1) && (DAT_00b736fc < 6)) {
    DAT_00b736fc = sVar1;
    return CONCAT31(uVar2,1);
  }
  DAT_00b736fc = sVar1;
  return (uint)uVar2 << 8;
}

