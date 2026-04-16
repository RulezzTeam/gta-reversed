/*
 * Decompiled function
 * Entry address: 0x115d9f0
 * Signature: undefined FUN_0115d9f0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_011628a8 @ 0x11628a8 | (global)
 * CALLEE: __fload_withFB @ 0x1162645 | (global)
 * CALLEE: __math_exit @ 0x11626ab | (global)
 * CALLEE: FUN_0116262c @ 0x116262c | (global)
 * CALLEE: __startOneArgErrorHandling @ 0x11625b7 | (global)
 * TYPE: bool | bool
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: ushort | ushort
 */

uint FUN_0115d9f0(int param_1,uint param_2)

{
  uint uVar1;
  bool bVar2;
  ushort in_FPUControlWord;
  
  bVar2 = DAT_01424540 == 0;
  if ((!bVar2) && (bVar2 = false, (MXCSR & 0x1f80) == 0x1f80 && (in_FPUControlWord & 0x7f) == 0x7f))
  {
    uVar1 = FUN_011628a8();
    return uVar1;
  }
  uVar1 = __fload_withFB();
  if (bVar2) {
    if (((uVar1 & 0xfffff) != 0) || (param_1 != 0)) {
      uVar1 = FUN_0116262c();
      goto LAB_0115db21;
    }
    param_2 = 0;
  }
  else {
    uVar1 = param_2;
    if ((((param_2 & 0x7ff00000) == 0) && ((param_2 & 0xfffff) == 0)) && (param_1 == 0)) {
      uVar1 = 2;
      goto LAB_0115db21;
    }
  }
  if ((uVar1 & 0x80000000) == 0) {
    if (DAT_01422850 != 0) {
      return param_2;
    }
    uVar1 = __math_exit();
    return uVar1;
  }
  uVar1 = 1;
LAB_0115db21:
  if (DAT_01422850 != 0) {
    return uVar1;
  }
  uVar1 = __startOneArgErrorHandling();
  return uVar1;
}

