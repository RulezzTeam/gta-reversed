/*
 * Decompiled function
 * Entry address: 0x11620ed
 * Signature: undefined __handle_qnan1(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: __umatherr @ 0x116204d | (global)
 * CALLEE: __ctrlfp @ 0x116234f | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: float10 | float10
 * TYPE: double | double
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __handle_qnan1
   
   Library: Visual Studio 2003 Release */

float10 __handle_qnan1(undefined4 param_1,double param_2,undefined4 param_3)

{
  float10 fVar1;
  
  if (DAT_014cb570 == 0) {
    fVar1 = (float10)__umatherr(1,param_1,param_2,0,param_2,param_3);
    return fVar1;
  }
  _DAT_014227e8 = 0x21;
  __ctrlfp();
  return (float10)param_2;
}

