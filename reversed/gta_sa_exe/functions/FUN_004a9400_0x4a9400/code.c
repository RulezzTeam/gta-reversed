/*
 * Decompiled function
 * Entry address: 0x4a9400
 * Signature: undefined FUN_004a9400(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004a8ec0 @ 0x4a8ec0 | (global)
 * CALLEE: _rand @ 0x821b1e | (global)
 * CALLEE: FUN_004a9010 @ 0x4a9010 | (global)
 * CALLEE: FUN_004aa1b0 @ 0x4aa1b0 | (global)
 * TYPE: int | int
 * TYPE: char | char
 */

void FUN_004a9400(void)

{
  char cVar1;
  int iVar2;
  int iVar3;
  
  do {
    do {
      iVar2 = FUN_004a8ec0();
      iVar3 = _rand();
      iVar2 = FUN_004a9010(1,iVar3 % iVar2);
    } while ((*(byte *)(iVar2 + 0x62) & 0x20) != 0);
    cVar1 = FUN_004aa1b0(iVar2);
  } while (cVar1 == '\0');
  return;
}

