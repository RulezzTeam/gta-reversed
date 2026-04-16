/*
 * Decompiled function
 * Entry address: 0x6ea920
 * Signature: uint FUN_006ea920(float * param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_006e76f0 @ 0x6e76f0 | (global)
 * CALLEE: FUN_006ea8a0 @ 0x6ea8a0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: uint | uint
 * TYPE: float * | float
 */

uint __cdecl FUN_006ea920(float *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  
  uVar1 = FUN_006e76f0(param_1,0);
  if ((char)uVar1 != '\0') {
    return uVar1 & 0xffffff00;
  }
  uVar1 = FUN_006ea8a0(param_1,param_2,param_3,param_4);
  return uVar1;
}

