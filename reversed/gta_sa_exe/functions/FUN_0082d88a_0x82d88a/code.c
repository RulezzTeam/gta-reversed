/*
 * Decompiled function
 * Entry address: 0x82d88a
 * Signature: undefined FUN_0082d88a(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00833494 @ 0x833494 | (global)
 * CALLEE: FUN_00835335 @ 0x835335 | (global)
 * TYPE: byte * | byte
 * TYPE: int | int
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0xc9c414 | DAT_00c9c414 | read | type:— | value:../../data/globals/DAT_00c9c414/code.c | xrefs:../../data/globals/DAT_00c9c414/references.md
 */

byte * FUN_0082d88a(void)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  
  if (DAT_00c9d430 == 0) {
    FUN_00833494();
  }
  if (DAT_00c9c414 == (byte *)0x0) {
    pbVar3 = &DAT_00858b54;
  }
  else {
    bVar1 = *DAT_00c9c414;
    pbVar3 = DAT_00c9c414;
    if (bVar1 != 0x22) {
      do {
        if (bVar1 < 0x21) goto LAB_0082d8e9;
        bVar1 = pbVar3[1];
        pbVar3 = pbVar3 + 1;
      } while( true );
    }
    pbVar3 = DAT_00c9c414 + 1;
    bVar1 = *pbVar3;
    if (bVar1 != 0x22) {
      do {
        if (bVar1 == 0) break;
        iVar2 = FUN_00835335(bVar1);
        if (iVar2 != 0) {
          pbVar3 = pbVar3 + 1;
        }
        pbVar3 = pbVar3 + 1;
        bVar1 = *pbVar3;
      } while (bVar1 != 0x22);
      if (*pbVar3 != 0x22) goto LAB_0082d8e9;
    }
    do {
      pbVar3 = pbVar3 + 1;
LAB_0082d8e9:
    } while ((*pbVar3 != 0) && (*pbVar3 < 0x21));
  }
  return pbVar3;
}

