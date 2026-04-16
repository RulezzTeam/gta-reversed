/*
 * Decompiled function
 * Entry address: 0x4c7720
 * Signature: undefined FUN_004c7720(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: thunk_FUN_00405ac5 @ 0x72fb30 | (global)
 * CALLEE: _strstr @ 0x822650 | (global)
 * CALLEE: FUN_007322b0 @ 0x7322b0 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: char * | char
 * TYPE: undefined * * | undefined
 */

int FUN_004c7720(int param_1)

{
  undefined4 uVar1;
  char *pcVar2;
  char *_SubStr;
  undefined **_SubStr_00;
  
  uVar1 = *(undefined4 *)(param_1 + 4);
  _SubStr = "_dam";
  pcVar2 = (char *)thunk_FUN_00405ac5(uVar1);
  pcVar2 = _strstr(pcVar2,_SubStr);
  if (pcVar2 != (char *)0x0) {
    *(undefined1 *)(param_1 + 2) = 0;
    FUN_007322b0(param_1,2);
    return param_1;
  }
  _SubStr_00 = &PTR_LAB_0085c60c;
  pcVar2 = (char *)thunk_FUN_00405ac5(uVar1);
  pcVar2 = _strstr(pcVar2,(char *)_SubStr_00);
  if (pcVar2 != (char *)0x0) {
    FUN_007322b0(param_1,1);
  }
  return param_1;
}

