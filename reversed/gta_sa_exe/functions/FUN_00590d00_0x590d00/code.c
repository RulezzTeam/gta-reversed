/*
 * Decompiled function
 * Entry address: 0x590d00
 * Signature: undefined FUN_00590d00(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: thunk_FUN_00745270 @ 0x619410 | (global)
 * CALLEE: FUN_00590ac0 @ 0x590ac0 | (global)
 * CALLEE: FUN_00590570 @ 0x590570 | (global)
 * TYPE: float | float
 * TYPE: int | int
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00590d00(void)

{
  float fVar1;
  int iVar2;
  
  if (DAT_00bab318 != '\0') {
    DAT_008d0940 = DAT_008d0940 + 1;
    if (DAT_008d0944 != -1) {
      DAT_00bab330 = ((float)(DAT_008d0940 - DAT_008d0944) * 100.0) / (float)(0x8c - DAT_008d0944);
    }
    iVar2 = thunk_FUN_00745270();
    fVar1 = (float)iVar2;
    if (iVar2 < 0) {
      fVar1 = fVar1 + 4.2949673e+09;
    }
    fVar1 = fVar1 * 0.001;
    if (DAT_008d0940 == 0x8c) {
      FUN_00590ac0(1);
    }
    else {
      if (DAT_008d093c == 0) {
        if (fVar1 - _DAT_00bab340 < 5.5) {
LAB_00590d9c:
          FUN_00590570();
          return;
        }
      }
      else if (fVar1 - _DAT_00bab340 < 5.0) goto LAB_00590d9c;
      FUN_00590ac0(0);
      _DAT_00bab340 = fVar1;
      if (DAT_008d0944 == -1) {
        DAT_008d0944 = DAT_008d0940;
        return;
      }
    }
  }
  return;
}

