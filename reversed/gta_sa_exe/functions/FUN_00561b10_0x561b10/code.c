/*
 * Decompiled function
 * Entry address: 0x561b10
 * Signature: undefined FUN_00561b10(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (ram, 0xb7cb28, 4) | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: FUN_005618d0 @ 0x5618d0 | (global)
 * TYPE: longlong | longlong
 * TYPE: int | int
 * TYPE: char | char
 * TYPE: float | float
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00561b10(void)

{
  char cVar1;
  int iVar2;
  longlong lVar3;
  float fStack_c;
  
  if (DAT_00b7cb28 != (code *)0x0) {
    _DAT_00b7cb50 = (float)(DAT_00b7cb80 - DAT_00b7cb68);
    DAT_00b7cb40 = 1;
    if (DAT_00b7cb80 - DAT_00b7cb68 < 0) {
      _DAT_00b7cb50 = _DAT_00b7cb50 + 4.2949673e+09;
    }
    _DAT_00b7cb50 = 1000.0 / _DAT_00b7cb50;
    DAT_00b7cb6c = DAT_00b7cb70;
    DAT_00b7cb70 = DAT_00b7cb74;
    DAT_00b7cb74 = DAT_00b7cb78;
    DAT_00b7cb78 = DAT_00b7cb84;
    DAT_00b7cb68 = DAT_00b7cb80;
    lVar3 = (*DAT_00b7cb28)();
    cVar1 = DAT_00b7cb49;
    iVar2 = (int)((ulonglong)lVar3 >> 0x20);
    fStack_c = (float)(-(float10)(longlong)
                                 (((ulonglong)
                                   ((iVar2 - DAT_00b7cb3c) - (uint)((uint)lVar3 < DAT_00b7cb38)) &
                                  0x80000000) << 0x20) +
                      (float10)(lVar3 - CONCAT44(DAT_00b7cb3c,DAT_00b7cb38) & 0x7fffffffffffffff));
    if ((DAT_00b7cb49 == '\0') && (DAT_00b7cb48 == '\0')) {
      fStack_c = DAT_00b7cb64 * fStack_c;
    }
    DAT_00b7cb38 = (uint)lVar3;
    DAT_00b7cb3c = iVar2;
    DAT_00b7cb7c = FUN_00821b40();
    if ((cVar1 != '\0') || (DAT_00b7cb48 != '\0')) {
      fStack_c = 0.0;
    }
    FUN_005618d0(fStack_c);
    DAT_00b7cb4c = DAT_00b7cb4c + 1;
  }
  return;
}

