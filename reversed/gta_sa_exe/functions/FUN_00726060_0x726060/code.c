/*
 * Decompiled function
 * Entry address: 0x726060
 * Signature: undefined FUN_00726060(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00725c00 @ 0x725c00 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: undefined2 * | undefined2
 */

void FUN_00726060(void)

{
  undefined2 *puVar1;
  
  puVar1 = &DAT_00c7f158;
  do {
    if (*(char *)(puVar1 + 1) != '\0') {
      FUN_00725c00();
    }
    puVar1 = puVar1 + 0x1c;
  } while ((int)puVar1 < 0xc7f858);
  (**(code **)(DAT_00c97b24 + 0x20))(0x14,2);
  return;
}

