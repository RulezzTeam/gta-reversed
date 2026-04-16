/*
 * Decompiled function
 * Entry address: 0x4b2530
 * Signature: undefined FUN_004b2530(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004b24d0 @ 0x4b24d0 | (global)
 * CALLEE: FUN_005f69b0 @ 0x5f69b0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: char | char
 * TYPE: int | int
 */

undefined1 FUN_004b2530(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  
  cVar1 = FUN_004b24d0(param_1);
  if (cVar1 == '\0') {
    return 0;
  }
  iVar3 = 0;
  while( true ) {
    iVar2 = FUN_005f69b0(iVar3);
    if ((iVar2 != 0) && ((*(byte *)(iVar2 + 0x474) & 0x20) == 0)) break;
    iVar3 = iVar3 + 1;
    if (6 < iVar3) {
      return 0;
    }
  }
  return 1;
}

