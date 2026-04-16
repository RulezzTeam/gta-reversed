/*
 * Decompiled function
 * Entry address: 0x455200
 * Signature: undefined FUN_00455200(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: uint * | uint
 */

void FUN_00455200(uint param_1)

{
  uint *puVar1;
  
  puVar1 = &DAT_009788cc;
  do {
    if (((char)puVar1[4] != '\0') && ((char)puVar1[4] != '\x10')) {
      if (param_1 < *puVar1) {
        *puVar1 = *puVar1 - param_1;
      }
      else {
        *puVar1 = 0;
      }
    }
    puVar1 = puVar1 + 8;
  } while ((int)puVar1 < 0x97d64c);
  return;
}

