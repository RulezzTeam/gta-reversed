/*
 * Decompiled function
 * Entry address: 0x832e1c
 * Signature: undefined FUN_00832e1c(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ___dtold @ 0x832d62 | (global)
 * CALLEE: FUN_00835f6d @ 0x835f6d | (global)
 * CALLEE: FUN_00826590 @ 0x826590 | (global)
 * TYPE: short | short
 * TYPE: char | char
 * TYPE: undefined4 | undefined4
 * TYPE: undefined2 | undefined2
 * TYPE: uint | uint
 * TYPE: int * | int
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int * FUN_00832e1c(undefined4 param_1,undefined4 param_2,int *param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  uint unaff_retaddr;
  short sStack_30;
  char cStack_2e;
  undefined1 auStack_2c [24];
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined2 uStack_c;
  uint uStack_8;
  
  uStack_8 = DAT_008e31bc ^ unaff_retaddr;
  ___dtold(&uStack_14,&param_1);
  iVar3 = FUN_00835f6d(uStack_14,uStack_10,uStack_c,0x11,0,&sStack_30);
  iVar2 = param_4;
  piVar1 = param_3;
  param_3[2] = iVar3;
  *param_3 = (int)cStack_2e;
  param_3[1] = (int)sStack_30;
  FUN_00826590(param_4,auStack_2c);
  piVar1[3] = iVar2;
  return piVar1;
}

