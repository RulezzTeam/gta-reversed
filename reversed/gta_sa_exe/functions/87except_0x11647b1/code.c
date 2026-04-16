/*
 * Decompiled function
 * Entry address: 0x11647b1
 * Signature: undefined __87except(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: __handle_exc @ 0x1161dd6 | (global)
 * CALLEE: __raise_exc @ 0x1161b31 | (global)
 * CALLEE: __ctrlfp @ 0x116234f | (global)
 * CALLEE: FUN_011647ae @ 0x11647ae | (global)
 * CALLEE: __set_errno @ 0x1161ffa | (global)
 * TYPE: uint | uint
 * TYPE: undefined4 | undefined4
 * TYPE: undefined8 | undefined8
 * TYPE: int * | int
 * TYPE: ushort * | ushort
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* Library Function - Single Match
    __87except
   
   Library: Visual Studio 2003 Release */

void __87except(int param_1,int *param_2,ushort *param_3)

{
  int iVar1;
  undefined4 uVar2;
  uint uStack_94;
  undefined1 auStack_90 [48];
  undefined8 uStack_60;
  uint uStack_50;
  undefined4 uStack_14;
  
  uStack_14 = DAT_014cafb0;
  uStack_94 = (uint)*param_3;
  iVar1 = *param_2;
  if (iVar1 == 1) {
LAB_01164809:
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
    if (iVar1 == 5) goto LAB_01164809;
    if (iVar1 == 7) {
      *param_2 = 1;
      goto LAB_01164865;
    }
    if (iVar1 != 8) goto LAB_01164865;
    uVar2 = 0x10;
  }
  iVar1 = __handle_exc(uVar2,param_2 + 6,uStack_94);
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
LAB_01164865:
  __ctrlfp(uStack_94,0xffff);
  if (((*param_2 != 8) && (DAT_014cb570 == 0)) && (iVar1 = FUN_011647ae(param_2), iVar1 != 0)) {
    return;
  }
  __set_errno(*param_2);
  return;
}

