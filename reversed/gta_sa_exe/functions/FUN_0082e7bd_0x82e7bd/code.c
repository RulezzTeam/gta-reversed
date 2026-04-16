/*
 * Decompiled function
 * Entry address: 0x82e7bd
 * Signature: undefined FUN_0082e7bd(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0082e318 @ 0x82e318 | (global)
 * CALLEE: __raise_exc @ 0x82e073 | (global)
 * CALLEE: __errcode @ 0x82e582 | (global)
 * CALLEE: __umatherr @ 0x82e5af | (global)
 * CALLEE: __set_errno_from_matherr @ 0x82e53a | (global)
 * CALLEE: __ctrlfp @ 0x82e8a7 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: undefined8 | undefined8
 * TYPE: double | double
 * TYPE: int | int
 * TYPE: float10 | float10
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

float10 FUN_0082e7bd(undefined4 param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4,
                    double param_5,undefined4 param_6)

{
  int iVar1;
  float10 fVar2;
  
  iVar1 = FUN_0082e318(param_1,&param_5,param_6);
  if (iVar1 == 0) {
    __raise_exc();
  }
  iVar1 = __errcode(param_1);
  if ((DAT_008e3ae0 == 0) && (iVar1 != 0)) {
    fVar2 = (float10)__umatherr(iVar1,param_2,param_3,param_4,param_5,param_6);
  }
  else {
    __set_errno_from_matherr(iVar1);
    __ctrlfp();
    fVar2 = (float10)param_5;
  }
  return fVar2;
}

