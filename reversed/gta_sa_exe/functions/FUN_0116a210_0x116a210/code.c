/*
 * Decompiled function
 * Entry address: 0x116a210
 * Signature: undefined FUN_0116a210(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0115f218 @ 0x115f218 | (global)
 * CALLEE: FUN_012aa8d6 @ 0x12aa8d6 | (global)
 * CALLEE: _wcsstr @ 0x12aa8f2 | (global)
 * CALLEE: _wcscat @ 0x12aa8ac | (global)
 * TYPE: wchar_t * | wchar_t
 * TYPE: int | int
 */

int FUN_0116a210(wchar_t *param_1,wchar_t *param_2,wchar_t *param_3,wchar_t *param_4)

{
  int iVar1;
  wchar_t *pwVar2;
  int iStack_c;
  wchar_t *pwStack_8;
  
  iStack_c = 0;
  pwStack_8 = param_3;
  iVar1 = FUN_0115f218(param_1,0);
  FUN_012aa8d6(param_4,&DAT_0154739c);
  while (pwVar2 = _wcsstr(pwStack_8,param_1), pwVar2 != (wchar_t *)0x0) {
    *pwVar2 = L'\0';
    _wcscat(param_4,pwStack_8);
    _wcscat(param_4,param_2);
    pwStack_8 = pwVar2 + iVar1;
    iStack_c = iStack_c + 1;
  }
  _wcscat(param_4,pwStack_8);
  return iStack_c;
}

