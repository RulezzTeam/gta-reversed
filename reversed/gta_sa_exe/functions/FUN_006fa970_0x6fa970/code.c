/*
 * Decompiled function
 * Entry address: 0x6fa970
 * Signature: undefined FUN_006fa970(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0074cd70 @ 0x74cd70 | (global)
 * CALLEE: FUN_0074cda0 @ 0x74cda0 | (global)
 */

bool FUN_006fa970(void)

{
  DAT_00c3a1e0 = FUN_0074cd70(4,0x253f2f8,&LAB_006f9f90,&LAB_006fa880,&LAB_006f9fb0);
  FUN_0074cda0(0x253f2f8,&DAT_006f9fd0,&LAB_006fa620,&LAB_006fa630);
  return DAT_00c3a1e0 != -1;
}

