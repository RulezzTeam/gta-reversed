/*
 * Decompiled function
 * Entry address: 0x146ffdf
 * Signature: INTRNCVT_STATUS FID_conflict:__ld12tod(_LDBL12 * _Ifp, _CRT_DOUBLE * _D)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: __ld12cvt @ 0x146fe87 | (global)
 * TYPE: typedef INTRNCVT_STATUS enum_3272 | typedef INTRNCVT_STATUS enum_3272
 * TYPE: _LDBL12 * | _LDBL12
 * TYPE: _CRT_DOUBLE * | _CRT_DOUBLE
 */

/* Library Function - Multiple Matches With Different Base Names
    __ld12tod
    __ld12tof
   
   Library: Visual Studio 2003 Release */

INTRNCVT_STATUS __cdecl FID_conflict___ld12tod(_LDBL12 *_Ifp,_CRT_DOUBLE *_D)

{
  INTRNCVT_STATUS IVar1;
  
  IVar1 = __ld12cvt(_Ifp,_D,&DAT_00425c48);
  return IVar1;
}

