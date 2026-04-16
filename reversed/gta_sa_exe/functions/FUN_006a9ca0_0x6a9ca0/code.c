/*
 * Decompiled function
 * Entry address: 0x6a9ca0
 * Signature: undefined FUN_006a9ca0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00563280 @ 0x563280 | (global)
 * CALLEE: FUN_00439a80 @ 0x439a80 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_00563220 @ 0x563220 | (global)
 * TYPE: int | int
 * TYPE: char | char
 */

void FUN_006a9ca0(int param_1,int param_2,int param_3,char param_4)

{
  int *in_ECX;
  
  FUN_00563280();
  if (in_ECX[5] == 0) {
    in_ECX[1] = param_1;
    in_ECX[2] = param_2;
    in_ECX[3] = param_3;
  }
  else {
    *(int *)(in_ECX[5] + 0x30) = param_1;
    *(int *)(in_ECX[5] + 0x34) = param_2;
    *(int *)(in_ECX[5] + 0x38) = param_3;
  }
  if (param_4 != '\0') {
    FUN_00439a80(0,0,0);
  }
  in_ECX[0x11] = 0;
  in_ECX[0x12] = 0;
  in_ECX[0x13] = 0;
  in_ECX[0x14] = 0;
  in_ECX[0x15] = 0;
  in_ECX[0x16] = 0;
  (**(code **)(*in_ECX + 0x10c))();
  FUN_00563220();
  return;
}

