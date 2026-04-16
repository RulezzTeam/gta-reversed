/*
 * Decompiled function
 * Entry address: 0x610bf0
 * Signature: undefined FUN_00610bf0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0056e250 @ 0x56e250 | (global)
 * CALLEE: FUN_00572400 @ 0x572400 | (global)
 * CALLEE: FUN_00610770 @ 0x610770 | (global)
 * CALLEE: FUN_006104b0 @ 0x6104b0 | (global)
 * CALLEE: FUN_00610560 @ 0x610560 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: float | float
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0xc0bc68 | DAT_00c0bc68 | read | type:— | value:../../data/globals/DAT_00c0bc68/code.c | xrefs:../../data/globals/DAT_00c0bc68/references.md
 */

void FUN_00610bf0(void)

{
  undefined4 *puVar1;
  undefined4 uStack_c;
  undefined4 uStack_8;
  float fStack_4;
  
  switch(DAT_00b7014e) {
  case 0:
  case 7:
    DAT_00c0bc70 = 1;
    break;
  case 1:
    DAT_00c0bc70 = (uint)(DAT_00b70153 < 0x14);
    break;
  case 2:
  case 3:
  case 4:
  case 5:
    DAT_00c0bc70 = 0;
    break;
  case 6:
    DAT_00c0bc70 = (uint)(0x13 < DAT_00b70153);
  }
  DAT_00c0bc74 = (uint)(DAT_00b70153 >> 1);
  puVar1 = (undefined4 *)FUN_0056e250(DAT_00b7cd74);
  uStack_c = *puVar1;
  uStack_8 = puVar1[1];
  fStack_4 = (float)puVar1[2];
  if ((fStack_4 < 950.0) || (DAT_00c0bc68 == (byte *)0x0)) {
    DAT_00c0bc68 = (byte *)FUN_00572400(&uStack_c,&DAT_00c0bc64);
    DAT_00c0bc6c = DAT_00c0bc68[0xf] & 0x1f;
  }
  FUN_00610770();
  FUN_006104b0();
  FUN_00610560();
  DAT_00c0bc5c = 0x14 < (uint)DAT_00c0bc68[9] + (uint)DAT_00c0bc68[8] + (uint)DAT_00c0bc68[7] +
                        (uint)DAT_00c0bc68[6] + (uint)DAT_00c0bc68[5] + (uint)DAT_00c0bc68[4] +
                        (uint)DAT_00c0bc68[3] + (uint)DAT_00c0bc68[2] + (uint)DAT_00c0bc68[1] +
                        (uint)*DAT_00c0bc68;
  return;
}

