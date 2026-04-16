/*
 * Decompiled function
 * Entry address: 0x808950
 * Signature: undefined FUN_00808950(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 */

undefined4 FUN_00808950(int param_1,int param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)(param_1 + 0x10);
  while( true ) {
    if (puVar1 == (undefined4 *)0x0) {
      return 0xffffffff;
    }
    if (puVar1[2] == param_2) break;
    puVar1 = (undefined4 *)puVar1[0xc];
  }
  puVar1[7] = param_3;
  return *puVar1;
}

