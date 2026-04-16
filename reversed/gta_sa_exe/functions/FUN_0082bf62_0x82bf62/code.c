/*
 * Decompiled function
 * Entry address: 0x82bf62
 * Signature: undefined FUN_0082bf62(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_008346e2 @ 0x8346e2 | (global)
 * CALLEE: FID_conflict:__ld12tod @ 0x832b79 | (global)
 * TYPE: typedef INTRNCVT_STATUS enum_3272 | typedef INTRNCVT_STATUS enum_3272
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: /stdlib.h/_CRT_DOUBLE
pack()
Structure _CRT_DOUBLE {
   0   double   8   x   ""
}
Length: 8 Alignmen | /stdlib.h/_CRT_DOUBLE
pack()
Structure _CRT_DOUBLE {
   0   double   8   x   ""
}
Length: 8 Alignment: 8
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_0082bf62(uint *param_1,int param_2)

{
  uint uVar1;
  INTRNCVT_STATUS IVar2;
  uint uVar3;
  uint unaff_retaddr;
  _LDBL12 _Stack_20;
  _CRT_DOUBLE _Stack_14;
  int iStack_c;
  uint uStack_8;
  
  uStack_8 = DAT_008e31bc ^ unaff_retaddr;
  uVar3 = 0;
  uVar1 = FUN_008346e2(&_Stack_20,&iStack_c,param_2,0,0,0,0);
  if ((uVar1 & 4) == 0) {
    IVar2 = FID_conflict___ld12tod(&_Stack_20,&_Stack_14);
    if (((uVar1 & 2) != 0) || (IVar2 == INTRNCVT_OVERFLOW)) {
      uVar3 = 0x80;
    }
    if (((uVar1 & 1) != 0) || (IVar2 == INTRNCVT_UNDERFLOW)) {
      uVar3 = uVar3 | 0x100;
    }
  }
  else {
    uVar3 = 0x200;
    _Stack_14.x._0_4_ = 0;
    _Stack_14.x._4_4_ = 0;
  }
  *param_1 = uVar3;
  param_1[1] = iStack_c - param_2;
  param_1[4] = _Stack_14.x._0_4_;
  param_1[5] = _Stack_14.x._4_4_;
  return;
}

