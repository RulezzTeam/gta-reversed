/*
 * Decompiled function
 * Entry address: 0x116213f
 * Signature: undefined __except1(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: __handle_exc @ 0x1161dd6 | (global)
 * CALLEE: __raise_exc @ 0x1161b31 | (global)
 * CALLEE: __errcode @ 0x1162020 | (global)
 * CALLEE: __umatherr @ 0x116204d | (global)
 * CALLEE: __set_errno @ 0x1161ffa | (global)
 * CALLEE: __ctrlfp @ 0x116234f | (global)
 * TYPE: float10 | float10
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: double | double
 * TYPE: undefined8 | undefined8
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* Library Function - Single Match
    __except1
   
   Library: Visual Studio 2003 Release */

float10 __except1(undefined4 param_1,undefined4 param_2,undefined8 param_3,double param_4,
                 undefined4 param_5)

{
  int iVar1;
  float10 fVar2;
  
  iVar1 = __handle_exc(param_1,&param_4,param_5);
  if (iVar1 == 0) {
    __raise_exc();
  }
  iVar1 = __errcode(param_1);
  if ((DAT_014cb570 == 0) && (iVar1 != 0)) {
    fVar2 = (float10)__umatherr(iVar1,param_2,param_3,0,param_4,param_5);
  }
  else {
    __set_errno(iVar1);
    __ctrlfp();
    fVar2 = (float10)param_4;
  }
  return fVar2;
}

