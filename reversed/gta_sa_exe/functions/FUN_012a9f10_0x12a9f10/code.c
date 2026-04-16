/*
 * Decompiled function
 * Entry address: 0x12a9f10
 * Signature: undefined FUN_012a9f10(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: operator_new @ 0x115c14d | (global)
 * CALLEE: _memcpy @ 0x115b060 | (global)
 * CALLEE: FUN_012a5610 @ 0x12a5610 | (global)
 * CALLEE: _memset @ 0x115ae00 | (global)
 * CALLEE: FUN_012a5a40 @ 0x12a5a40 | (global)
 * CALLEE: _free @ 0x115be08 | (global)
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: undefined4 | undefined4
 * TYPE: char * | char
 * TYPE: void * | void
 */

undefined4 FUN_012a9f10(void *param_1,int param_2)

{
  uint _Size;
  char *_Dst;
  undefined4 uVar1;
  int iVar2;
  char *pcStack_18;
  
  _Size = (param_2 - (int)param_1) + 1;
  _Dst = operator_new(_Size);
  if (_Dst == (char *)0x0) {
    uVar1 = 0;
  }
  else {
    _memcpy(_Dst,param_1,_Size);
    pcStack_18 = _Dst;
    while ((pcStack_18 < _Dst + (param_2 - (int)param_1) &&
           (iVar2 = FUN_012a5610(pcStack_18), -1 < iVar2))) {
      if (iVar2 != 1 && -1 < iVar2 + -1) {
        _memset(pcStack_18 + 1,0,iVar2 - 1);
      }
      if ((*pcStack_18 == -0x34) || (*pcStack_18 == -0x70)) {
        *pcStack_18 = '\0';
      }
      pcStack_18 = pcStack_18 + iVar2;
    }
    uVar1 = FUN_012a5a40((int)(_Dst + (param_2 - (int)param_1)) - (int)_Dst,_Dst,0);
    _free(_Dst);
  }
  return uVar1;
}

