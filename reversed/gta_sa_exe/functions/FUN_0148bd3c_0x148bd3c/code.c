/*
 * Decompiled function
 * Entry address: 0x148bd3c
 * Signature: undefined FUN_0148bd3c(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _wcsncpy @ 0x148eb80 | (global)
 * CALLEE: _strncpy @ 0x148eeec | (global)
 * TYPE: wchar_t * | wchar_t
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: undefined4 | undefined4
 * TYPE: typedef size_t uint | typedef size_t uint
 */

undefined4
FUN_0148bd3c(undefined4 param_1,int param_2,uint param_3,undefined4 param_4,wchar_t *param_5,
            size_t param_6)

{
  undefined4 uStack_8;
  
  uStack_8 = 0x80070057;
  if (param_3 != 1) {
    if (param_3 == 2) {
      return 0;
    }
    if (param_3 != 5) {
      return 0x80070057;
    }
  }
  if (param_2 == 0) {
    if ((param_3 & 5) == 5) {
      _wcsncpy(param_5,(wchar_t *)0x100117f8,param_6);
      param_5[param_6 - 1] = L'\0';
    }
    else {
      _strncpy((char *)param_5,(char *)0x10011824,param_6);
      *(undefined1 *)((int)param_5 + (param_6 - 1)) = 0;
    }
    uStack_8 = 0;
  }
  return uStack_8;
}

