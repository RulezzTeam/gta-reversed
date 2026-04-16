/*
 * Decompiled function
 * Entry address: 0x4d68b0
 * Signature: undefined FUN_004d68b0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 */

undefined4 * FUN_004d68b0(int param_1,int param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)**(undefined4 **)(DAT_00b5f878 + param_1);
  while( true ) {
    if (puVar1 == (undefined4 *)0x0) {
      return (undefined4 *)0x0;
    }
    if (*(short *)(puVar1 + 10) == param_2) break;
    puVar1 = (undefined4 *)*puVar1;
  }
  return puVar1 + -1;
}

