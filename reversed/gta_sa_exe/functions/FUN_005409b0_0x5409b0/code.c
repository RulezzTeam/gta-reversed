/*
 * Decompiled function
 * Entry address: 0x5409b0
 * Signature: undefined FUN_005409b0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: short | short
 * TYPE: uint3 | uint3
 */

int FUN_005409b0(void)

{
  short sVar1;
  uint3 uVar2;
  
  sVar1 = (short)DAT_00b73458;
  uVar2 = (uint3)((uint)DAT_00b73458 >> 8);
  if ((sVar1 < -0xf) && (-6 < DAT_00b736f8)) {
    DAT_00b736f8 = sVar1;
    return CONCAT31(uVar2,1);
  }
  DAT_00b736f8 = sVar1;
  return (uint)uVar2 << 8;
}

