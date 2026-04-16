/*
 * Decompiled function
 * Entry address: 0x4d6a70
 * Signature: undefined FUN_004d6a70(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: ushort | ushort
 * TYPE: undefined4 * | undefined4
 */

undefined4 * FUN_004d6a70(int param_1,ushort param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)**(undefined4 **)(DAT_00b5f878 + param_1);
  while( true ) {
    if (puVar1 == (undefined4 *)0x0) {
      return (undefined4 *)0x0;
    }
    if ((param_2 & *(ushort *)((int)puVar1 + 0x2a)) != 0) break;
    puVar1 = (undefined4 *)*puVar1;
  }
  return puVar1 + -1;
}

