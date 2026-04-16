/*
 * Decompiled function
 * Entry address: 0x4e4470
 * Signature: undefined FUN_004e4470(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: uint | uint
 * TYPE: short | short
 * TYPE: ushort | ushort
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 FUN_004e4470(short param_1,short param_2)

{
  ushort uVar1;
  uint uVar2;
  short sVar3;
  
  if ((((-1 < param_1) && (param_1 < 0x168)) && (-1 < param_2)) && (param_2 < 6)) {
    sVar3 = 0;
    uVar1 = (ushort)_DAT_008c6a68;
    uVar2 = _DAT_008c6a68;
    while ((uVar1 != 0xffff && ((short)uVar2 != param_1))) {
      sVar3 = sVar3 + 1;
      uVar1 = (&DAT_008c6a68)[sVar3 * 8];
      uVar2 = (uint)uVar1;
    }
    if ((&DAT_008c6a68)[sVar3 * 8] != -1) {
      return *(undefined2 *)(&DAT_008c6a6a + ((int)param_2 + sVar3 * 8) * 2);
    }
  }
  return 0xffff;
}

