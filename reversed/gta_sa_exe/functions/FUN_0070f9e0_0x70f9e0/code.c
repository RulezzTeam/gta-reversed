/*
 * Decompiled function
 * Entry address: 0x70f9e0
 * Signature: undefined FUN_0070f9e0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007f9d30 @ 0x7f9d30 | (global)
 * TYPE: int | int
 */

undefined4 FUN_0070f9e0(void)

{
  int iVar1;
  int iVar2;
  
  FUN_007f9d30(0);
  DAT_00c6a168 = &DAT_00c6a198;
  DAT_00c6a16c = 0;
  iVar2 = 0;
  do {
    iVar1 = iVar2 * 0x1c;
    (&DAT_00c6a198)[iVar2 * 7] = 0;
    (&DAT_00c6a19c)[iVar2 * 0xe] = 0;
    (&DAT_00c6a19e)[iVar1] = 0;
    (&DAT_00c6a1a4)[iVar2 * 7] = 0;
    (&DAT_00c6a1a0)[iVar2 * 7] = 0;
    (&DAT_00c6a1a8)[iVar2 * 7] = 0;
    if (iVar2 == 0) {
      DAT_00c6a1b0 = 0;
LAB_0070fa34:
      (&DAT_00c6a1ac)[iVar2 * 7] = &DAT_00c6a1b4 + iVar2 * 7;
    }
    else {
      (&DAT_00c6a1b0)[iVar2 * 7] = &DAT_00c6a17c + iVar1;
      if (iVar2 != 0x3f) goto LAB_0070fa34;
      uRam00c6a890 = 0;
    }
    iVar2 = iVar2 + 1;
    if (0x3f < iVar2) {
      return CONCAT31((int3)((uint)iVar1 >> 8),1);
    }
  } while( true );
}

