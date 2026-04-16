/*
 * Decompiled function
 * Entry address: 0x82e6ff
 * Signature: undefined FUN_0082e6ff(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0082e318 @ 0x82e318 | (global)
 * CALLEE: __raise_exc @ 0x82e073 | (global)
 * CALLEE: __errcode @ 0x82e582 | (global)
 * CALLEE: __umatherr @ 0x82e5af | (global)
 * CALLEE: __set_errno_from_matherr @ 0x82e53a | (global)
 * CALLEE: __ctrlfp @ 0x82e8a7 | (global)
 * TYPE: undefined8 | undefined8
 * TYPE: undefined4 | undefined4
 * TYPE: float10 | float10
 * TYPE: int | int
 * TYPE: double | double
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

float10 FUN_0082e6ff(undefined4 param_1,undefined4 param_2,undefined8 param_3,double param_4,
                    undefined4 param_5)

{
  int iVar1;
  float10 fVar2;
  
  iVar1 = FUN_0082e318(param_1,&param_4,param_5);
  if (iVar1 == 0) {
    __raise_exc();
  }
  iVar1 = __errcode(param_1);
  if ((DAT_008e3ae0 == 0) && (iVar1 != 0)) {
    fVar2 = (float10)__umatherr(iVar1,param_2,param_3,0,param_4,param_5);
  }
  else {
    __set_errno_from_matherr(iVar1);
    __ctrlfp();
    fVar2 = (float10)param_4;
  }
  return fVar2;
}

