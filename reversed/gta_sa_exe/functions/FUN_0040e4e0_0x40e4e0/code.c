/*
 * Decompiled function
 * Entry address: 0x40e4e0
 * Signature: undefined FUN_0040e4e0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004089a0 @ 0x4089a0 | (global)
 * CALLEE: FUN_0040e460 @ 0x40e460 | (global)
 * TYPE: short * | short
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0x8e4c58 | DAT_008e4c58 | read | type:— | value:../../data/globals/DAT_008e4c58/code.c | xrefs:../../data/globals/DAT_008e4c58/references.md
 */

void FUN_0040e4e0(void)

{
  short *psVar1;
  short *psVar2;
  
  if (*DAT_008e4c58 == -1) {
    psVar1 = (short *)0x0;
  }
  else {
    psVar1 = (short *)(DAT_009654b4 + *DAT_008e4c58 * 0x14);
  }
  if (psVar1 != DAT_008e4c54) {
    do {
      if (*psVar1 == -1) {
        psVar2 = (short *)0x0;
      }
      else {
        psVar2 = (short *)(DAT_009654b4 + *psVar1 * 0x14);
      }
      FUN_004089a0((int)(psVar1 + -0x472660) / 0x14);
      psVar1 = psVar2;
    } while (psVar2 != DAT_008e4c54);
  }
  FUN_0040e460();
  return;
}

