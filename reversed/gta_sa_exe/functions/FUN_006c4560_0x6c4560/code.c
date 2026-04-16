/*
 * Decompiled function
 * Entry address: 0x6c4560
 * Signature: undefined FUN_006c4560(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: undefined4 * | undefined4
 */

void FUN_006c4560(void)

{
  undefined4 *puVar1;
  
  DAT_00c1c964 = 0;
  DAT_00c1c968 = 0;
  puVar1 = &DAT_00c1c998;
  do {
    puVar1[-2] = 0;
    puVar1[-1] = 0;
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[2] = 0;
    puVar1[3] = 0;
    puVar1[4] = 0;
    puVar1[5] = 0;
    puVar1 = puVar1 + 0x13;
  } while ((int)puVar1 < 0xc1ca30);
  DAT_00c1c96c = 0;
  DAT_008d338c = 1;
  return;
}

