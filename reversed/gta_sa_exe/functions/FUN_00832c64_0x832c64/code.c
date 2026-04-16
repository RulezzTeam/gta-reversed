/*
 * Decompiled function
 * Entry address: 0x832c64
 * Signature: undefined FUN_00832c64(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_008346e2 @ 0x8346e2 | (global)
 * CALLEE: __ld12told @ 0x832ba5 | (global)
 * TYPE: uint | uint
 * TYPE: _LDOUBLE * | _LDOUBLE
 * TYPE: undefined4 | undefined4
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00832c64(_LDOUBLE *param_1,undefined4 param_2)

{
  uint unaff_retaddr;
  _LDBL12 _Stack_18;
  undefined1 auStack_c [4];
  uint uStack_8;
  
  uStack_8 = DAT_008e31bc ^ unaff_retaddr;
  FUN_008346e2(&_Stack_18,auStack_c,param_2,1,0,0,0);
  __ld12told(&_Stack_18,param_1);
  return;
}

