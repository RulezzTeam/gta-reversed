/*
 * Decompiled function
 * Entry address: 0x7282c0
 * Signature: undefined FUN_007282c0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00727420 @ 0x727420 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_00734e90 @ 0x734e90 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: float | float
 * TYPE: int * | int
 */

void FUN_007282c0(float param_1,float param_2,float param_3,float param_4,undefined4 param_5)

{
  int *in_ECX;
  float fStack_10;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  fStack_8 = param_1 + param_3;
  fStack_10 = param_1;
  fStack_c = param_2 + param_4;
  fStack_4 = param_2;
  FUN_00727420(&fStack_10,param_5,param_5,param_5,param_5);
  if ((undefined4 *)*in_ECX == (undefined4 *)0x0) {
    (**(code **)(DAT_00c97b24 + 0x20))(1,0);
  }
  else {
    (**(code **)(DAT_00c97b24 + 0x20))(1,*(undefined4 *)*in_ECX);
  }
  FUN_00734e90(5,&DAT_00c80468,4);
  (**(code **)(DAT_00c97b24 + 0x20))(1,0);
  return;
}

