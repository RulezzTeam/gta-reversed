/*
 * Decompiled function
 * Entry address: 0x83365f
 * Signature: undefined FUN_0083365f(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0082e318 @ 0x82e318 | (global)
 * CALLEE: __raise_exc @ 0x82e073 | (global)
 * CALLEE: __ctrlfp @ 0x82e8a7 | (global)
 * CALLEE: FUN_00833605 @ 0x833605 | (global)
 * CALLEE: __set_errno_from_matherr @ 0x82e53a | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: ushort * | ushort
 * TYPE: undefined8 | undefined8
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_0083365f(int param_1,int *param_2,ushort *param_3)

{
  int iVar1;
  uint unaff_retaddr;
  undefined4 uVar2;
  uint uStack_94;
  undefined1 auStack_90 [48];
  undefined8 uStack_60;
  uint uStack_50;
  uint uStack_14;
  
  uStack_14 = DAT_008e31bc ^ unaff_retaddr;
  uStack_94 = (uint)*param_3;
  iVar1 = *param_2;
  if (iVar1 == 1) {
LAB_008336ba:
    uVar2 = 8;
  }
  else if (iVar1 == 2) {
    uVar2 = 4;
  }
  else if (iVar1 == 3) {
    uVar2 = 0x11;
  }
  else if (iVar1 == 4) {
    uVar2 = 0x12;
  }
  else {
    if (iVar1 == 5) goto LAB_008336ba;
    if (iVar1 == 7) {
      *param_2 = 1;
      goto LAB_00833716;
    }
    if (iVar1 != 8) goto LAB_00833716;
    uVar2 = 0x10;
  }
  iVar1 = FUN_0082e318(uVar2,param_2 + 6,uStack_94);
  if (iVar1 == 0) {
    if (((param_1 == 0x10) || (param_1 == 0x16)) || (param_1 == 0x1d)) {
      uStack_60 = *(undefined8 *)(param_2 + 4);
      uStack_50 = uStack_50 & 0xffffffe3 | 3;
    }
    else {
      uStack_50 = uStack_50 & 0xfffffffe;
    }
    __raise_exc(auStack_90,&uStack_94,uVar2,param_1,param_2 + 2,param_2 + 6);
  }
LAB_00833716:
  __ctrlfp(uStack_94,0xffff);
  if (((*param_2 != 8) && (DAT_008e3ae0 == 0)) && (iVar1 = FUN_00833605(param_2), iVar1 != 0)) {
    return;
  }
  __set_errno_from_matherr(*param_2);
  return;
}

