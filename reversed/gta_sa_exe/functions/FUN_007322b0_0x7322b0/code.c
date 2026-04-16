/*
 * Decompiled function
 * Entry address: 0x7322b0
 * Signature: undefined FUN_007322b0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: ushort | ushort
 */

void FUN_007322b0(int param_1,ushort param_2)

{
  ushort *puVar1;
  
  puVar1 = (ushort *)(DAT_008d608c + 2 + param_1);
  *puVar1 = *puVar1 | param_2;
  return;
}

