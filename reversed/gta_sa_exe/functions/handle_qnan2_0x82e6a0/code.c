/*
 * Decompiled function
 * Entry address: 0x82e6a0
 * Signature: undefined __handle_qnan2(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: __umatherr @ 0x82e5af | (global)
 * CALLEE: FUN_0082b181 @ 0x82b181 | (global)
 * CALLEE: __ctrlfp @ 0x82e8a7 | (global)
 * TYPE: float10 | float10
 * TYPE: undefined4 * | undefined4
 * TYPE: double | double
 */

/* Library Function - Single Match
    __handle_qnan2
   
   Library: Visual Studio 2003 Release */

float10 __handle_qnan2(undefined4 param_1,double param_2,double param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  float10 fVar2;
  
  if (DAT_008e3ae0 == 0) {
    fVar2 = (float10)__umatherr(1,param_1,param_2,param_3,param_2 + param_3,param_4);
    return fVar2;
  }
  puVar1 = (undefined4 *)FUN_0082b181();
  *puVar1 = 0x21;
  __ctrlfp();
  return (float10)(param_2 + param_3);
}

