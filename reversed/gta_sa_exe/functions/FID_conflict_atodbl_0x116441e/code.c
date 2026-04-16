/*
 * Decompiled function
 * Entry address: 0x116441e
 * Signature: int FID_conflict:__atodbl(_CRT_FLOAT * _Result, char * _Str)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_01165f11 @ 0x1165f11 | (global)
 * CALLEE: FID_conflict:__ld12tod @ 0x11643f2 | (global)
 * TYPE: typedef INTRNCVT_STATUS enum_3272 | typedef INTRNCVT_STATUS enum_3272
 * TYPE: _CRT_FLOAT * | _CRT_FLOAT
 * TYPE: char * | char
 * TYPE: undefined4 | undefined4
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* Library Function - Multiple Matches With Different Base Names
    __atodbl
    __atoflt
   
   Library: Visual Studio 2003 Release */

int __cdecl FID_conflict___atodbl(_CRT_FLOAT *_Result,char *_Str)

{
  INTRNCVT_STATUS IVar1;
  undefined1 auStack_18 [4];
  _LDBL12 _Stack_14;
  undefined4 uStack_8;
  
  uStack_8 = DAT_014cafb0;
  FUN_01165f11(&_Stack_14,auStack_18,_Str,0,0,0,0);
  IVar1 = FID_conflict___ld12tod(&_Stack_14,(_CRT_DOUBLE *)_Result);
  return IVar1;
}

