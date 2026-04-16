/*
 * Decompiled function
 * Entry address: 0x727b65
 * Signature: undefined FUN_00727b65(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_00727420 @ 0x727420 | (global)
 * CALLEE: FUN_00734e90 @ 0x734e90 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

void FUN_00727b65(undefined4 param_1,int param_2)

{
  int in_EAX;
  
  (**(code **)(in_EAX + 0x20))(1,0);
  FUN_00727420(param_1,param_2,param_2,param_2,param_2);
  if (*(char *)(param_2 + 3) == -1) {
    (**(code **)(DAT_00c97b24 + 0x20))(0xc,0);
  }
  else {
    (**(code **)(DAT_00c97b24 + 0x20))(0xc,1);
  }
  FUN_00734e90(5,&DAT_00c80468,4);
                    /* WARNING: Could not recover jumptable at 0x00727bcf. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(DAT_00c97b24 + 0x20))();
  return;
}

