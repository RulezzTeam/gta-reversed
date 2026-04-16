/*
 * Decompiled function
 * Entry address: 0x826d59
 * Signature: undefined FUN_00826d59(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00832e1c @ 0x832e1c | (global)
 * CALLEE: FUN_00832ceb @ 0x832ceb | (global)
 * CALLEE: FUN_00826cbd @ 0x826cbd | (global)
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 * TYPE: uint | uint
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int FUN_00826d59(undefined4 *param_1,int param_2,int param_3)

{
  uint unaff_retaddr;
  undefined1 auStack_30 [24];
  int iStack_18;
  int iStack_14;
  uint uStack_8;
  
  uStack_8 = DAT_008e31bc ^ unaff_retaddr;
  FUN_00832e1c(*param_1,param_1[1],&iStack_18,auStack_30);
  FUN_00832ceb((uint)(iStack_18 == 0x2d) + param_2,iStack_14 + param_3,&iStack_18);
  FUN_00826cbd(param_2,param_3,0);
  return param_2;
}

