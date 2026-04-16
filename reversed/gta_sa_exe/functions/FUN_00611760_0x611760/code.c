/*
 * Decompiled function
 * Entry address: 0x611760
 * Signature: undefined FUN_00611760(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: uint3 | uint3
 */

int FUN_00611760(int param_1)

{
  int iVar1;
  uint3 uVar2;
  
  iVar1 = *(int *)((&DAT_00a9b0c8)[param_1] + 0x2c);
  uVar2 = (uint3)((uint)iVar1 >> 8);
  if ((iVar1 != 0x26) && (iVar1 != 0x27)) {
    return (uint)uVar2 << 8;
  }
  return CONCAT31(uVar2,1);
}

