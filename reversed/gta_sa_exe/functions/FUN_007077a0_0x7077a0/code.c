/*
 * Decompiled function
 * Entry address: 0x7077a0
 * Signature: undefined FUN_007077a0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 */

void FUN_007077a0(void)

{
  int iVar1;
  
  iVar1 = DAT_00c40410 + DAT_00c4b954;
  if (iVar1 <= DAT_00c4b954) {
    DAT_00c4b950 = DAT_00c4b950 + DAT_00c40414;
    DAT_00c4b954 = iVar1;
    return;
  }
  do {
    (&DAT_00c4b958)[DAT_00c4b954] = (&DAT_00c4b958)[DAT_00c4b954] + (short)DAT_00c4b950;
    DAT_00c4b954 = DAT_00c4b954 + 1;
  } while (DAT_00c4b954 < iVar1);
  DAT_00c4b950 = DAT_00c4b950 + DAT_00c40414;
  DAT_00c4b954 = iVar1;
  return;
}

