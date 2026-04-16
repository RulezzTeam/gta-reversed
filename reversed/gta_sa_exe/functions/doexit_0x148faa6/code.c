/*
 * Decompiled function
 * Entry address: 0x148faa6
 * Signature: undefined doexit(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (ram, 0x10011108, 4) | (global)
 * CALLEE: ? @ (ram, 0x10011138, 4) | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: ___crtExitProcess @ 0x148fa0c | (global)
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 * TYPE: bool | bool
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    _doexit
   
   Library: Visual Studio 2003 Release */

void __cdecl doexit(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  bool bVar3;
  
  if (_DAT_100149d8 == 1) {
    uVar1 = (*_DAT_10011108)(param_1);
    (*_DAT_10011138)(uVar1);
  }
  _DAT_100149d4 = 1;
  DAT_100149d0 = (undefined1)param_3;
  if (param_2 == 0) {
    if (_DAT_10015f6c != (undefined4 *)0x0) {
      _DAT_10015f68 = _DAT_10015f68 + -1;
      bVar3 = _DAT_10015f68 < _DAT_10015f6c;
      while (!bVar3) {
        if ((code *)*_DAT_10015f68 != (code *)0x0) {
          (*(code *)*_DAT_10015f68)();
        }
        _DAT_10015f68 = _DAT_10015f68 + -1;
        bVar3 = _DAT_10015f68 < _DAT_10015f6c;
      }
    }
    puVar2 = (undefined4 *)&DAT_10014030;
    do {
      if ((code *)*puVar2 != (code *)0x0) {
        (*(code *)*puVar2)();
      }
      puVar2 = puVar2 + 1;
    } while (puVar2 < (undefined4 *)0x10014038);
  }
  puVar2 = (undefined4 *)&DAT_1001403c;
  do {
    if ((code *)*puVar2 != (code *)0x0) {
      (*(code *)*puVar2)();
    }
    puVar2 = puVar2 + 1;
  } while (puVar2 < (undefined4 *)0x10014044);
  if (param_3 == 0) {
    _DAT_100149d8 = 1;
    ___crtExitProcess(param_1);
  }
  return;
}

