/*
 * Decompiled function
 * Entry address: 0xe3c710
 * Signature: undefined FUN_00e3c710(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: operator_new @ 0x115c14d | (global)
 * CALLEE: CreateIndirect @ 0x108b690 | CDialog
 * CALLEE: _memcpy @ 0x115b060 | (global)
 * CALLEE: _free @ 0x115be08 | (global)
 * TYPE: DLGTEMPLATE * | DLGTEMPLATE
 * TYPE: CWnd * | CWnd
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: void * | void
 */

undefined4 FUN_00e3c710(DLGTEMPLATE *param_1,CWnd *param_2)

{
  int iVar1;
  undefined4 uVar2;
  void *_Src;
  undefined4 *in_ECX;
  
  iVar1 = (**(code **)*in_ECX)();
  if ((int)param_2 % iVar1 == 0) {
    _Src = operator_new((uint)param_2);
    if (_Src == (void *)0x0) {
      uVar2 = 5;
    }
    else {
      CDialog::CreateIndirect((CDialog *)(in_ECX + 1),param_1,param_2,_Src);
      _memcpy(param_1,_Src,(size_t)param_2);
      _free(_Src);
      uVar2 = 0;
    }
  }
  else {
    uVar2 = 2;
  }
  return uVar2;
}

