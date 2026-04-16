/*
 * Decompiled function
 * Entry address: 0x5dd780
 * Signature: undefined FUN_005dd780(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005dd6c0 @ 0x5dd6c0 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_005dd780(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  uVar1 = FUN_005dd6c0();
  if ((char)uVar1 == '\0') {
    return uVar1;
  }
  iVar3 = 0;
  DAT_00c03988 = 0;
  _DAT_00c0398c = 0;
  _DAT_00c03990 = 0;
  _DAT_00c03994 = 0;
  DAT_00c03984 = &DAT_00c03a48;
  do {
    (&DAT_00c03a48)[iVar3 * 0x15] = 0;
    (&DAT_00c03a4c)[iVar3 * 0x15] = 0;
    (&DAT_00c03a50)[iVar3 * 0x15] = 0;
    (&DAT_00c03a54)[iVar3 * 0x15] = 0;
    (&DAT_00c03a58)[iVar3 * 0x15] = 0;
    (&DAT_00c03a5c)[iVar3 * 0x15] = 0;
    (&DAT_00c03a60)[iVar3 * 0x15] = 0;
    (&DAT_00c03a64)[iVar3 * 0x15] = 0;
    (&DAT_00c03a68)[iVar3 * 0x15] = 0;
    (&DAT_00c03a6c)[iVar3 * 0x15] = 0;
    (&DAT_00c03a70)[iVar3 * 0x15] = 0;
    (&DAT_00c03a74)[iVar3 * 0x15] = 0;
    (&DAT_00c03a8e)[iVar3 * 0x54] = 0;
    (&DAT_00c03a88)[iVar3 * 0x15] = 0;
    (&DAT_00c03a8c)[iVar3 * 0x2a] = 0;
    if (iVar3 == 0) {
      DAT_00c03a98 = 0;
LAB_005dd866:
      (&DAT_00c03a94)[iVar3 * 0x15] = &DAT_00c03a9c + iVar3 * 0x15;
    }
    else {
      (&DAT_00c03a98)[iVar3 * 0x15] = &DAT_00c039f4 + iVar3 * 0x15;
      if (iVar3 != 0xff) goto LAB_005dd866;
      _DAT_00c08e40 = 0;
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 < 0x100);
  DAT_00c0399c = 0;
  DAT_00c03998 = &DAT_00c08e48;
  iVar3 = 0;
  do {
    iVar2 = iVar3 * 0x14;
    (&DAT_00c08e48)[iVar3 * 5] = 0;
    (&DAT_00c08e4c)[iVar3 * 5] = 0;
    (&DAT_00c08e50)[iVar3 * 10] = 0;
    if (iVar3 == 0) {
      _DAT_00c08e58 = 0;
LAB_005dd8b4:
      (&DAT_00c08e54)[iVar3 * 5] = &DAT_00c08e5c + iVar3 * 5;
    }
    else {
      *(int *)(&DAT_00c08e58 + iVar2) = iVar2 + 0xc08e34;
      if (iVar3 != 0x27) goto LAB_005dd8b4;
      _DAT_00c09160 = 0;
    }
    iVar3 = iVar3 + 1;
    if (0x27 < iVar3) {
      return CONCAT31((int3)((uint)iVar2 >> 8),1);
    }
  } while( true );
}

