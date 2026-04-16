/*
 * Decompiled function
 * Entry address: 0x732310
 * Signature: undefined FUN_00732310(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: ushort * | ushort
 * TYPE: int | int
 */

void FUN_00732310(int param_1,ushort param_2)

{
  ushort *puVar1;
  
  puVar1 = (ushort *)(DAT_008d608c + 2 + param_1);
  *puVar1 = *puVar1 & ~param_2;
  return;
}

