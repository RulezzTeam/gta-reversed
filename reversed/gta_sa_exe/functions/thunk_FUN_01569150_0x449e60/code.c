/*
 * Decompiled function
 * Entry address: 0x449e60
 * Signature: undefined thunk_FUN_01569150(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004486c0 @ 0x4486c0 | (global)
 * TYPE: undefined4 * | undefined4
 */

void thunk_FUN_01569150(void)

{
  undefined4 *puVar1;
  undefined4 *extraout_ECX;
  undefined4 uVar2;
  undefined4 extraout_EDX;
  
  puVar1 = &DAT_0096c048;
  uVar2 = 0;
  do {
    if (*(char *)(puVar1 + 0x13) != (char)uVar2) {
      FUN_004486c0();
      puVar1 = extraout_ECX;
      uVar2 = extraout_EDX;
    }
    puVar1 = puVar1 + 0x36;
  } while ((int)puVar1 < 0x96ea78);
  DAT_0096c01c = uVar2;
  DAT_0096c020 = uVar2;
  return;
}

