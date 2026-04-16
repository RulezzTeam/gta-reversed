/*
 * Decompiled function
 * Entry address: 0x834b1c
 * Signature: undefined FUN_00834b1c(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_008346e2 @ 0x8346e2 | (global)
 * CALLEE: __ld12told @ 0x832ba5 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: uint | uint
 * TYPE: typedef INTRNCVT_STATUS enum_3272 | typedef INTRNCVT_STATUS enum_3272
 * TYPE: _LDOUBLE * | _LDOUBLE
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

uint FUN_00834b1c(_LDOUBLE *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  INTRNCVT_STATUS IVar2;
  uint unaff_retaddr;
  _LDBL12 _Stack_14;
  uint uStack_8;
  
  uStack_8 = DAT_008e31bc ^ unaff_retaddr;
  uVar1 = FUN_008346e2(&_Stack_14,param_2,param_3,param_4,0,0,0);
  IVar2 = __ld12told(&_Stack_14,param_1);
  if (IVar2 == INTRNCVT_OVERFLOW) {
    uVar1 = uVar1 | 2;
  }
  return uVar1;
}

