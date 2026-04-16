/*
 * Decompiled function
 * Entry address: 0x832c21
 * Signature: undefined FUN_00832c21(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_008346e2 @ 0x8346e2 | (global)
 * CALLEE: FID_conflict:__ld12tod @ 0x832b79 | (global)
 * TYPE: _CRT_DOUBLE * | _CRT_DOUBLE
 * TYPE: undefined4 | undefined4
 * TYPE: uint | uint
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00832c21(_CRT_DOUBLE *param_1,undefined4 param_2)

{
  uint unaff_retaddr;
  _LDBL12 _Stack_18;
  undefined1 auStack_c [4];
  uint uStack_8;
  
  uStack_8 = DAT_008e31bc ^ unaff_retaddr;
  FUN_008346e2(&_Stack_18,auStack_c,param_2,0,0,0,0);
  FID_conflict___ld12tod(&_Stack_18,param_1);
  return;
}

