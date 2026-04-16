/*
 * Decompiled function
 * Entry address: 0x735fd0
 * Signature: undefined FUN_00735fd0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: undefined4 * | undefined4
 */

void FUN_00735fd0(void)

{
  undefined4 *puVar1;
  
  puVar1 = &DAT_00c88740;
  do {
    *(undefined1 *)(puVar1 + 3) = 0;
    *puVar1 = 0x16;
    puVar1[2] = 0;
    puVar1[1] = 0;
    puVar1 = puVar1 + 0xb;
  } while ((int)puVar1 < 0xc888a0);
  return;
}

