/*
 * Decompiled function
 * Entry address: 0x736a40
 * Signature: undefined thunk_FUN_00736840(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: undefined4 * | undefined4
 */

void thunk_FUN_00736840(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  puVar1 = &DAT_00c88954;
  do {
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[2] = 0;
    puVar1[-1] = 0;
    puVar1[3] = 0x3f800000;
    puVar1[0xc] = 0;
    puVar1[4] = 0;
    puVar1[0xd] = 0;
    puVar1[5] = 0;
    puVar1[6] = 0;
    puVar1[7] = 0;
    *(undefined1 *)(puVar1 + 9) = 0;
    puVar1[10] = 0;
    *(undefined1 *)((int)puVar1 + 0x26) = 1;
    puVar1[0xe] = 0;
    puVar3 = &DAT_00c889c0;
    puVar2 = &DAT_00c88994;
    do {
      puVar2[-1] = 0;
      *puVar2 = 0;
      puVar2[1] = 0;
      puVar3[-3] = 0;
      *puVar3 = 0;
      puVar2 = puVar2 + 0x22;
      puVar3 = puVar3 + 0x20;
    } while ((int)puVar2 < 0xc88b2c);
    puVar1 = puVar1 + 0x1f;
  } while ((int)puVar1 < 0xc89114);
  return;
}

