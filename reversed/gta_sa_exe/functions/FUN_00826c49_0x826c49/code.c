/*
 * Decompiled function
 * Entry address: 0x826c49
 * Signature: undefined FUN_00826c49(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00832e1c @ 0x832e1c | (global)
 * CALLEE: FUN_00832ceb @ 0x832ceb | (global)
 * CALLEE: __cftoe2 @ 0x826b9b | (global)
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 * TYPE: uint | uint
 * TYPE: int[4] | int[4
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int FUN_00826c49(undefined4 *param_1,int param_2,int param_3,undefined4 param_4)

{
  uint unaff_retaddr;
  undefined1 auStack_30 [24];
  int aiStack_18 [4];
  uint uStack_8;
  
  uStack_8 = DAT_008e31bc ^ unaff_retaddr;
  FUN_00832e1c(*param_1,param_1[1],aiStack_18,auStack_30);
  FUN_00832ceb((uint)(0 < param_3) + param_2 + (uint)(aiStack_18[0] == 0x2d),param_3 + 1,aiStack_18)
  ;
  __cftoe2(param_3,param_4,0);
  return param_2;
}

