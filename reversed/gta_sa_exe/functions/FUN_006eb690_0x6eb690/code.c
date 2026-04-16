/*
 * Decompiled function
 * Entry address: 0x6eb690
 * Signature: undefined FUN_006eb690(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_006e8580 @ 0x6e8580 | (global)
 * CALLEE: FUN_006e81e0 @ 0x6e81e0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: char | char
 * TYPE: float * | float
 */

undefined4
FUN_006eb690(undefined4 param_1,undefined4 param_2,float param_3,float *param_4,char param_5,
            undefined4 param_6)

{
  char cVar1;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  cVar1 = FUN_006e8580(param_1,param_2,param_3,param_4,&uStack_4,&uStack_8);
  if (cVar1 == '\0') {
    return 0;
  }
  if ((param_5 == '\0') && (3.0 < *param_4 - param_3)) {
    *param_4 = 0.0;
    return 0;
  }
  FUN_006e81e0(param_1,param_2,param_4,uStack_4,uStack_8,param_6);
  return 1;
}

