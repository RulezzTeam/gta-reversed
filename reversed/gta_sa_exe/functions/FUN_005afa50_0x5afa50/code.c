/*
 * Decompiled function
 * Entry address: 0x5afa50
 * Signature: undefined FUN_005afa50(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: __stricmp @ 0x8229b6 | (global)
 * TYPE: undefined * * | undefined
 * TYPE: int | int
 * TYPE: char * | char
 */

undefined2 FUN_005afa50(char *param_1)

{
  undefined *puVar1;
  int iVar2;
  undefined **ppuVar3;
  
  ppuVar3 = &PTR_s_BCESAR2_008d0aa8;
  puVar1 = PTR_s_BCESAR2_008d0aa8;
  while( true ) {
    if (puVar1 == (undefined *)0x0) {
      return 0xffff;
    }
    iVar2 = __stricmp(param_1,*ppuVar3);
    if (iVar2 == 0) break;
    puVar1 = ppuVar3[2];
    ppuVar3 = ppuVar3 + 2;
  }
  return *(undefined2 *)(ppuVar3 + 1);
}

