/*
 * Decompiled function
 * Entry address: 0x82ac0e
 * Signature: undefined FUN_0082ac0e(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: terminate @ 0x827a92 | (global)
 * CALLEE: _ValidateExecute @ 0x832ecf | (global)
 * CALLEE: ? @ (ram, 0xc9ac74, 4) | (global)
 * TYPE: typedef LONG long | typedef LONG long
 * TYPE: int | int
 * TYPE: typedef PEXCEPTION_RECORD EXCEPTION_RECORD * | typedef PEXCEPTION_RECORD EXCEPTION_RECORD
 * TYPE: _EXCEPTION_POINTERS * | _EXCEPTION_POINTERS
 */

LONG FUN_0082ac0e(_EXCEPTION_POINTERS *param_1)

{
  PEXCEPTION_RECORD pEVar1;
  int iVar2;
  LONG LVar3;
  
  pEVar1 = param_1->ExceptionRecord;
  if (((pEVar1->ExceptionCode == 0xe06d7363) && (pEVar1->NumberParameters == 3)) &&
     (pEVar1->ExceptionInformation[0] == 0x19930520)) {
    terminate();
  }
  if ((lpTopLevelExceptionFilter_00c9ac74 != (LPTOP_LEVEL_EXCEPTION_FILTER)0x0) &&
     (iVar2 = _ValidateExecute((_func_int *)lpTopLevelExceptionFilter_00c9ac74), iVar2 != 0)) {
    LVar3 = (*lpTopLevelExceptionFilter_00c9ac74)(param_1);
    return LVar3;
  }
  return 0;
}

