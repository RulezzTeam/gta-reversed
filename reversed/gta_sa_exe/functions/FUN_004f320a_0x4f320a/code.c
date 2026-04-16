/*
 * Decompiled function
 * Entry address: 0x4f320a
 * Signature: undefined FUN_004f320a(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: __stricmp @ 0x8229b6 | (global)
 * TYPE: char * | char
 * TYPE: int | int
 * TYPE: uint | uint
 */

undefined4 FUN_004f320a(void)

{
  int iVar1;
  int iVar2;
  char *unaff_EBP;
  uint uVar3;
  char *_Str1;
  
  iVar2 = 0;
  _Str1 = &DAT_008cbb28;
  uVar3 = 0;
  do {
    iVar1 = __stricmp(_Str1,unaff_EBP);
    if (iVar1 == 0) {
      return (&DAT_008cbb30)[iVar2 * 3];
    }
    uVar3 = uVar3 + 0xc;
    iVar2 = iVar2 + 1;
    _Str1 = _Str1 + 0xc;
  } while (uVar3 < 0x60);
  return 0;
}

