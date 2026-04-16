/*
 * Decompiled function
 * Entry address: 0x4e4a20
 * Signature: undefined FUN_004e4a20(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004d9c10 @ 0x4d9c10 | (global)
 * TYPE: int | int
 * TYPE: short | short
 * TYPE: uint | uint
 * TYPE: ushort | ushort
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004e4a20(short param_1)

{
  ushort uVar1;
  short sVar2;
  uint uVar3;
  short sVar4;
  int in_ECX;
  
  if ((-1 < param_1) && (param_1 < 0x168)) {
    sVar4 = 0;
    uVar1 = (ushort)_DAT_008c6a68;
    uVar3 = _DAT_008c6a68;
    while ((uVar1 != 0xffff && ((short)uVar3 != param_1))) {
      sVar4 = sVar4 + 1;
      uVar1 = (&DAT_008c6a68)[sVar4 * 8];
      uVar3 = (uint)uVar1;
    }
    if ((&DAT_008c6a68)[sVar4 * 8] != -1) {
      sVar2 = FUN_004d9c10(1,1000);
      if ((0x153 < param_1) && (param_1 < 0x167)) {
        *(int *)(in_ECX + 0xb4 + (short)(param_1 + -0x154) * 4) =
             (short)(sVar2 + *(short *)(&DAT_008c6a74 + sVar4 * 0x10)) + DAT_00b7cb84;
        return;
      }
      (&DAT_00b61670)[param_1] =
           (short)(sVar2 + *(short *)(&DAT_008c6a74 + sVar4 * 0x10)) + DAT_00b7cb84;
    }
  }
  return;
}

