/*
 * Decompiled function
 * Entry address: 0x728350
 * Signature: undefined FUN_00728350(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00727420 @ 0x727420 | (global)
 * CALLEE: FUN_00409b78 @ 0x409b78 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_00734e90 @ 0x734e90 | (global)
 * TYPE: int * | int
 * TYPE: undefined4 | undefined4
 */

void FUN_00728350(undefined4 param_1,undefined4 param_2)

{
  int *in_ECX;
  
  FUN_00727420(param_1,param_2,param_2,param_2,param_2);
  if ((undefined4 *)*in_ECX == (undefined4 *)0x0) {
    FUN_00409b78();
    return;
  }
  (**(code **)(DAT_00c97b24 + 0x20))(1,*(undefined4 *)*in_ECX);
  FUN_00734e90(5,&DAT_00c80468,4);
  (**(code **)(DAT_00c97b24 + 0x20))(1,0);
  return;
}

