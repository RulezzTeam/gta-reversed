/*
 * Decompiled function
 * Entry address: 0x609ff0
 * Signature: undefined FUN_00609ff0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 */

undefined4 * FUN_00609ff0(void)

{
  int iVar1;
  int in_ECX;
  int *piVar2;
  
  iVar1 = 0;
  piVar2 = &DAT_00b7cd98;
  do {
    if (*piVar2 == in_ECX) {
      return &DAT_00b7cd98 + iVar1 * 100;
    }
    piVar2 = piVar2 + 100;
    iVar1 = iVar1 + 1;
  } while ((int)piVar2 < 0xb7d0b8);
  return (undefined4 *)0x0;
}

