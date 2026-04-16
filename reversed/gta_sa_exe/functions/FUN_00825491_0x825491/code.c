/*
 * Decompiled function
 * Entry address: 0x825491
 * Signature: undefined FUN_00825491(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _malloc @ 0x824257 | (global)
 * CALLEE: __strcats @ 0x825312 | (global)
 * CALLEE: FUN_008265a0 @ 0x8265a0 | (global)
 * CALLEE: _strcmp @ 0x8263c0 | (global)
 * CALLEE: _free @ 0x82413f | (global)
 * TYPE: undefined * * | undefined
 * TYPE: int | int
 * TYPE: bool | bool
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0x8e3054 | DAT_008e3054 | write | type:— | value:../../data/globals/DAT_008e3054/code.c | xrefs:../../data/globals/DAT_008e3054/references.md
 */

undefined1 * FUN_00825491(void)

{
  bool bVar1;
  int iVar2;
  undefined **ppuVar3;
  undefined **ppuVar4;
  
  bVar1 = true;
  if (DAT_008e3054 == (undefined1 *)0x0) {
    DAT_008e3054 = _malloc(0x351);
    if (DAT_008e3054 == (undefined1 *)0x0) {
      return (undefined1 *)0x0;
    }
  }
  *DAT_008e3054 = 0;
  __strcats(DAT_008e3054,3,PTR_s_LC_COLLATE_008e305c,&DAT_00888264,PTR_DAT_008e3060);
  ppuVar3 = &PTR_DAT_008e3060;
  do {
    FUN_008265a0(DAT_008e3054,&DAT_0087792c);
    ppuVar4 = ppuVar3 + 3;
    iVar2 = _strcmp(*ppuVar3,*ppuVar4);
    if (iVar2 != 0) {
      bVar1 = false;
    }
    __strcats(DAT_008e3054,3,ppuVar3[2],&DAT_00888264,*ppuVar4);
    ppuVar3 = ppuVar4;
  } while ((int)ppuVar4 < 0x8e3090);
  if (!bVar1) {
    return DAT_008e3054;
  }
                    /* WARNING: Subroutine does not return */
  _free(DAT_008e3054);
}

