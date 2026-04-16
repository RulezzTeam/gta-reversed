/*
 * Decompiled function
 * Entry address: 0x4e6c30
 * Signature: undefined FUN_004e6c30(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00506ea0 @ 0x506ea0 | (global)
 * TYPE: int | int
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004e6c30(void)

{
  int iVar1;
  int iVar2;
  
  FUN_00506ea0(0x30,0,0x3f800000);
  _DAT_00b61d14 = 0x10001;
  DAT_00b61d50 = DAT_00b7cb84 + DAT_008c8140;
  _DAT_00b61d18 = 0x10001;
  DAT_00b61d4c = 0;
  DAT_00b61d48 = 0;
  DAT_00b61d10 = 0;
  DAT_00b61cfc = 0;
  _DAT_00b61cf8 = 0;
  _DAT_00b61d1c = 1;
  iVar1 = 0;
  iVar2 = 5;
  do {
    *(undefined2 *)(&DAT_00b61d36 + iVar1) = 0xffff;
    *(undefined2 *)((int)&DAT_00b61d34 + iVar1) = 0xffff;
    *(undefined2 *)(&DAT_00b61d22 + iVar1) = 0xffff;
    *(undefined2 *)((int)&DAT_00b61d20 + iVar1) = 0xffff;
    iVar1 = iVar1 + 4;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}

