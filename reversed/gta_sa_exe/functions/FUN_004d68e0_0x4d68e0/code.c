/*
 * Decompiled function
 * Entry address: 0x4d68e0
 * Signature: undefined FUN_004d68e0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 */

undefined4 * FUN_004d68e0(int param_1,undefined4 param_2,int param_3)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)**(undefined4 **)(DAT_00b5f878 + param_1);
  while( true ) {
    if (puVar1 == (undefined4 *)0x0) {
      return (undefined4 *)0x0;
    }
    if (puVar1[4] == param_3) break;
    puVar1 = (undefined4 *)*puVar1;
  }
  return puVar1 + -1;
}

