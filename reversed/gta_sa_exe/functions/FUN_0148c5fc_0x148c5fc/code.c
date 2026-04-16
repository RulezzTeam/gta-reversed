/*
 * Decompiled function
 * Entry address: 0x148c5fc
 * Signature: undefined FUN_0148c5fc(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0148c68c @ 0x148c68c | (global)
 * CALLEE: FUN_0148c72c @ 0x148c72c | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0148c5fc(void)

{
  undefined4 uVar1;
  int iVar2;
  
  _DAT_100148e8 = _DAT_100148d8 + -8 + _DAT_100148e0;
  _DAT_100148dc = (uint)*(ushort *)(_DAT_100148e8 + 2);
  if ((_DAT_100148dc < 0x40) || (_DAT_100148e0 < (int)_DAT_100148dc)) {
    uVar1 = 0;
  }
  else {
    _DAT_100148e4 = _DAT_100148d8 + _DAT_100148dc;
    FUN_0148c68c();
    if (*(short *)(_DAT_100148e4 + 2) == 0x28) {
      iVar2 = FUN_0148c72c();
      if (iVar2 == 0) {
        uVar1 = 0;
      }
      else {
        _DAT_100148ec = 1;
        uVar1 = 1;
      }
    }
    else {
      uVar1 = 0;
    }
  }
  return uVar1;
}

