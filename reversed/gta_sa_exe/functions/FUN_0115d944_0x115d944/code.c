/*
 * Decompiled function
 * Entry address: 0x115d944
 * Signature: undefined FUN_0115d944(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: __fload_withFB @ 0x1162645 | (global)
 * CALLEE: FUN_01162615 @ 0x1162615 | (global)
 * CALLEE: __math_exit @ 0x11626ab | (global)
 * CALLEE: FUN_0116262c @ 0x116262c | (global)
 * CALLEE: __startOneArgErrorHandling @ 0x11625b7 | (global)
 * TYPE: undefined1 | undefined1
 * TYPE: uint | uint
 * TYPE: short | short
 */

uint FUN_0115d944(uint param_1,uint param_2)

{
  uint uVar1;
  undefined1 in_ZF;
  short in_FPUControlWord;
  
  __fload_withFB();
  if ((bool)in_ZF) {
    if (((param_2 & 0xfffff) != 0) || (param_1 != 0)) {
      uVar1 = FUN_0116262c();
      goto LAB_0115d9cb;
    }
    param_1 = param_2 & 0x80000000;
    param_2 = 0;
joined_r0x0115d9bc:
    if (param_1 == 0) {
LAB_0115d96e:
      if (DAT_01422850 != 0) {
        return param_2;
      }
      uVar1 = __math_exit();
      return uVar1;
    }
  }
  else {
    if (in_FPUControlWord != 0x27f) {
      param_2 = FUN_01162615();
    }
    if ((param_2 & 0x80000000) == 0) goto LAB_0115d96e;
    if (((param_2 & 0x7ff00000) == 0) && ((param_2 & 0xfffff) == 0)) goto joined_r0x0115d9bc;
  }
  uVar1 = 1;
LAB_0115d9cb:
  if (DAT_01422850 != 0) {
    return uVar1;
  }
  uVar1 = __startOneArgErrorHandling();
  return uVar1;
}

