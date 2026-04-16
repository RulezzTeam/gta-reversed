/*
 * Decompiled function
 * Entry address: 0x590320
 * Signature: undefined FUN_00590320(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: thunk_FUN_00745270 @ 0x619410 | (global)
 * TYPE: int | int
 * TYPE: float | float
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00590320(void)

{
  float fVar1;
  int iVar2;
  
  if ((DAT_00bab318 != '\0') && (DAT_00bab319 = 0, DAT_00bab31a != '\0')) {
    DAT_00bab31a = '\0';
    iVar2 = thunk_FUN_00745270();
    fVar1 = (float)iVar2;
    if (iVar2 < 0) {
      fVar1 = fVar1 + 4.2949673e+09;
    }
    _DAT_00bab32c = (fVar1 * 0.001 - _DAT_00bab328) + _DAT_00bab32c;
  }
  return;
}

