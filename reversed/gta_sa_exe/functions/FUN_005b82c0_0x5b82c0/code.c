/*
 * Decompiled function
 * Entry address: 0x5b82c0
 * Signature: undefined FUN_005b82c0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: thunk_FUN_015700d0 @ 0x406360 | (global)
 * CALLEE: FUN_005b6170 @ 0x5b6170 | (global)
 * TYPE: char * | char
 * TYPE: undefined1 * | undefined1
 * TYPE: int | int
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005b82c0(void)

{
  char *pcVar1;
  undefined1 *puVar2;
  int iVar3;
  
  DAT_008e4c90 = 0xffffffff;
  DAT_008e4c94 = 0xffffffff;
  DAT_008e4c98 = 0xffffffff;
  DAT_008e4c9c = 0xffffffff;
  DAT_008e4c8c = 0;
  DAT_008e4ca0 = 0xffffffff;
  DAT_008e4c68 = thunk_FUN_015700d0();
  iVar3 = 0;
  if (DAT_008e48d8 != '\0') {
    puVar2 = &DAT_008e48d8;
    do {
      if (0x8e4a57 < (int)puVar2) break;
      if (puVar2[0x28] != '\0') {
        FUN_005b6170(puVar2,iVar3);
      }
      pcVar1 = puVar2 + 0x30;
      puVar2 = puVar2 + 0x30;
      iVar3 = iVar3 + 1;
    } while (*pcVar1 != '\0');
  }
  _DAT_008e4c64 = 0;
  DAT_008e4c68 = DAT_008e4c68 >> 0xb;
  return;
}

