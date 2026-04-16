/*
 * Decompiled function
 * Entry address: 0x11563e0
 * Signature: undefined FUN_011563e0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _isupper @ 0x115cd67 | (global)
 * CALLEE: _islower @ 0x115cd90 | (global)
 * CALLEE: _toupper @ 0x115c4d8 | (global)
 * CALLEE: _isdigit @ 0x115cdb9 | (global)
 * TYPE: int | int
 * TYPE: char | char
 */

int FUN_011563e0(char param_1)

{
  int iVar1;
  
  iVar1 = _isupper((int)param_1);
  if (iVar1 == 0) {
    iVar1 = _islower((int)param_1);
    if (iVar1 == 0) {
      iVar1 = _isdigit((int)param_1);
      if (iVar1 == 0) {
        iVar1 = 0;
      }
      else {
        iVar1 = (int)param_1;
      }
    }
    else {
      iVar1 = _toupper((int)param_1);
    }
  }
  else {
    iVar1 = (int)param_1;
  }
  return iVar1;
}

