/*
 * Decompiled function
 * Entry address: 0x7283b0
 * Signature: undefined FUN_007283b0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00727420 @ 0x727420 | (global)
 * CALLEE: FUN_00728150 @ 0x728150 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_00734e90 @ 0x734e90 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int * | int
 */

void FUN_007283b0(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int *in_ECX;
  
  iVar1 = *(int *)*in_ECX;
  FUN_00727420(param_1,param_2,param_2,param_2,param_2);
  FUN_00728150((float)*(int *)(iVar1 + 0xc),(float)*(int *)(iVar1 + 0x10));
  if ((undefined4 *)*in_ECX == (undefined4 *)0x0) {
    (**(code **)(DAT_00c97b24 + 0x20))(1,0);
  }
  else {
    (**(code **)(DAT_00c97b24 + 0x20))(1,*(undefined4 *)*in_ECX);
  }
  FUN_00734e90(5,&DAT_00c80468,4);
  return;
}

