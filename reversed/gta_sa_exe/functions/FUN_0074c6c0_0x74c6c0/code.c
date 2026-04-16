/*
 * Decompiled function
 * Entry address: 0x74c6c0
 * Signature: undefined FUN_0074c6c0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0074e420 @ 0x74e420 | (global)
 * CALLEE: FUN_0074e350 @ 0x74e350 | (global)
 * TYPE: int | int
 */

int FUN_0074c6c0(int param_1,int param_2,int param_3)

{
  int iVar1;
  
  if (param_3 == 0) {
    *(undefined2 *)(param_2 + 6) = 0xffff;
    return param_1;
  }
  iVar1 = FUN_0074e420(param_1 + 0x20,param_3);
  if (iVar1 < 0) {
    iVar1 = FUN_0074e350(param_1 + 0x20,param_3);
    if (iVar1 < 0) {
      return 0;
    }
  }
  *(short *)(param_2 + 6) = (short)iVar1;
  return param_1;
}

