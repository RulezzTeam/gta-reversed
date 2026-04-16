/*
 * Decompiled function
 * Entry address: 0x148c4ac
 * Signature: undefined FUN_0148c4ac(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0148f802 @ 0x148f802 | (global)
 * CALLEE: ? @ (ram, 0x10011104, 4) | (global)
 * CALLEE: _fseek @ 0x148f74a | (global)
 * CALLEE: FUN_0148f661 @ 0x148f661 | (global)
 * CALLEE: _malloc @ 0x148eb36 | (global)
 * CALLEE: _memset @ 0x148e8ac | (global)
 * CALLEE: _fclose @ 0x148f60b | (global)
 * CALLEE: FUN_0148c5fc @ 0x148c5fc | (global)
 * TYPE: int | int
 * TYPE: FILE * | FILE
 * TYPE: undefined4 | undefined4
 * TYPE: uint | uint
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0148c4ac(undefined4 param_1)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  int iStack_c;
  FILE *pFStack_8;
  
  iStack_c = 5;
  while ((0 < iStack_c &&
         (pFStack_8 = (FILE *)FUN_0148f802(param_1,0x100140bc), pFStack_8 == (FILE *)0x0))) {
    iStack_c = iStack_c + -1;
    (*_DAT_10011104)(1000);
  }
  if (pFStack_8 == (FILE *)0x0) {
    uVar1 = 0;
  }
  else {
    _fseek(pFStack_8,0,0);
    uVar2 = FUN_0148f661(&DAT_10014898,1,0x40,pFStack_8);
    if ((uVar2 < 0x40) || (_DAT_10014898 != 0x5a4d)) {
      uVar1 = 0;
    }
    else {
      _DAT_100148e0 = _DAT_100148d4;
      if (((int)_DAT_100148d4 < 1) || (0x1000 < (int)_DAT_100148d4)) {
        uVar1 = 0;
      }
      else {
        _DAT_100148d8 = _malloc(_DAT_100148d4);
        if (_DAT_100148d8 == (void *)0x0) {
          uVar1 = 0;
        }
        else {
          _memset(_DAT_100148d8,0,_DAT_100148e0);
          _fseek(pFStack_8,0,0);
          iVar3 = FUN_0148f661(_DAT_100148d8,1,_DAT_100148e0,pFStack_8);
          if (iVar3 < (int)_DAT_100148e0) {
            uVar1 = 0;
          }
          else {
            _fclose(pFStack_8);
            uVar1 = FUN_0148c5fc();
          }
        }
      }
    }
  }
  return uVar1;
}

